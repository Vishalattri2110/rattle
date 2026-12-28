#!/usr/bin/env python3
# Copyright 2026 Open Rattle contributors
# SPDX-License-Identifier: Apache-2.0
"""Builds programs of antt/ with the Rattle compiler alone, optimized.

  build.py RATTLE OUT PROGRAM... [--jobs N]

RATTLE is the compiler, PROGRAM the package of a program (antt, antt-core). Each comes out as OUT/PROGRAM.

Of every crate that they need, the standard library included, the interface and the bodies are made first. Then each
crate is optimized by itself, with the bodies of the crates below it to draw from, and the programs are linked.
With an OUT of an earlier run, a crate is built again only if the compiler, its files or a crate below it changed.
"""
import argparse
import os
import subprocess
import sys
from concurrent.futures import FIRST_COMPLETED, ThreadPoolExecutor, wait
from pathlib import Path

import probe


class Optimized(probe.Build):
    def build(self, crate):
        return self.front(crate)

    def optimized(self, crate):
        """The crate's object file, unless it is there already. The answer is why it failed, or None."""
        stamp, now = self.files(crate, "object-stamp"), self.stamp(crate)
        if stamp.is_file() and stamp.read_bytes() == now:
            return None
        stamp.unlink(missing_ok=True)
        why = self.step(crate, "object", "-O3", "--output", self.files(crate, "rto"),
                        *(self.files(each, "rtb") for each in (crate, *probe.below(crate))))
        if not why:
            stamp.write_bytes(now)
        return why

    def link(self, crate, to):
        why = self.step(crate, "link", "--unproved", "--output", to,
                        *(self.files(each, "rto") for each in (*probe.below(crate), crate)))
        if not why:
            os.chmod(to, 0o755)
        return why


class Program:
    """The program beside a package's library (src/main.rt), as a crate of its own that needs the library."""
    def __init__(self, library):
        self.folder, self.version = library.folder, library.version
        self.package, self.name = f"{library.package}, the program", f"{library.name}_program"
        self.root, self.flags = library.folder / "src/main.rt", []
        self.deps = [*library.deps, library]


def program(crate):
    if not crate.library:
        return crate
    if not (crate.folder / "src/main.rt").is_file():
        raise SystemExit(f"build.py: {crate.package} has no program: no src/main.rt")
    return Program(crate)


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


def tasks_of(build, programs):
    """What there is to do for the programs, {the file to make: its crate}, by (step, package)."""
    tasks = {}
    for crate in dict.fromkeys(each for top in programs.values() for each in (*probe.below(top), top)):
        tasks["front", crate.package] = [("front", dep.package) for dep in crate.deps], lambda it=crate: build.built(it)
        # (an object draws on the bodies of every crate below, which are there once the crate's own front is)
        tasks["object", crate.package] = [("front", crate.package)], lambda it=crate: build.optimized(it)
    for to, top in programs.items():
        needs = [("object", each.package) for each in (*probe.below(top), top)]
        tasks["link", top.package] = needs, lambda it=top, to=to: build.link(it, to)
    return tasks


def main(args):
    parser = argparse.ArgumentParser(prog="build.py", description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    parser.add_argument("rattle", type=Path)
    parser.add_argument("out", type=Path)
    parser.add_argument("programs", nargs="+")
    parser.add_argument("--jobs", type=int, default=3)
    asked = parser.parse_args(args)
    if asked.jobs < 1:
        parser.error("--jobs has to be at least 1")
    order, out = probe.crates(), asked.out.resolve()
    known = {crate.package: crate for crate in order}
    if unknown := [name for name in asked.programs if name not in known]:
        parser.error(f"antt/ has no package {', '.join(unknown)}")
    build = Optimized(asked.rattle.resolve(), out)
    programs = {out / name: program(known[name]) for name in asked.programs}
    probe.set_flags(order + [it for it in programs.values() if isinstance(it, Program)], build.compiler)
    bodies = {each.package: build.files(each, "rtb") for top in programs.values() for each in (*probe.below(top), top)}

    def cost(name):
        """The fronts first, as others wait for them, then the crates with the most code."""
        step, package = name
        return (step == "front", bodies[package].stat().st_size if step == "object" else 0)

    failed = in_turn(tasks_of(build, programs), asked.jobs, cost)
    for (step, package), why in failed.items():
        print(f"build.py: {package}, {step}: {why}\n  all of it: {build.log}", file=sys.stderr)
    return 1 if failed else 0


if __name__ == "__main__":
    sys.exit(main(sys.argv[1:]))
