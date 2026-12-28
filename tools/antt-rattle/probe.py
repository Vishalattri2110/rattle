#!/usr/bin/env python3
# Copyright 2026 Open Rattle contributors
# SPDX-License-Identifier: Apache-2.0
"""Builds the crates of antt/ with the Rattle compiler, as far as they go.

  probe.py RATTLE OUT [CRATE...]  each crate of antt/ (or only these and what they need), into the folder OUT
  probe.py list                   the crates in build order: folder, name and what each needs

RATTLE is the compiler. The standard library is built first, from its sources and so that a panic unwinds, then the
crates of rattle/library/unproved that stand for what antt/ takes from others. Nothing is proved.

known.txt says how far each crate gets that does not build yet, as CRATE|WHY. It has to be true in both
directions: a crate that fails otherwise than its line says is an error, and so is a line whose crate builds.
Whoever makes a crate go further also changes its line. For a crate that waits for another, the output also
names the errors that its macros already show.

With an OUT of an earlier run, a crate is built again only if the compiler, its folder or a crate below it changed.
"""
import functools
import hashlib
import os
import re
import subprocess
import sys
import tomllib
from pathlib import Path

HERE = Path(__file__).resolve().parent
ANTT = HERE.parent.parent / "antt"
RATTLE = HERE.parent.parent / "rattle"
LIBRARY = RATTLE / "library"
KNOWN = HERE / "known.txt"

# The library's crates in build order, each with what it needs.
OURS = {
    "core": [], "os": ["core"], "access": ["core", "os"], "heap": ["core", "access", "os"], "global": ["core"],
    "alloc": ["core", "global"], "std": ["core", "access", "alloc", "global", "heap", "os"],
    "unproved/linux_calls": ["core"], "unproved/libc": ["core", "unproved/linux_calls", "std"],
    "unproved/mimalloc": ["core", "std"], "unproved/num_bigint": ["core", "std"], "unproved/serde_json": ["core", "std"],
}
# What antt/ takes from others, and what stands for it.
OUTSIDE = {"libc": "unproved/libc", "mimalloc": "unproved/mimalloc", "num-bigint": "unproved/num_bigint",
           "serde_json": "unproved/serde_json"}
ALWAYS = ("core", "alloc", "std")
LIBRARIES = "core,os,access,heap,global,alloc,std,linux_calls"
# An error is printed as "error: .." or "error[CODE]: ..", with its place on the lines below.
ERROR = re.compile(r"^error(\[[\w-]+\])?: .*", re.M)


def shown(path):
    """A source's path as the compiler is given it. It runs in rattle/, as in bootstrap.sh, and a program names its
    sources in its messages: so it is the same wherever the checkout lies, and so is the library that it is built with."""
    return os.path.relpath(path, RATTLE)


# The builds that test antt: what each changes. Its name holds as a feature in every crate of antt/, but for "release", which
# leaves out what only debug assertions do. WITH is the one that was asked for, or "".
VARIANTS = {
    "all-shared": "antt-values and antt-refiner share terms from very small sizes on, so that small texts take the ways of large ones.",
    "any-unix": "antt-judge and antt-values make none of the calls that Linux alone has.",
    "audit-comparisons": "The kernel is asked too about each comparison with nothing open that the elaborator decided (antt-refiner's audit.rt).",
    "audit-read-back": "Each term that is read back is evaluated again, and is to be the value that it was read from (antt-values' audit.rt).",
    "lower-at-once": "antt-judge lowers a text to code the first time that it runs, so that small tests go through the code.",
    "plain-way": "The devices for which docs/kernel/judge.md names a plain way are off, and in antt-values the tables that only spare work.",
    "recheck": "The proved kernel checks too whatever the new one accepts, and its refusal counts (antt-elab's session/kernel.rt).",
    "release": "No debug assertion runs.",
    "second-reading": "A run can turn the other way what no meaning may depend on (antt/tools/second-reading/README.md).",
}
WITH = ""


def variant_flags(name):
    """What the compiler is told of a crate of antt/ for the build that was asked for."""
    if not WITH:
        return []
    return ["--no-debug-assertions", name] if WITH == "release" else ["--feature", f"{name}/{WITH}"]


class Ours:
    """A crate of rattle/library."""
    def __init__(self, path):
        self.package, self.name, self.root = path, path.rpartition("/")[2], LIBRARY / path / "src/lib.rt"
        self.flags = ()


@functools.cache
def ours():
    found = {path: Ours(path) for path in OURS}
    for path, needs in OURS.items():
        found[path].deps = [found[it] for it in needs]
    return found


class Crate:
    def __init__(self, folder, manifest):
        self.folder = folder
        self.package = manifest["package"]["name"]
        self.name = self.package.replace("-", "_")
        self.root = next((folder / p for p in (manifest.get("lib", {}).get("path", "src/lib.rt"), "src/main.rt")
                          if (folder / p).is_file()), None)
        self.library = self.root is not None and self.root.name != "main.rt"
        self.paths, self.outside = [], []
        # Its files may include any of antt/, and read of its package what Cargo says.
        self.version, self.flags = manifest["package"].get("version", "0.0.0"), []
        # Of the tables under [target], the one of every Unix counts, and the one of the build that was asked for. The rest are for macOS and Windows.
        needs = dict(manifest.get("dependencies", {}))
        for condition in ("cfg(unix)", f'cfg(feature = "{WITH}")'):
            needs |= manifest.get("target", {}).get(condition, {}).get("dependencies", {})
        for package, how in needs.items():
            if isinstance(how, dict) and "path" in how:
                self.paths.append((folder / how["path"]).resolve())
            elif package in OUTSIDE:
                self.outside.append(package)
            else:
                raise SystemExit(f"probe.py: {self.package} needs {package}, which is not in OUTSIDE")


def crates(antt=None):
    """Every member of the workspace and each crate below one, those that a crate needs before it."""
    antt, found, order = antt or ANTT, {}, []

    def visit(folder, above=()):
        if folder in above:
            raise SystemExit(f"probe.py: {folder} needs itself")
        if folder in found:
            return
        manifest = folder / "Cargo.toml"
        if not manifest.is_file():
            raise SystemExit(f"probe.py: no {manifest}")
        crate = Crate(folder, tomllib.loads(manifest.read_text()))
        if crate.root is None:
            raise SystemExit(f"probe.py: {crate.package} has no src/lib.rt and no src/main.rt")
        for below in crate.paths:
            visit(below, (*above, folder))
        crate.deps = [ours()[it] for it in (*ALWAYS, *(OUTSIDE[it] for it in crate.outside))]
        crate.deps += [found[p] for p in crate.paths]
        found[folder] = crate
        order.append(crate)

    manifest = tomllib.loads((antt / "Cargo.toml").read_text())
    if "package" in manifest:  # a folder that is one package, as the tools of mathlib are
        visit(antt.resolve())
    for pattern in manifest["workspace"].get("members", []):
        folders = sorted(p.parent for p in antt.glob(pattern + "/Cargo.toml"))
        if not folders:
            raise SystemExit(f"probe.py: {pattern} in antt/Cargo.toml names no crate")
        for folder in folders:
            visit(folder.resolve())
    return order


@functools.cache
def below(crate):
    """All the crates that one needs, each once, in build order."""
    seen = []
    for dep in crate.deps:
        for each in (*below(dep), dep):
            if each not in seen:
                seen.append(each)
    return seen


def first_error(text):
    found = ERROR.search(text)
    return found.group(0) if found else None


def why_it_waits(crate, failed):
    """What this crate cannot be built without, or None."""
    lacking = [d.package for d in crate.deps if d.package in failed]
    return "waits for " + ", ".join(lacking) if lacking else None


def disagreements(failed, known, tried):
    """What known.txt says wrongly about the crates that were tried."""
    wrong = []
    for package in tried:
        now, then = failed.get(package), known.get(package)
        if now and not then:
            wrong.append(f"{package} does not build, and known.txt has no line for it: {now}")
        elif then and not now:
            wrong.append(f"{package} builds now: delete its line in known.txt")
        elif now != then:
            wrong.append(f"{package} stops at something else than known.txt says: {now}")
    return wrong


def read_known(text):
    known = {}
    for line in text.splitlines():
        if line and not line.startswith("#"):
            package, bar, why = line.partition("|")
            if not bar or not why or package in known:
                raise SystemExit(f"probe.py: known.txt has a line that is no CRATE|WHY, or a crate twice: {line}")
            known[package] = why
    return known


def antt_env(crate, compiler):
    """What a crate reads of its package as it is compiled. antt-elab also reads which sources and which compiler made it:
    its cache keeps nothing that another build wrote."""
    env = {"CARGO_PKG_NAME": getattr(crate, "of", crate.package), "CARGO_PKG_VERSION": crate.version, "CARGO_MANIFEST_DIR": shown(crate.folder)}
    if crate.name == "antt_elab":
        made_of, told = [*below(crate), crate], hashlib.sha256(compiler + WITH.encode())
        for each in made_of:
            told.update(each.package.encode() + sources(each))
        packages = sorted(getattr(each, "of", each.package) for each in made_of if not isinstance(each, Ours))
        env |= {"ANTT_SOURCE_STAMP": told.hexdigest(), "ANTT_SOURCE_STAMP_CRATES": ",".join(packages)}
    return env


def set_flags(order, compiler):
    """What the compiler is told of each crate of antt/, beside the crates below it."""
    for crate in order:
        crate.flags += ["--source-folder", f"{crate.name}/{shown(ANTT)}", *variant_flags(crate.name)]
        for name, value in antt_env(crate, compiler).items():
            crate.flags += ["--env", f"{crate.name}/{name}={value}"]


@functools.cache
def sources(crate):
    """A hash of the crate's files, each under its path in this repository."""
    top, told = getattr(crate, "folder", crate.root.parent), hashlib.sha256()
    for path in sorted(Path(folder, name) for folder, _, names in os.walk(top, followlinks=True) for name in names):
        told.update(f"{os.path.relpath(path, HERE)}\0".encode() + hashlib.sha256(path.read_bytes()).digest())
    return told.digest()


class Build:
    def __init__(self, rattle, out):
        self.rattle, self.lib, self.log = rattle, out / "lib", out / "log"
        self.compiler, self.stamps = hashlib.sha256(rattle.read_bytes()).digest(), {}
        for folder in (self.lib, self.log):
            folder.mkdir(parents=True, exist_ok=True)

    def stamp(self, crate):
        """What a built crate came from: the compiler, how it was called, the crate's files and the crates below."""
        if crate not in self.stamps:
            told = hashlib.sha256(self.compiler)
            told.update(repr([str(flag) for flag in crate.flags]).encode())
            told.update(sources(crate))
            for dep in crate.deps:
                told.update(self.stamp(dep))
            self.stamps[crate] = told.digest()
        return self.stamps[crate]

    def built(self, crate):
        """Builds a crate, unless it is there already. The answer is why it failed, or None."""
        return self.once(crate, "stamp", self.build)

    def once(self, crate, kind, make):
        """Makes something of a crate, unless the stamp of this kind says that it is there already."""
        stamp, now = self.files(crate, kind), self.stamp(crate)
        if stamp.is_file() and stamp.read_bytes() == now:
            return None
        stamp.unlink(missing_ok=True)
        why = make(crate)
        if not why:
            stamp.write_bytes(now)
        return why

    def step(self, crate, step, *args):
        """One step of the compiler. Its output and what it cost go to the logs. The answer is why it failed, or None."""
        log = self.log / getattr(crate, "place", "") / f"{crate.name}.{step}"
        cost = f"{log}.cost"
        with open(log, "wb") as output:
            done = subprocess.run(
                ["/usr/bin/time", "-o", cost, "-f", "%e s %M KiB", self.rattle, step, "--library-crates", LIBRARIES,
                 "--panic", "unwind", "--crate-name", crate.name, *args],
                cwd=RATTLE, stdout=output, stderr=subprocess.STDOUT)
        if done.returncode == 0:
            return None
        return first_error(log.read_text(errors="replace")) or f"{step} ended with {done.returncode} and named no error"

    def files(self, crate, kind):
        return self.lib / getattr(crate, "place", "") / f"{crate.name}.{kind}"

    def interfaces(self, deps):
        for dep in deps:
            yield from ("--interface", self.files(dep, "rti"), "--codegen-interface", self.files(dep, "rtc"))

    def ahead(self, crate, failed):
        """What a crate that waits would stop at next, each error once: its macros are written out, with what there is."""
        there = [d for d in crate.deps if d.package not in failed]
        self.step(crate, "expand", "--output", self.files(crate, "expanded"), *crate.flags, *self.interfaces(there), shown(crate.root))
        text = (self.log / f"{crate.name}.expand").read_text(errors="replace")
        errors = dict.fromkeys(found.group(0) for found in ERROR.finditer(text))
        return [e for e in errors if not e.startswith("error: nothing named ")]

    def build(self, crate):
        return self.front(crate) or self.step(
            crate, "object", "--output", self.files(crate, "rto"), self.files(crate, "rtb"),
            *(self.files(dep, "rtg") for dep in below(crate)))

    def front(self, crate):
        """What the crates above need of this one: its interface and its bodies."""
        above = (*crate.flags, *self.interfaces(crate.deps))
        return (
            self.step(crate, "interface", "--output", self.files(crate, "rti"),
                      "--codegen-output", self.files(crate, "rtc"), *above, shown(crate.root))
            or self.step(crate, "bodies", "--output", self.files(crate, "rtb"),
                         "--export-output", self.files(crate, "rtg"), *above, shown(crate.root)))


def main(args):
    order = crates()
    if args == ["list"]:
        for crate in order:
            needs = [d.package for d in crate.deps if d.package not in ALWAYS]
            print(f"{os.path.relpath(crate.folder, ANTT)}:{crate.package}:{','.join(needs)}")
        return 0
    if len(args) < 2 or not Path(args[0]).is_file():
        print(__doc__, file=sys.stderr)
        return 2
    named = set(args[2:])
    if unknown := named - {c.package for c in order}:
        raise SystemExit(f"probe.py: no crate {', '.join(sorted(unknown))}")
    wanted = {c.package for top in order if top.package in named or not named for c in (*below(top), top)}
    out = Path(args[1]).resolve()
    build, failed, tried = Build(Path(args[0]).resolve(), out), {}, []
    set_flags(order, build.compiler)
    for crate in ours().values():
        if why := build.built(crate):
            raise SystemExit(f"probe.py: {crate.package} of the library: {why}")
    for crate in order:
        if crate.package not in wanted:
            continue
        tried.append(crate.package)
        waits = why_it_waits(crate, failed)
        why = waits or build.built(crate)
        if why:
            failed[crate.package] = why
        print(f"{crate.package}: {why or 'builds'}", flush=True)
        for error in build.ahead(crate, failed) if waits else ():
            print(f"    and then {error}", flush=True)
    wrong = disagreements(failed, read_known(KNOWN.read_text()), tried)
    for line in wrong:
        print(f"ERROR: {line}")
    print(f"probe.py: {len(tried) - len(failed)} of {len(tried)} crates build with Rattle, {len(wrong)} wrong in known.txt")
    return 1 if wrong else 0


if __name__ == "__main__":
    sys.exit(main(sys.argv[1:]))
