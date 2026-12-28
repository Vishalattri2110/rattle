#!/usr/bin/env python3
# Copyright 2026 Open Rattle contributors
# SPDX-License-Identifier: Apache-2.0
"""Checks what the crates of antt/ depend on, from their manifests alone.

  dependencies.py --check [ANTT]   the rules below, for the workspace in ANTT (the one that this file is in)
  dependencies.py --cases          each rule refuses a workspace that breaks it

A verdict rests on all that a kernel links, so some crates may link only what is named here, at any depth. Counted are the
dependencies and build-dependencies of every target. What tests alone need is held to the list of outside crates only.
"""
import sys
import tempfile
import tomllib
from pathlib import Path

WHY_TABLE = "or change this list and docs/elaborator/crates.md"
# All that a crate links, at any depth, and why.
LINKS = {
    "antt-terms": ("antt-appendvec libc", "verdicts rest on what it links"),
    "antt-proved": ("antt-proved-kernel antt-proved-store antt-proved-wide libc num-bigint", "the proof trusts whatever they link"),
}
# What a crate may not link, at any depth.
WITHOUT = {
    "antt-core": ("antt-elab antt-formats antt-matches antt-refiner antt-tactics antt-tree antt-values",
                  "it exists so that a verdict need not rest on them (docs/core-checker.md)"),
}
# What a crate itself names.
NAMES = {
    "antt-judge": ("libc num-bigint", "it shares no code with the kernels that it is compared with"),
    "antt-bytes": ("antt-appendvec", WHY_TABLE),
    "antt-formats": ("antt-bytes serde_json", WHY_TABLE),
    "antt-refiner": ("antt-matches antt-tree antt-values", WHY_TABLE),
    "antt-tactics": ("antt-refiner antt-tree antt-values num-bigint", WHY_TABLE),
    "antt-tree": ("antt-matches", WHY_TABLE),
    "antt-values": ("libc num-bigint", WHY_TABLE),
}


def tables(manifest, *kinds):
    """The entries of these tables, of every target, as (the package's own name, how it is asked for)."""
    for where in [manifest, *manifest.get("target", {}).values()]:
        for kind in kinds:
            for name, how in where.get(kind, {}).items():
                yield (how.get("package", name) if isinstance(how, dict) else name), how


def read(antt):
    """The workspace's own table of outside crates, and each member's manifest by its name."""
    workspace = tomllib.loads((antt / "Cargo.toml").read_text())["workspace"]
    waiting = [folder for member in workspace["members"] for folder in sorted(antt.glob(member)) if (folder / "Cargo.toml").is_file()]
    seen, members = set(), {}
    while waiting:
        folder = waiting.pop().resolve()
        if folder not in seen:
            seen.add(folder)
            manifest = tomllib.loads((folder / "Cargo.toml").read_text())
            members[manifest["package"]["name"]] = manifest
            # A crate that a member names by its path is a member too.
            waiting += [folder / how["path"] for _, how in tables(manifest, "dependencies", "build-dependencies", "dev-dependencies")
                        if isinstance(how, dict) and "path" in how]
    return set(workspace.get("dependencies", {})), members


def wrong(antt, links=LINKS, without=WITHOUT, names=NAMES):
    """A sentence for each rule that is broken."""
    outside, members = read(antt)
    direct = {name: {it for it, _ in tables(manifest, "dependencies", "build-dependencies")} for name, manifest in members.items()}

    def linked(name):
        found, open_ones = set(), [name]
        while open_ones:
            for it in direct.get(open_ones.pop(), ()):
                if it not in found:
                    found.add(it)
                    open_ones.append(it)
        return found

    said = [f"{name} is no member of the workspace, but there is a rule for it in {Path(__file__).name}"
            for name in sorted({*links, *without, *names} - set(members))]
    for table, has, verb in ((links, linked, "links"), (names, lambda name: direct[name], "names")):
        for name, (may, why) in table.items():
            if name in members and has(name) != set(may.split()):
                more, less = has(name) - set(may.split()), set(may.split()) - has(name)
                parts = [f"{verb} {' '.join(sorted(more))}, which it may not"] * bool(more) + [f"no longer {verb} {' '.join(sorted(less))}"] * bool(less)
                said.append(f"{name} {' and '.join(parts)}: {why}")
    for name, (never, why) in without.items():
        if name in members and (found := linked(name) & set(never.split())):
            said.append(f"{name} links {' '.join(sorted(found))}, which it may not: {why}")
    for name, manifest in sorted(members.items()):
        for it, how in tables(manifest, "dependencies", "build-dependencies", "dev-dependencies"):
            if it not in members and not (it in outside and isinstance(how, dict) and how.get("workspace") is True):
                said.append(f"{name} depends on {it}, which is neither a member nor taken from [workspace.dependencies] in antt/Cargo.toml")
    return said


def cases():
    """Each rule on a small workspace: a sound one passes, and each that breaks a rule is named."""
    sound = {"top": '[dependencies]\nmid = { path = "../mid" }', "mid": '[dependencies]\nlibc.workspace = true', "low": ""}
    rules = {"links": {"top": ("mid libc", "R1")}, "without": {"mid": ("low", "R2")}, "names": {"top": ("mid", "R3"), "low": ("", "R4")}}

    def said(**changed):
        with tempfile.TemporaryDirectory() as folder:
            antt = Path(folder)
            (antt / "Cargo.toml").write_text('[workspace]\nmembers = ["crates/*"]\n[workspace.dependencies]\nlibc = "0.2"\n')
            for name, text in {**sound, **changed}.items():
                if text is not None:
                    (antt / "crates" / name).mkdir(parents=True)
                    (antt / "crates" / name / "Cargo.toml").write_text(f'[package]\nname = "{Path(name).name}"\n{text}\n')
            return wrong(antt, **rules)

    low = 'low = { path = "../low" }'
    expected = [
        ("a sound workspace", {}, []),
        ("a new crate two levels down, also for one target alone",
         {"mid": f"{sound['mid']}\n[target.'cfg(windows)'.dependencies]\n{low}"}, ["top links low", "mid links low"]),
        ("a build script's dependency", {"mid": f"{sound['mid']}\n[build-dependencies]\n{low}"}, ["top links low", "mid links low"]),
        ("a crate by another name", {"mid": f'{sound["mid"]}\nx = {{ package = "low", path = "../low" }}'}, ["top links low", "mid links low"]),
        ("a dependency that is gone", {"top": ""}, ["top no longer links libc mid", "top no longer names mid"]),
        ("a crate with none that takes one", {"low": "[dependencies]\nlibc.workspace = true"}, ["low names libc"]),
        ("an outside crate that nobody listed", {"mid": f'{sound["mid"]}\n[dev-dependencies]\nserde.workspace = true'}, ["mid depends on serde"]),
        ("a listed crate in a version of its own", {"mid": '[dependencies]\nlibc = "0.1"'}, ["mid depends on libc"]),
        ("a crate that only a path leads to, with an outside crate that nobody listed",
         {"mid": '[dependencies]\nlibc.workspace = true\ndeep = { path = "../../deep" }', "../deep": "[dependencies]\nserde = '1'"},
         ["top links deep serde", "deep depends on serde"]),
        ("a rule for a crate that is gone", {"low": None}, ["low is no member"]),
    ]
    bad = 0
    for what, changed, starts in expected:
        got = said(**changed)
        if len(got) != len(starts) or any(not any(line.startswith(start) for line in got) for start in starts):
            bad += 1
            print(f"dependencies: {what}: expected {starts}, got {got}")
    print(f"dependencies: {len(expected) - bad} of {len(expected)} cases are right")
    return bad


def main(args):
    if args[:1] == ["--cases"] and len(args) == 1:
        return 1 if cases() else 0
    if args[:1] != ["--check"] or len(args) > 2:
        raise SystemExit(__doc__)
    said = wrong(Path(args[1]) if len(args) == 2 else Path(__file__).resolve().parents[2])
    print("\n".join(f"dependencies: {line}" for line in said) or "dependencies: every crate links what it may")
    return 1 if said else 0


if __name__ == "__main__":
    sys.exit(main(sys.argv[1:]))
