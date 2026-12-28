#!/usr/bin/env python3
# Copyright 2026 Open Rattle contributors
# SPDX-License-Identifier: Apache-2.0
"""Two builds of the proof checker give the same answer to every fixture: exit code, output and errors.

    tools/antt-rattle/compare.py KNOWN NEW [--jobs N] [--limit SECONDS] [FOLDER...]

KNOWN and NEW are two antt programs, the first of them trusted. FOLDER is below antt/ and holds .antt files, each checked
alone; fixtures/ when none is given. A file whose first line says what to expect has to get that from both, so a checker
that accepts everything, or does nothing, can't pass by agreeing with itself.

Times are left out of what is compared. A file that either program doesn't finish in time is an error, never an agreement.
"""

import argparse
import re
import shutil
import subprocess
import sys
import tempfile
from concurrent.futures import ThreadPoolExecutor
from pathlib import Path

ANTT = Path(__file__).resolve().parents[2] / "antt"
PROJECT = "antt-project.json"
AXIOM = re.compile(r"^axiom (\S+)", re.M)
TIME = re.compile(rb"\b[0-9]+(?:\.[0-9]+)? ?(?:s|ms|us)\b")


def answer(program, file, limit):
    """(exit code, output, errors) of one check, or None if it takes too long."""
    options = options_of(file)
    with tempfile.TemporaryDirectory() as scratch:
        where = file
        if alone(file):  # a surface file is checked only as a module of a library, so it gets one of its own
            where = "Lib.antt"
            shutil.copy(ANTT / file, Path(scratch, where))
            Path(scratch, PROJECT).write_text('{"name": "scratch", "src": "."}')
        try:
            run = subprocess.run([program, "check", "--no-cache", "-j", "1", *options, where], capture_output=True,
                                 cwd=scratch if where != file else ANTT, stdin=subprocess.DEVNULL, timeout=limit)
        except subprocess.TimeoutExpired:
            return None
    gone = scratch.encode()
    return run.returncode, *(TIME.sub(b"TIME", text.replace(gone, b"")) for text in (run.stdout, run.stderr))


def options_of(file):
    """What a fixture may use beyond the core language: native types in their folder, and the axioms that a core file declares."""
    options = ["--allow-native-ext", "nat,char,string"] if "native" in Path(file).parts else []
    if file.endswith(".core.antt"):
        axioms = AXIOM.findall((ANTT / file).read_text(encoding="utf-8"))
        if axioms:
            options += ["--allow-axioms", ",".join(axioms)]
    return options


def alone(file):
    """True for a surface file that belongs to no project."""
    path = ANTT / file
    return not file.endswith(".core.antt") and not any((up / PROJECT).is_file() for up in path.parents if ANTT in up.parents)


def expected(file):
    """What the first line of a fixture asks for: the exit code, or None if it does not say."""
    with open(ANTT / file, encoding="utf-8") as f:
        first = f.readline()
    if not first.startswith("-- expect: "):
        return None
    if first.startswith("-- expect: reject [ResourceLimit]"):
        return 3
    return {"accept": 0, "reject": 1}.get(first.split()[2])


def judge(asked, known, new):
    """What is wrong about the two answers to a file whose exit code should be asked, or None."""
    if known is None or new is None:
        return "not finished in time by " + " and ".join(n for n, a in (("the known build", known), ("the new one", new)) if a is None)
    for name, answered in (("known", known), ("new", new)):
        if asked is not None and answered[0] != asked:
            return f"the {name} build ends with {answered[0]}, not {asked}: {last(answered)}"
    for name, a, b in zip(("exit code", "output", "errors"), known, new):
        if a != b:
            return f"another {name}: {short(a)} and {short(b)}"
    return None


def last(answered):
    return short((answered[2] or answered[1]).strip().split(b"\n")[-1])


def short(value):
    return repr(value.decode("utf-8", "replace") if isinstance(value, bytes) else value)[:300]


def files_of(folders):
    return [str(path.relative_to(ANTT)) for folder in folders for path in sorted((ANTT / folder).rglob("*.antt"))]


def main(argv):
    p = argparse.ArgumentParser(description=__doc__.split("\n")[0])
    p.add_argument("known")
    p.add_argument("new")
    p.add_argument("folders", nargs="*", default=["fixtures"])
    p.add_argument("--jobs", type=int, default=2)
    p.add_argument("--limit", type=int, default=120)
    a = p.parse_intermixed_args(argv)
    files = files_of(a.folders)
    if not files:
        print("no .antt file below", *a.folders)
        return 1
    known, new = str(Path(a.known).resolve()), str(Path(a.new).resolve())

    def one(file):
        return judge(expected(file), answer(known, file, a.limit), answer(new, file, a.limit))

    with ThreadPoolExecutor(a.jobs) as pool:
        wrong = [(file, said) for file, said in zip(files, pool.map(one, files)) if said]
    for file, said in wrong:
        print(f"{file}: {said}")
    print(f"{len(files)} files, {len(wrong)} with another answer")
    return 1 if wrong else 0


if __name__ == "__main__":
    sys.exit(main(sys.argv[1:]))
