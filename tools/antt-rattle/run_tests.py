#!/usr/bin/env python3
# Copyright 2026 Open Rattle contributors
# SPDX-License-Identifier: Apache-2.0
"""Builds the tests of antt/ with the Rattle compiler and runs them.

  run_tests.py RATTLE OUT [WHAT...] [--skip WHAT]... [--long] [--part I/N] [--library FOLDER] [--jobs N]
               [--with VARIANT] [--named TEXT]
  run_tests.py list [WHAT...]

RATTLE is the compiler. WHAT is PACKAGE for all tests of a package, PACKAGE:unit for those in its library, or
PACKAGE:TARGET for one file or folder of its tests/; with no WHAT, all are run. A test marked #[ignore] is left out,
unless --long is given and antt/tools/par-tests/landing-skip-tests.txt names it. --part takes every Nth, from the Ith on.
--named runs only the tests whose name has TEXT in it, those marked #[ignore] too.
--with builds antt/ in one of the ways that probe.py lists under VARIANTS.

Each of these is a crate that is built with --tests, and harness/main.rt runs its tests, many in one process. A test
fails if it panics (or, where it should, does not), if its process ends, or if it takes longer than ten minutes. What
the tests print is in OUT/log. What was built for tests that all pass is deleted: together it would be tens of gigabytes.
"""
import argparse
import os
import re
import shutil
import signal
import subprocess
import sys
import threading
import tomllib
from concurrent.futures import ThreadPoolExecutor
from pathlib import Path

import build
import probe

HARNESS = probe.HERE / "harness"
LONG = probe.ANTT / "tools/par-tests/landing-skip-tests.txt"
AT_ONCE = 50  # tests in one process
LIMIT = 600  # seconds for one test


class Tests:
    """A crate of tests: a package's library as its own tests see it, or a target of its tests/."""
    def __init__(self, package, target, root, deps, harness=True):
        self.folder, self.version, self.of = package.folder, package.version, package.package
        self.package, self.name = f"{package.package}:{target}", package.name if target == "unit" else target.replace("-", "_")
        self.root, self.deps, self.harness = root, deps, harness
        # (a target that is its own harness is a program like any other)
        self.place, self.flags = f"tests/{package.package}-{target}", ["--tests"] if harness else []


class Harness:
    """The program that runs them."""
    def __init__(self, tests):
        self.folder, self.root, self.flags = HARNESS, HARNESS / "main.rt", []
        self.package, self.name, self.place = f"{tests.package}, the harness", f"{tests.name}_tests", tests.place
        self.deps = [*tests.deps, tests]


def targets(folder, manifest):
    """The targets below a package's tests/, as {name: (its root, whether it is run by a harness)}, by Cargo's rules."""
    found, named = {}, set()
    for entry in manifest.get("test", []):
        root = folder / entry.get("path", f"tests/{entry['name']}.rt")
        found[entry["name"]] = root, entry.get("harness", True)
        named.add(root)
    roots = sorted((folder / "tests").glob("*.rt"))
    modules = {it for root in {*roots, *named} for it in re.findall(r"^\s*(?:pub )?mod (\w+);", root.read_text(), re.M)}
    for root in [*roots, *sorted((folder / "tests").glob("*/main.rt"))]:
        name = root.parent.name if root.name == "main.rt" else root.stem
        # (a file that another of them names as a module is no target)
        if root not in named and not (root.name != "main.rt" and name in modules):
            found[name] = root, True
    return found


def tests_of(package, known):
    """All crates of tests of a package."""
    manifest = tomllib.loads((package.folder / "Cargo.toml").read_text())
    deps = list(package.deps)
    for name, how in manifest.get("dev-dependencies", {}).items():
        dep = known[name] if isinstance(how, dict) and "path" in how else probe.ours()[probe.OUTSIDE[name]]
        if dep not in deps:
            deps.append(dep)
    made = [Tests(package, "unit", package.root, deps)] if package.library else []
    deps = [*deps, *([package] if package.library else [])]
    return made + [Tests(package, name, root, deps, harness) for name, (root, harness) in targets(package.folder, manifest).items()]


def chosen(tests, named, skipped, part=(1, 1)):
    """Those of the tests that the command line asks for."""
    known = {name for it in tests for name in (it.of, it.package)}
    if unknown := [name for name in (*named, *skipped) if name not in known]:
        raise SystemExit(f"run_tests.py: no tests {', '.join(unknown)}")
    asked = [it for it in tests if (not named or {it.of, it.package} & set(named)) and not {it.of, it.package} & set(skipped)]
    return asked[part[0] - 1::part[1]]


def listed(text, long=(), named=""):
    """The tests to run of a list by test-list, as {id: (name, the argument for the harness)}."""
    found = {}
    for line in text.splitlines():
        number, name, *how = line.split(" ")
        if named not in name or how == ["ignored"] and not named and name not in long:
            continue
        found[number] = name, f"{number}={how[1]}" if how[:1] == ["panics"] else number
    return found


def long_names(text):
    """The names in landing-skip-tests.txt, which has them below the names of their targets."""
    return {line.strip() for line in text.splitlines() if line.strip() and line[0] not in "#["}


def ended(process, results, limit=LIMIT):
    """Waits for a process as long as its results grow. The answer is why it had to be stopped, or None."""
    before = -1
    while True:
        try:
            process.wait(limit)
            return None
        except subprocess.TimeoutExpired:
            now = results.stat().st_size if results.exists() else 0
            if now == before:
                os.killpg(process.pid, signal.SIGKILL)
                process.wait()
                return f"took longer than {limit} s"
            before = now


def run_some(program, tests, log, cwd, env, limit=LIMIT):
    """Runs {id: argument} in one process, and the rest in another after one that ends early. The answer is {id: why} of
    those that failed."""
    left, failed, turn = dict(tests), {}, 0
    while left:
        turn += 1
        results, output = Path(f"{log}.{turn}.results"), Path(f"{log}.{turn}.out")
        results.unlink(missing_ok=True)
        with open(output, "wb") as out:
            process = subprocess.Popen([program, results, *left.values()], cwd=cwd, env=env, stdin=subprocess.DEVNULL,
                                       stdout=out, stderr=subprocess.STDOUT, start_new_session=True)
            why = ended(process, results, limit)
        for line in results.read_text().splitlines() if results.exists() else ():
            said, _, number = line.partition(" ")
            left.pop(number)
            if said != "ok":
                failed[number] = f"failed, see {output}"
        if left:  # the first of them ended the process
            number = next(iter(left))
            left.pop(number)
            failed[number] = f"{why or f'its process ended with {process.returncode}'}, see {output}"
        elif process.returncode:
            raise SystemExit(f"run_tests.py: {program} ended with {process.returncode} after its last test, see {output}")
    return failed


class Run:
    def __init__(self, made, out, jobs, long=(), named=""):
        self.build, self.out, self.long, self.named = made, out, long, named
        self.slots, self.pool = threading.Semaphore(jobs), ThreadPoolExecutor(jobs)
        self.env = os.environ | {"ANTT_CACHE_DIR": str(out / "cache"), "TMPDIR": str(out / "tmp")}

    def one(self, tests):
        """Builds and runs one crate of tests. The answer is how many it has and {name: why} of those that failed."""
        for folder in (self.build.lib, self.build.log):
            (folder / tests.place).mkdir(parents=True, exist_ok=True)
        count, failed = self.run(tests)
        if not failed:
            shutil.rmtree(self.build.lib / tests.place)
        return count, failed

    def made(self, crate, program=None):
        """Why a crate, or the program of it, could not be built."""
        with self.slots:
            return (self.build.built(crate) or self.build.object(crate)
                    or (self.build.link(crate, program) if program else None))

    def run(self, tests):
        program = self.build.files(tests, "program")
        if not tests.harness:
            if why := self.made(tests, program):
                return 1, {"it does not build": why}
            with self.slots, open(self.build.log / tests.place / "out", "wb") as out:
                done = subprocess.run([program], cwd=tests.folder, env=self.env, stdin=subprocess.DEVNULL, stdout=out, stderr=subprocess.STDOUT)
            return 1, {"the program": f"ended with {done.returncode}, see {out.name}"} if done.returncode else {}
        if why := self.made(tests):
            return 1, {"it does not build": why}
        names = self.build.files(tests, "list")
        with self.slots:
            why = self.build.step(tests, "test-list", "--output", names, *tests.flags, *self.build.interfaces(tests.deps), probe.shown(tests.root))
        if why:
            return (0, {}) if why.endswith("has no tests") else (1, {"its tests cannot be listed": why})
        asked = listed(names.read_text(), self.long, self.named)
        if not asked:
            return 0, {}
        if why := self.made(Harness(tests), program):
            return 1, {"its harness does not build": why}

        def some(numbers):
            with self.slots:
                return run_some(program, {it: asked[it][1] for it in numbers}, self.build.log / tests.place / f"from-{numbers[0]}", tests.folder, self.env)
        numbers, failed = list(asked), {}
        for each in self.pool.map(some, [numbers[at:at + AT_ONCE] for at in range(0, len(numbers), AT_ONCE)]):
            failed |= {asked[it][0]: why for it, why in each.items()}
        return len(asked), failed


def flags_of(tests, compiler, out):
    """What Cargo would tell a crate of tests, beside what probe.py tells every crate."""
    package = probe.ANTT.parent  # (whole paths, as a test may run elsewhere than in its package's folder)
    env = probe.antt_env(tests, compiler) | {"CARGO_MANIFEST_DIR": str(tests.folder), "CARGO_TARGET_TMPDIR": str(out / "tmp")}
    env |= {f"CARGO_BIN_EXE_{name}": str(out / name) for name in PROGRAMS}
    flags = ["--source-folder", f"{tests.name}/{probe.shown(package / 'antt')}", *probe.variant_flags(tests.name)]
    return flags + [arg for name, value in env.items() for arg in ("--env", f"{tests.name}/{name}={value}")]


# What tests call by CARGO_BIN_EXE_NAME: all of them are built first, by package.
PROGRAMS = ("antt", "antt-core", "antt-export", "agda2antt")


def main(args):
    parser = argparse.ArgumentParser(prog="run_tests.py", description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    parser.add_argument("rattle")
    parser.add_argument("what", nargs="*")
    parser.add_argument("--skip", action="append", default=[], metavar="WHAT")
    parser.add_argument("--long", action="store_true")
    parser.add_argument("--part", default="1/1", metavar="I/N")
    parser.add_argument("--named", default="", metavar="TEXT")
    parser.add_argument("--library", type=Path, default=probe.LIBRARY)
    parser.add_argument("--jobs", type=int, default=3)
    parser.add_argument("--with", dest="variant", choices=probe.VARIANTS, default="")
    asked = parser.parse_args(args)
    part = re.fullmatch(r"([1-9]\d*)/([1-9]\d*)", asked.part)
    if not part or int(part[1]) > int(part[2]) or asked.jobs < 1:
        parser.error("--part is I/N with I up to N, and --jobs at least 1")
    listing, part = asked.rattle == "list", (int(part[1]), int(part[2]))
    if not listing and not asked.what:
        parser.error("name the folder for what is built")
    probe.LIBRARY, probe.WITH = asked.library.resolve(), asked.variant
    order = probe.crates()
    known = {crate.package: crate for crate in order}
    named = asked.what if listing else asked.what[1:]
    tests = chosen([it for package in order for it in tests_of(package, known)], named, asked.skip, part)
    if listing:
        print(*(it.package for it in tests), sep="\n")
        return 0
    out = Path(asked.what[0]).resolve()
    made = build.Dev(Path(asked.rattle).resolve(), out, asked.jobs)
    for name in ("tmp", "cache"):
        shutil.rmtree(out / name, ignore_errors=True)
        (out / name).mkdir(parents=True)
    # (a package's own unit tests ask for no program)
    wanted = PROGRAMS if any(not it.package.endswith(":unit") for it in tests) else ()
    tops = {out / name: build.program(known[name]) for name in wanted}
    probe.set_flags(order + [it for it in tops.values() if isinstance(it, build.Program)], made.compiler)
    for it in tests:
        it.flags += flags_of(it, made.compiler, out)
    tasks = build.tasks_of(made, tops)
    for crate in dict.fromkeys(each for it in tests for each in probe.below(it)):
        tasks["front", crate.package] = [("front", dep.package) for dep in crate.deps], lambda it=crate: made.built(it)
        tasks["object", crate.package] = [("front", crate.package)], lambda it=crate: made.object(it)
    if failed := build.in_turn(tasks, asked.jobs):
        for (step, package), why in failed.items():
            print(f"run_tests.py: {package}, {step}: {why}\n  all of it: {made.log}", file=sys.stderr)
        return 1
    run, count, wrong = Run(made, out, asked.jobs, long_names(LONG.read_text()) if asked.long else (), asked.named), 0, 0
    with ThreadPoolExecutor(asked.jobs) as pool:
        for it, (ran, failed) in zip(tests, pool.map(run.one, tests)):
            count, wrong = count + ran, wrong + len(failed)
            print(f"{it.package}: {ran - len(failed)} of {ran} passed", flush=True)
            for name, why in failed.items():
                print(f"  FAILED {name}: {why}", flush=True)
    print(f"run_tests.py: {count - wrong} of {count} tests passed, in {len(tests)} crates of tests")
    return 1 if wrong or not count else 0


if __name__ == "__main__":
    sys.exit(main(sys.argv[1:]))
