# Copyright 2026 Open Rattle contributors
# SPDX-License-Identifier: Apache-2.0
"""Tests of run_tests.py that need no compiler: python3 -B -m unittest discover -s tools/antt-rattle"""
import os
import stat
import tempfile
import unittest
from pathlib import Path

import probe
import run_tests
from test_probe import workspace

# A program of tests as harness/main.rt makes it, by the ids: 2 fails, 3 ends the process, 4 hangs.
PROGRAM = r'''#!/bin/sh
results=$1; shift
for test; do
  case $test in
    2) echo "failed 2" >> "$results" ;;
    3) exit 7 ;;
    4) sleep 60 ;;
    *) echo "ok ${test%%=*}" >> "$results" ;;
  esac
done
'''


class Targets(unittest.TestCase):
    def package(self, manifest="", **files):
        """The targets of a package a with these files below tests/, / written as __."""
        root = workspace('["a"]', a=manifest)
        for name, text in files.items():
            path = root / "a/tests" / (name.replace("__", "/") + ".rt")
            path.parent.mkdir(parents=True, exist_ok=True)
            path.write_text(text)
        return root, probe.crates(root)

    def names(self, *args, **files):
        _, order = self.package(*args, **files)
        return [it.package.partition(":")[2] for it in run_tests.tests_of(order[0], {})]

    def test_the_library_each_file_and_each_folder_with_a_main_have_tests(self):
        self.assertEqual(self.names(one="", two__main="", two__part=""), ["unit", "one", "two"])

    def test_a_file_that_another_names_as_its_module_is_no_target(self):
        self.assertEqual(self.names(one="mod common;\n", common=""), ["unit", "one"])

    def test_a_file_that_a_target_of_the_manifest_names_is_no_target_either(self):
        _, order = self.package("", two__main="mod common;\n", common="")
        found = run_tests.targets(order[0].folder, {"test": [{"name": "two", "path": "tests/two/main.rt"}]})
        self.assertEqual(list(found), ["two"])

    def test_the_manifest_renames_a_target_and_says_that_one_runs_itself(self):
        _, order = self.package("", one="", alone="")
        manifest = {"test": [{"name": "x_one", "path": "tests/one.rt"}, {"name": "alone", "harness": False}]}
        found = run_tests.targets(order[0].folder, manifest)
        self.assertEqual({name: (root.name, harness) for name, (root, harness) in found.items()},
                         {"x_one": ("one.rt", True), "alone": ("alone.rt", False)})

    def test_a_target_needs_the_library_and_the_library_does_not_need_itself(self):
        _, order = self.package("", one="")
        unit, one = run_tests.tests_of(order[0], {})
        self.assertNotIn(order[0], unit.deps)
        self.assertIn(order[0], one.deps)
        self.assertEqual((unit.name, one.name), (order[0].name, "one"))
        self.assertNotEqual(unit.place, one.place)

    def test_what_is_asked_for_and_what_is_skipped(self):
        _, order = self.package("", one="", two="")
        tests = run_tests.tests_of(order[0], {})
        of = tests[0].of

        def asked(*args):
            return [it.package.partition(":")[2] for it in run_tests.chosen(tests, *args)]
        self.assertEqual(asked([], []), ["unit", "one", "two"])
        self.assertEqual(asked([of], [f"{of}:one"]), ["unit", "two"])
        self.assertEqual(asked([f"{of}:two"], []), ["two"])
        self.assertEqual(asked([], [], (1, 2)) + asked([], [], (2, 2)), ["unit", "two", "one"])
        with self.assertRaisesRegex(SystemExit, "no tests nothing"):
            asked(["nothing"], [])


class Lists(unittest.TestCase):
    def test_an_ignored_test_runs_only_if_it_is_named(self):
        text = "01 a::b\n02 a::c ignored\n03 a::d panics 6869\n"
        self.assertEqual(run_tests.listed(text), {"01": ("a::b", "01"), "03": ("a::d", "03=6869")})
        self.assertEqual(list(run_tests.listed(text, {"a::c"})), ["01", "02", "03"])

    def test_a_name_that_is_asked_for_runs_alone_and_also_if_it_is_ignored(self):
        text = "01 a::b\n02 a::c ignored\n03 a::cd panics 6869\n"
        self.assertEqual(run_tests.listed(text, named="a::c"), {"02": ("a::c", "02"), "03": ("a::cd", "03=6869")})

    def test_the_names_of_long_tests(self):
        self.assertEqual(run_tests.long_names("# why\n\n[p:t (unit tests)]\na::b\na::c\n"), {"a::b", "a::c"})


class Processes(unittest.TestCase):
    def run_some(self, *tests, limit=30):
        folder = Path(tempfile.mkdtemp())
        program = folder / "program"
        program.write_text(PROGRAM)
        program.chmod(program.stat().st_mode | stat.S_IXUSR)
        failed = run_tests.run_some(program, {it.partition("=")[0]: it for it in tests}, folder / "log", folder, dict(os.environ), limit)
        return {number: why.partition(", see")[0] for number, why in failed.items()}

    def test_tests_that_pass(self):
        self.assertEqual(self.run_some("1", "5=6869"), {})

    def test_one_that_fails_does_not_keep_the_others(self):
        self.assertEqual(self.run_some("1", "2", "5"), {"2": "failed"})

    def test_after_one_that_ends_the_process_the_rest_run_in_another(self):
        self.assertEqual(self.run_some("1", "3", "2"), {"3": "its process ended with 7", "2": "failed"})

    def test_one_that_hangs_is_stopped(self):
        self.assertEqual(self.run_some("1", "4", "5", limit=1), {"4": "took longer than 1 s"})


if __name__ == "__main__":
    unittest.main()
