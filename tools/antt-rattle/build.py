#!/usr/bin/env python3
# Copyright 2026 Open Rattle contributors
# SPDX-License-Identifier: Apache-2.0
"""Builds programs of antt/ with the Rattle compiler alone, and the checker that the compiler itself holds.

  build.py RATTLE OUT PROGRAM... [--dev] [--with VARIANT] [--tree ANTT] [--library FOLDER] [--jobs N]
  build.py RATTLE OUT --checker SHIMS [--jobs N]

RATTLE is the compiler, PROGRAM the package of a program (antt, antt-core), or PACKAGE:EXAMPLE for the program
examples/EXAMPLE.rt of a package. Each comes out as OUT/PROGRAM, or as OUT/EXAMPLE.

Of every crate that they need, the standard library included, the interface and the bodies are made first. All of a
program is then optimized as one: that takes about an hour and 11 GB for antt. With --dev each crate is compiled by
itself instead, without the optimizer, which takes minutes and makes a program several times slower.

--with builds antt/ in one of the ways that probe.py lists under VARIANTS. --tree builds another copy of antt/.

--checker writes OUT/checker.object: what rattle/compiler/antt imports, with all that it needs of antt/, optimized as
one. SHIMS is what `rattle shims` wrote of that crate. The standard library is not in it, as the compiler
that it is linked into has one.

The standard library is rattle/library, or the one in FOLDER: a compiler that is older than the sources here may be
unable to build theirs.

With an OUT of an earlier run, a crate is built again only if the compiler, its files or a crate below it changed.
"""
import argparse
import os
import shutil
import sys
import threading
from concurrent.futures import FIRST_COMPLETED, ThreadPoolExecutor, wait
from pathlib import Path

import probe

# The compiler's own way into the checker, which is no crate of antt/, and what it needs of antt/.
FACADE = probe.RATTLE / "compiler/antt-facade"
FACADE_NEEDS = ("antt-elab", "antt-meter", "antt-native", "antt-process-sys", "antt-terms", "antt-text")
# The library's crates that every program has, the compiler too.
STANDARD = ("core", "os", "access", "heap", "global", "alloc", "std")


class Dev(probe.Build):
    """Each crate has an object of its own, as fast as the compiler can make it."""
    kind = "rto"

    def __init__(self, rattle, out, jobs=1):
        super().__init__(rattle, out)
        self.jobs = jobs

    def build(self, crate):
        return self.front(crate)

    def parts(self, top):
        """The crates whose objects a program is linked of."""
        return [*probe.below(top), top]

    def object(self, crate):
        return self.once(crate, f"{self.kind}-stamp", self.make_object)

    def make_object(self, crate):
        return self.step(crate, "object", "--output", self.files(crate, self.kind), self.files(crate, "rtb"),
                         *(self.files(each, "rtg") for each in probe.below(crate)))

    def link(self, crate, to):
        why = self.step(crate, "link", "--unproved", "--output", to, *(self.files(each, self.kind) for each in self.parts(crate)))
        if not why:
            os.chmod(to, 0o755)
        return why


class Whole(Dev):
    """A program is one object, which the optimizer sees as a whole."""
    kind = "whole.rto"

    def __init__(self, rattle, out, jobs=1):
        super().__init__(rattle, out, jobs)
        self.alone = threading.Lock()  # one of them takes the memory of all jobs

    def parts(self, top):
        return [top]

    def make_object(self, crate, beside=()):
        """The crate and all below it as one object, but for those beside it, which keep their own."""
        joined = [each for each in probe.below(crate) if each.package not in beside]
        given = [arg for each in probe.below(crate) if each.package in beside for arg in ("--bodies", self.files(each, "rtb"))]
        with self.alone:
            return self.step(crate, "object", "-O3", "--whole-program", "--threads", str(self.jobs),
                             "--output", self.files(crate, self.kind), *given,
                             *(self.files(each, "rtb") for each in (crate, *joined)))


class Checker(Whole):
    """What the compiler is linked with to have a prover."""
    def make_object(self, crate, beside=STANDARD):
        return super().make_object(crate, beside)

    def link(self, crate, to):
        shutil.copyfile(self.files(crate, self.kind), to)


class Program:
    """A program beside a package's library, as a crate of its own that needs the library."""
    def __init__(self, library, name, root):
        self.folder, self.version, self.of = library.folder, library.version, library.package
        self.package, self.name = f"{library.package}, the program{name and ' ' + name}", f"{library.name}_{name or 'program'}"
        self.root, self.flags = root, []
        self.deps = [*library.deps, library]


def program(crate, example=""):
    """The program of a package, or one of its examples."""
    if not crate.library and not example:
        return crate
    root = f"examples/{example}.rt" if example else "src/main.rt"
    if not crate.library or not (crate.folder / root).is_file():
        raise SystemExit(f"build.py: {crate.package} has no such program: no {root} beside a library")
    return Program(crate, example, crate.folder / root)


def checker(known, shims, out):
    """The crate of the shims, whose text is copied into OUT, above the facade."""
    ours = [probe.ours()[name] for name in probe.ALWAYS]
    facade = probe.Crate(FACADE, {"package": {"name": "antt-facade"}})
    facade.deps = [*ours, *(known[name] for name in FACADE_NEEDS)]
    facade.flags = ["--source-folder", f"{facade.name}/{probe.shown(FACADE)}"]
    folder = out / "shims"
    (folder / "src").mkdir(parents=True, exist_ok=True)
    shutil.copyfile(shims, folder / "src/lib.rt")
    top = probe.Crate(folder, {"package": {"name": "antt-shims"}})
    top.deps = [*facade.deps, facade]
    return top


def in_turn(tasks, jobs, cost=lambda name: 0):
    """Runs tasks, {name: (names it waits for, what to call)}, up to so many at once, the costliest of those ready first.
    What is called answers why it failed, or None. After a failure nothing more starts. The answer is {name: why}."""
    waiting, done, failed, running = dict(tasks), set(), {}, {}
    with ThreadPoolExecutor(jobs) as pool:
        while True:
            ready = [name for name, (needs, _) in waiting.items() if done.issuperset(needs)]
            for name in sorted(ready, key=cost, reverse=True)[:0 if failed else jobs - len(running)]:
                running[pool.submit(waiting.pop(name)[1])] = name
            if not running:
                break
            for each in wait(running, return_when=FIRST_COMPLETED).done:
                name, why = running.pop(each), each.result()
                if why:
                    failed[name] = why
                else:
                    done.add(name)
    if waiting and not failed:
        raise ValueError(f"these wait for each other or for what is no task: {', '.join(map(str, waiting))}")
    return failed


def tasks_of(build, tops):
    """What there is to do for {the file to make: its crate}, by (step, package)."""
    tasks = {}
    for crate in dict.fromkeys(each for top in tops.values() for each in (*probe.below(top), top)):
        tasks["front", crate.package] = [("front", dep.package) for dep in crate.deps], lambda it=crate: build.built(it)
    for to, top in tops.items():
        parts = build.parts(top)
        # (an object draws on every crate below, whose files are there once the crate's own front is)
        for crate in parts:
            tasks["object", crate.package] = [("front", crate.package)], lambda it=crate: build.object(it)
        tasks["link", top.package] = [("object", each.package) for each in parts], lambda it=top, to=to: build.link(it, to)
    return tasks


def main(args):
    parser = argparse.ArgumentParser(prog="build.py", description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    parser.add_argument("rattle", type=Path)
    parser.add_argument("out", type=Path)
    parser.add_argument("programs", nargs="*")
    parser.add_argument("--checker", type=Path, metavar="SHIMS")
    parser.add_argument("--dev", action="store_true")
    parser.add_argument("--tree", type=Path, default=probe.ANTT)
    parser.add_argument("--library", type=Path, default=probe.LIBRARY)
    parser.add_argument("--jobs", type=int, default=3)
    parser.add_argument("--with", dest="variant", choices=probe.VARIANTS, default="")
    asked = parser.parse_args(args)
    if asked.jobs < 1:
        parser.error("--jobs has to be at least 1")
    if bool(asked.programs) == bool(asked.checker) or asked.checker and asked.dev:
        parser.error("name programs, with --dev or without, or give --checker its SHIMS")
    probe.ANTT, probe.LIBRARY, probe.WITH = asked.tree.resolve(), asked.library.resolve(), asked.variant
    order, out = probe.crates(), asked.out.resolve()
    known = {crate.package: crate for crate in order}
    programs = [name.partition(":") for name in asked.programs]
    if unknown := [name for name, _, _ in programs if name not in known]:
        parser.error(f"antt/ has no package {', '.join(unknown)}")
    build = (Checker if asked.checker else Dev if asked.dev else Whole)(asked.rattle.resolve(), out, asked.jobs)
    tops = {out / (example or name): program(known[name], example) for name, _, example in programs}
    probe.set_flags(order + [it for it in tops.values() if isinstance(it, Program)], build.compiler)
    if asked.checker:
        tops = {out / "checker.object": checker(known, asked.checker, out)}
    bodies = {each.package: build.files(each, "rtb") for top in tops.values() for each in (*probe.below(top), top)}

    def cost(name):
        """The fronts first, as others wait for them, then the crates with the most code."""
        step, package = name
        return (step == "front", bodies[package].stat().st_size if step == "object" else 0)

    failed = in_turn(tasks_of(build, tops), asked.jobs, cost)
    for (step, package), why in failed.items():
        print(f"build.py: {package}, {step}: {why}\n  all of it: {build.log}", file=sys.stderr)
    return 1 if failed else 0


if __name__ == "__main__":
    sys.exit(main(sys.argv[1:]))
