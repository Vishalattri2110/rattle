#!/usr/bin/env python3
# Copyright 2026 Open Rattle contributors
# SPDX-License-Identifier: Apache-2.0
"""Every source file is in the language its folder is written in.

Open Rattle is written in Rattle. A `.rs` file is Rattle too, in its Rust dialect
(rattle/tests/dialect/README.md), but only where the Rattle compiler builds it. Until
24 Dec 2026 only rustc built stack/ in CI, so it was Rattle by name alone (MISTAKES.yaml
stack-was-rattle-in-name-only). This reads names and a few lines, builds nothing, and refuses:

- rust-outside: a `.rs` file outside antt/, rattle/ and stack/;
- cargo: a Cargo.toml, Cargo.lock or build.rs in stack/, or a Cargo.toml outside CARGO;
- crate-not-built: a crate of stack/ that CRATES of stack/test.sh does not name, so that
  stack/rattle.sh, which reads that list, would never build it with Rattle;
- not-built: a `.rs` file of stack/ outside a crate's src/ and outside WAITING;
- two-files: NAME.rt beside NAME.rs or NAME/mod.rs in stack/, which Rattle refuses;
and with --base REF, against that commit:
- hidden-from-rattle: more lines such as `#[cfg(panic = "unwind")]` in a crate than before
  (what it marks is in no build: Rattle ends a panic with an abort);
- contracts-lost: NAME.rt gone and NAME.rs there in its place;
- rust-comes-back: a `.rs` file or a Cargo.toml that the commit does not have, wherever it is. Rust only goes: a new file
  is a `.rt` file. Upstream's own files, with --upstream=REF, and those of BEFORE_THE_BAN may come in.

    python3 -B .github/scripts/source_language.py [--base REF] [--upstream=REF]
"""
import re
import subprocess
import sys

RUST_ROOTS = ("antt/", "rattle/", "stack/")
# Upstream's Rust, built with Cargo, and the hosts that have to be Rust.
CARGO = ("antt/", "rattle/bootstrap/image/", "rattle/examples/ptx-host/")
# Programs for a browser, macOS or Windows: they wait for Rattle's target (.github/rattle-compiler.json).
WAITING = ("stack/ui-web/examples/", "stack/ui-web/tests/", "stack/ui-desktop/examples/",
              "stack/ui-live/examples/", "stack/ui-primitives/examples/", "stack/ui-state/browser/")
# New files of pull requests that were open when the ban began, 27 Dec 2026. No path is added here; a line goes with its merge.
BEFORE_THE_BAN = (
    "stack/foreign/src/path.rs",  # 1974
    "rattle/bootstrap/macos/tests/casts/src/rust.rs",  # 998
    "stack/ui-web/src/window.rs", "stack/ui-web/src/tests/window.rs",  # 1290 and 2088
    # 2099
    # merge of main a1294c8a2 into macOS port (PR #2158 / #998 follow-up)
    "antt/crates/antt-elab/tests/record_and_applied_module.rs",
    "antt/crates/antt-elab/tests/shared_type_module_operator.rs",
    "antt/crates/antt/tests/cli_source_alias.rs",
    "stack/files/src/tests/precompressed.rs",
    "stack/gpu-core/src/parts.rs",
    "stack/openid/src/desktop.rs",
    "stack/openid/src/desktop/browser.rs",
    "stack/openid/src/desktop/loopback.rs",
    "stack/openid/src/tests/desktop.rs",
    "stack/orm/src/backend.rs",
    "stack/orm/src/backend/db.rs",
    "stack/orm/src/backend/postgres.rs",
    "stack/orm/src/lib.rs",
    "stack/orm/src/query.rs",
    "stack/orm/src/statement.rs",
    "stack/orm/src/table.rs",
    "stack/orm/src/tests.rs",
    "stack/orm/src/tests/compile.rs",
    "stack/orm/src/tests/parser.rs",
    "stack/orm/src/tests/server.rs",
    "stack/orm/src/tests/suite.rs",
    "stack/ui-charts/src/area.rs",
    "stack/ui-charts/src/sparkline.rs",
    "stack/ui-charts/src/tests/area.rs",
    "stack/ui-charts/src/tests/sparkline.rs",
    "stack/ui-primitives/src/otp_field.rs",
    "stack/ui-primitives/src/password_field.rs",
    "stack/ui-primitives/src/rich_text/browser.rs",
    "stack/ui-primitives/src/search_field.rs",
    "stack/ui-primitives/src/tests/otp_field.rs",
    "stack/ui-primitives/src/tests/password_field.rs",
    "stack/ui-primitives/src/tests/rich_text/browser.rs",
    "stack/ui-primitives/src/tests/search_field.rs",
    "stack/ui-web/examples/panes.rs",
    "stack/ui-web/examples/rich_text.rs",
    "stack/ui-web/src/environment.rs",
    "stack/ui-web/src/tests/environment.rs",
    "antt/crates/antt-elab/src/fixity/barred.rs",
    "antt/crates/antt-elab/src/lookup.rs",
    "antt/crates/antt-elab/tests/e280_covered_mutual.rs",
    "antt/crates/antt-elab/tests/e280_covered_where.rs",
    "antt/crates/antt-elab/tests/e280_ghost_opus.rs",
    "antt/crates/antt-elab/tests/e280_ghost_waiver.rs",
    "antt/crates/antt-elab/tests/e280_hidden_face.rs",
    "antt/crates/antt-elab/tests/e280_hidden_fixity.rs",
    "antt/crates/antt-elab/tests/e280_hidden_longer.rs",
    "antt/crates/antt-elab/tests/e280_hidden_plain.rs",
    "antt/crates/antt-elab/tests/e280_hidden_where.rs",
    "antt/crates/antt-elab/tests/e280_reading_pairs.rs",
    "antt/crates/antt-elab/tests/e281_offered_by_a_glob.rs",
    "antt/crates/antt-elab/tests/syntax_beside_an_operator.rs",
)
HIDDEN = '#[cfg(panic = "unwind")]'
# The same mark in each spelling, also with more conditions. stack/controls.py (Waiting.left_out) looks for it too, and
# test_source_language.py holds the two together.
HIDES = re.compile(r'#!?\[\s*cfg\s*\((?!not)(?:[^\n]*?|[^\]]*?)panic\s*=\s*"unwind"')
ROOTS = ("src/lib.rs", "src/main.rs", "src/lib.rt", "src/main.rt")
# Built and proved by crypto-proofs.yml instead of stack/rattle.sh.
PROVED_ALONE = ("db-proofs",)


def crates(test_sh):
    """The folders that CRATES of stack/test.sh names."""
    block = re.search(r"^CRATES=\(\n(.*?)^\)", test_sh, re.S | re.M)
    return set(re.findall(r'^\s*"([^:"]+):', block.group(1), re.M)) if block else set()


def crate_of(path):
    parts = path.split("/")
    return parts[1] if len(parts) > 2 and parts[0] == "stack" else None


def state_problems(files, built):
    """What is wrong in a tree: `files` are its tracked paths, `built` the crates of test.sh."""
    out, have = [], set(files)
    for f in sorted(files):
        name = f.rsplit("/", 1)[-1]
        if f.endswith(".rs") and not f.startswith(RUST_ROOTS):
            out.append(f"rust-outside: {f}: Rust source belongs to antt/ (the proof checker), and Rattle's "
                       "Rust dialect to rattle/ and stack/. Write this in Rattle (.rt), or in Python if it is a tool")
        if f.startswith("stack/") and name in ("Cargo.toml", "Cargo.lock", "build.rs"):
            out.append(f"cargo: {f}: a crate of stack/ uses the standard library only and Cargo never builds it; "
                       "name it in CRATES of stack/test.sh instead")
        elif name == "Cargo.toml" and not f.startswith(CARGO):
            out.append(f"cargo: {f}: a new Cargo crate is a new program in Rust. Rattle code needs no Cargo.toml; "
                       "if this must be Rust, add its folder to CARGO in this script and say why in the pull request")
        crate = crate_of(f)
        if crate is None:
            continue
        rest = f.split("/", 2)[2]
        if rest in ROOTS and crate not in built and crate not in PROVED_ALONE:
            out.append(f"crate-not-built: {f}: stack/{crate} is not in CRATES of stack/test.sh, so the "
                       "Rattle compiler (stack/rattle.sh) would not build it. Add its line there")
        if f.endswith(".rs") and name != "build.rs" and not rest.startswith("src/") and not f.startswith(WAITING):
            out.append(f"not-built: {f}: nothing builds a .rs file outside its crate's src/. "
                       f"Move it under stack/{crate}/src/ so that stack/rattle.sh builds it")
        if f.endswith(".rt") and (f[:-3] + ".rs" in have or f[:-3] + "/mod.rs" in have):
            out.append(f"two-files: {f}: the same module also has a .rs file. Rattle refuses a module with two files, "
                       "so the crate does not build. Give the .rs copy another name")
    return out


def hidden(texts):
    """crate -> how many lines hide a test or a module from the Rattle build."""
    count = {}
    for path, text in texts.items():
        if path.endswith((".rs", ".rt")) and crate_of(path):
            count[crate_of(path)] = count.get(crate_of(path), 0) + len(HIDES.findall(text))
    return count


def delta_problems(old_files, new_files, old_hidden, new_hidden):
    """What a change makes worse."""
    out, new = [], set(new_files)
    for crate in sorted(new_hidden):
        was, now = old_hidden.get(crate, 0), new_hidden[crate]
        if now > was:
            out.append(f"hidden-from-rattle: stack/{crate}: {now} lines like {HIDDEN}, and {was} before. What it marks "
                       "is in no build. Write the test so that Rattle runs it too")
    for f in sorted(set(old_files) - new):
        if f.endswith(".rt") and f.startswith(("stack/", "rattle/")) and f[:-3] + ".rs" in new:
            out.append(f"contracts-lost: {f} became {f[:-3]}.rs: a .rs file can hold no contract. Keep the .rt file")
    return out


def comes_back(old_files, new_files, upstream=()):
    """The Rust files that a change brings in; a moved one counts too."""
    known = {*old_files, *upstream, *BEFORE_THE_BAN}
    out = []
    for f in sorted(set(new_files) - known):
        if f.endswith(".rs"):
            how = ("antt/ becomes Rattle, so put this into a file that is there" if f.startswith("antt/") else
                   f"name it {f[:-3]}.rt, and if its code is in the Rust dialect, give it the line #![dialect(Rust)] after its header")
            out.append(f"rust-comes-back: {f}: no new Rust file comes in. We write Rattle: {how}")
        elif f.rsplit("/", 1)[-1] == "Cargo.toml":
            out.append(f"rust-comes-back: {f}: no new Cargo crate comes in. The Rattle compiler needs no Cargo.toml")
    return out


def git(*args):
    return subprocess.run(["git", *args], check=True, capture_output=True, text=True).stdout


def tree(ref):
    """The paths of a commit, and the text of each stack/ file that may have the mark."""
    files = [f for f in git("ls-tree", "-rz", "--name-only", ref).split("\0") if f]
    marked = git("grep", "-lF", '"unwind"', ref, "--", "stack/*.rs", "stack/*.rt").splitlines() if any(
        f.startswith("stack/") for f in files) else []
    texts = {m.split(":", 1)[1]: git("show", m) for m in marked}
    return files, texts


def main(argv):
    base = argv[argv.index("--base") + 1] if "--base" in argv else None
    # As one word, so that tree_checks.py can leave it empty where upstream's main is not here.
    upstream = next((a.split("=", 1)[1] for a in argv if a.startswith("--upstream=")), "")
    files, texts = tree("HEAD")
    problems = state_problems(files, crates(git("show", "HEAD:stack/test.sh")))
    if base:
        old_files, old_texts = tree(base)
        problems += delta_problems(old_files, files, hidden(old_texts), hidden(texts))
        problems += comes_back(old_files, files, tree(upstream)[0] if upstream else ())
    for line in problems:
        print(f"source_language: {line}", file=sys.stderr)
    if problems:
        print(f"source_language: {len(problems)} problem(s). We write Rattle: see the rule "
              "\"We write Rattle\" in CONTRIBUTING.yaml", file=sys.stderr)
        return 1
    print(f"source_language: ok ({sum(f.endswith('.rs') for f in files)} .rs and "
          f"{sum(f.endswith('.rt') for f in files)} .rt files)")
    return 0


if __name__ == "__main__":
    sys.exit(main(sys.argv[1:]))
