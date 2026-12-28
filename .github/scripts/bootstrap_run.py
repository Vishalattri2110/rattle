#!/usr/bin/env python3
"""Run rattle/bootstrap.sh with the compiler at rattle/build/rattle, which is replaced when all has gone well.

If the folder rattle/build/given/library is there, it is the standard library of that
compiler, and the script gets it too.

It prints what the script prints. In the job's summary it says how long each
stage took. If the script fails, or takes more than MINUTES, it says at which
stage, with the last lines, there and in an annotation.

Usage: bootstrap_run.py [MINUTES [FOLDER]]
FOLDER is a checkout of the sources, by default this one.
"""
import os
import re
import signal
import subprocess
import sys
import threading
import time
from collections import deque
from pathlib import Path

ROOT = Path(__file__).resolve().parents[2]
SCRIPT, COMPILER = "rattle/bootstrap.sh", "rattle/build/rattle"
LIBRARY = "rattle/build/given/library"
HINT = (" If the library here needs a newer compiler, start bootstrap.yml by hand with from=pinned and library=own: "
        "the first stages then use the library that belongs to the compiler.")
STAGE = re.compile(r"Stage \d+|The checker")


def span(seconds):
    """Seconds as hours and minutes, or as minutes and seconds if they are few."""
    minutes, rest = divmod(round(seconds), 60)
    hours, some = divmod(minutes, 60)
    return f"{hours} h {some} min" if hours else f"{minutes} min {rest} s"


def report(stages, end, problem, last):
    """The summary in Markdown. stages has the name and the start of each."""
    out = ["| Stage | Time |", "|---|---|"]
    for (name, start), (_, after) in zip(stages, [*stages[1:], ("", end)]):
        out.append(f"| {name} | {span(after - start)} |")
    if problem:
        out = [f"**{problem}** Its last lines:", "", "```text", *last, "```", "", *out]
    return "\n".join(out) + "\n"


def escaped(text):
    """Text as GitHub reads it in an annotation."""
    return text.replace("%", "%25").replace("\r", "%0D").replace("\n", "%0A")


def run(script, limit, name=str(ROOT / SCRIPT), given=(), hint=""):
    """Runs a script with the arguments in `given`, and gives its status, what went wrong if anything, and the summary.

    What went wrong ends with the hint.
    """
    begun, late, last = time.monotonic(), [], deque(maxlen=25)
    stages = [("Setup", begun)]
    # `bash -c TEXT NAME` has NAME for $0, from which the script finds its folder.
    process = subprocess.Popen(["bash", "-c", script, name, *given], stdout=subprocess.PIPE, stderr=subprocess.STDOUT,
                               text=True, errors="replace", start_new_session=True)

    def stop():
        late.append(True)
        os.killpg(process.pid, signal.SIGKILL)

    timer = threading.Timer(limit, stop)
    timer.daemon = True
    timer.start()
    for line in process.stdout:
        print(line, end="", flush=True)
        line = line.rstrip()
        if STAGE.fullmatch(line):
            stages.append((line, time.monotonic()))
        if line:
            last.append(line[:400])
    status = process.wait()
    timer.cancel()
    end = time.monotonic()
    problem = None
    if status:
        how = "ran out of time" if late else f"stopped with status {status}"
        problem = f"{stages[-1][0]} {how} after {span(end - stages[-1][1])}, {span(end - begun)} into this job."
        problem += hint
    return status, problem, report(stages, end, problem, last), list(last)


def main(argv):
    if len(argv) > 2 or argv[:1] and not argv[0].isdecimal():
        sys.exit("\n".join(__doc__.strip().splitlines()[-2:]))
    limit = float(argv[0]) * 60 if argv else 350 * 60
    root = Path(argv[1]).resolve() if argv[1:] else ROOT
    path, compiler, library = root / SCRIPT, root / COMPILER, root / LIBRARY
    if not compiler.is_file():
        print("::error title=The bootstrap was not run::there is no compiler at rattle/build/rattle. "
              "Start bootstrap.yml by hand with from=pinned")
        return 1
    given = [str(compiler), *([str(library)] if library.is_dir() else [])]
    status, problem, summary, last = run(path.read_text(), limit, str(path), given, HINT)
    if os.environ.get("GITHUB_STEP_SUMMARY"):
        with open(os.environ["GITHUB_STEP_SUMMARY"], "a") as out:
            out.write(summary)
    if problem:
        text = "\n".join([problem, *last[-5:]])
        print(f"::error title=This compiler can't build the one here::{escaped(text)}")
    return 1 if status else 0


if __name__ == "__main__":
    sys.exit(main(sys.argv[1:]))
