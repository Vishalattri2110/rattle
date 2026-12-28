# Copyright 2026 Open Rattle contributors
# SPDX-License-Identifier: Apache-2.0
"""Tests of build.py that need no compiler: python3 -B -m unittest discover -s tools/antt-rattle"""
import tempfile
import threading
import unittest
from pathlib import Path

import build
import probe
from test_probe import workspace


class InTurn(unittest.TestCase):
    def run_all(self, tasks, jobs=2, **more):
        ran = []

        def task(name, why):
            def call():
                ran.append(name)
                return why
            return call
        failed = build.in_turn({name: (needs, task(name, why)) for name, (needs, why) in tasks.items()}, jobs, **more)
        return ran, failed

    def test_a_task_waits_for_what_it_needs(self):
        ran, failed = self.run_all({"c": (["b"], None), "b": (["a"], None), "a": ([], None)})
        self.assertEqual((ran, failed), (["a", "b", "c"], {}))

    def test_the_costliest_of_those_ready_goes_first(self):
        ran, _ = self.run_all({"small": ([], None), "large": ([], None)}, 1, cost={"small": 1, "large": 2}.get)
        self.assertEqual(ran, ["large", "small"])

    def test_nothing_starts_after_a_failure(self):
        ran, failed = self.run_all({"a": ([], "error: x"), "b": (["a"], None), "c": ([], None)}, 1)
        self.assertEqual((ran, failed), (["a"], {"a": "error: x"}))

    def test_a_circle_is_told_and_not_taken_for_success(self):
        with self.assertRaisesRegex(ValueError, "wait for each other"):
            self.run_all({"a": (["b"], None), "b": (["a"], None)})

    def test_as_many_run_at_once_as_allowed(self):
        both = threading.Barrier(2, timeout=20)
        tasks = {name: ([], lambda: both.wait() and None) for name in ("a", "b")}
        self.assertEqual(build.in_turn(tasks, 2), {})


class Programs(unittest.TestCase):
    def test_a_package_has_a_program_and_examples(self):
        [crate] = probe.crates(workspace('["*"]', a=""))
        for name in ("src/main.rt", "examples/try.rt"):
            (crate.folder / name).parent.mkdir(exist_ok=True)
            (crate.folder / name).touch()
        plain, example = build.program(crate), build.program(crate, "try")
        self.assertEqual((plain.root, plain.name), (crate.folder / "src/main.rt", "x_a_program"))
        self.assertEqual((example.root, example.name, example.of), (crate.folder / "examples/try.rt", "x_a_try", "x-a"))
        self.assertIn(crate, example.deps)
        with self.assertRaisesRegex(SystemExit, "no examples/other.rt"):
            build.program(crate, "other")

    def crates(self):
        root = workspace('["a"]', a='b = { path = "../b" }', b="")
        (root / "a/src/main.rt").write_text("fn main() {}")
        return root, probe.crates(root)

    def build(self, how):
        """A build whose steps are only written down."""
        class Written(how):
            ran = []

            def step(self, crate, step, *args):
                self.ran.append((step, *map(str, args)))
        compiler = Path(tempfile.mkdtemp()) / "rattle"
        compiler.write_text("a compiler")
        return Written(compiler, Path(tempfile.mkdtemp()))

    def test_a_program_beside_a_library_needs_the_library(self):
        _, (_, a) = self.crates()
        made = build.program(a)
        self.assertEqual((made.name, made.root.name, made.deps[-1]), ("x_a_program", "main.rt", a))

    def test_a_package_without_a_program_is_refused(self):
        _, (b, _) = self.crates()
        with self.assertRaisesRegex(SystemExit, "no src/main.rt"):
            build.program(b)

    def test_a_program_is_linked_after_the_objects_of_all_its_crates(self):
        _, (_, a) = self.crates()
        made = build.program(a)
        tasks = build.tasks_of(self.build(build.Dev), {Path("out/x-a"): made})
        needs = {package for step, package in tasks["link", made.package][0]}
        self.assertEqual(needs, {each.package for each in (*probe.below(made), made)})
        self.assertTrue({"x-a", "x-b", "std"} <= needs)

    def test_a_whole_program_is_one_object(self):
        _, (_, a) = self.crates()
        made = build.program(a)
        whole = self.build(build.Whole)
        tasks = build.tasks_of(whole, {Path("out/x-a"): made})
        self.assertEqual(tasks["link", made.package][0], [("object", made.package)])
        self.assertEqual([name for name in tasks if name[0] == "object"], [("object", made.package)])
        whole.object(made)
        given = [Path(arg).name for arg in whole.ran[-1][1:]]
        self.assertNotIn("--bodies", given)
        self.assertTrue({"x_a_program.rtb", "x_a.rtb", "x_b.rtb", "std.rtb"} <= set(given))

    def test_the_checker_leaves_the_library_to_the_compiler(self):
        _, crates = self.crates()
        known = {name: crates[0] for name in build.FACADE_NEEDS}
        folder = Path(tempfile.mkdtemp())
        (folder / "antt.shims").write_text("the shims")
        top = build.checker(known, folder / "antt.shims", folder)
        self.assertEqual((top.name, top.root.read_text()), ("antt_shims", "the shims"))
        made = self.build(build.Checker)
        made.object(top)
        given = [Path(arg).name for arg in made.ran[-1]]
        beside = {given[at + 1] for at, arg in enumerate(given) if arg == "--bodies"}
        self.assertEqual(beside, {f"{name}.rtb" for name in build.STANDARD})
        joined = [arg for arg in given if arg.endswith(".rtb") and arg not in beside]
        self.assertEqual(sorted(joined), ["antt_facade.rtb", "antt_shims.rtb", "x_b.rtb"])


class Stamps(unittest.TestCase):
    def test_a_changed_file_makes_its_crate_and_those_above_anew(self):
        compiler = Path(tempfile.mkdtemp()) / "rattle"
        compiler.write_text("a compiler")

        def stamps(root):
            probe.sources.cache_clear()
            made = build.Dev(compiler, Path(tempfile.mkdtemp()))
            return [made.stamp(crate) for crate in probe.crates(root)]
        root = workspace('["a"]', a='b = { path = "../b" }\nc = { path = "../c" }', b="", c="")
        before = stamps(root)
        self.assertEqual(before, stamps(root))
        (root / "b/src/lib.rt").write_text("changed")
        self.assertEqual([one != two for one, two in zip(before, stamps(root))], [True, False, True])

    def test_the_cache_stamp_tells_compilers_and_sources_apart(self):
        root = workspace('["elab"]', elab="")
        manifest = root / "elab/Cargo.toml"
        manifest.write_text(manifest.read_text().replace("x-elab", "antt-elab"))

        def stamp(compiler):
            probe.sources.cache_clear()
            return probe.antt_env(probe.crates(root)[0], compiler)["ANTT_SOURCE_STAMP"]
        first = stamp(b"one")
        self.assertEqual(first, stamp(b"one"))
        self.assertNotEqual(first, stamp(b"two"))
        (root / "elab/src/lib.rt").write_text("changed")
        self.assertNotEqual(first, stamp(b"one"))


if __name__ == "__main__":
    unittest.main()
