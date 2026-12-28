#!/usr/bin/env bash
# Copyright 2026 Anthropic PBC
# SPDX-License-Identifier: Apache-2.0
# Modified by the Open Rattle contributors, 2026.

# antt devloop — the gate. This script is what "green" means here: run it before every commit and every hand-off.
# The Rattle compiler that CI pins builds AnTT and its tests (../tools/antt-rattle/pinned.sh).
#
#   ./devloop.sh               # whole workspace, every test and every step,
#                              # and the gate for the changes that "What --landing leaves out" names
#   ./devloop.sh --landing     # an ordinary landing's gate: all but what "What --landing leaves out" below lists
#   ./devloop.sh --landing --kernel   # the same, and the steps for a change to a kernel
#   ./devloop.sh antt-terms   # one crate (--landing applies to it too)
#
# JOBS says how many compilers and test programs run at once: 3 without it, for a machine with 16 GB.
# The steps that build nothing come first, then the tests, then the builds that test AnTT in another way.
set -euo pipefail

# What --landing leaves out. The run without the flag leaves out nothing. It is the gate for a change to the cache or
# to what a check reuses after an edit, to checking on several threads, to how steps are counted, to
# a limit on stack or memory, or to code that only an audit build of antt-elab compiles. The last line of a --landing run names what it left out,
# so its log cannot be taken for the whole run's.
# 1. LANDING_SKIP: test programs, as package:test-target (a file under that package's tests/). Each one's own
#    header says what it checks. Each takes minutes by the clock. Most check that two ways of checking the same texts agree:
#    with and without the cache, on one thread and on many.
#    Adding an entry is a reviewed, one-line change; an entry that names no test target fails the run.
# 2. tools/par-tests/landing-skip-tests.txt: single tests of a program that runs, by name. The file's head says more.
# 3. antt-elab's two audit builds and its second reading, and antt-judge's three test builds.
# 4. The steps for a change to a kernel, except where OF_A_KERNEL below says otherwise.
LANDING_SKIP=(antt:schedule_oracle antt:incremental_oracle antt:library_session_oracle antt:walks_oracle
  antt:cli_process_memory antt:parallel_oracle antt:artifact_identity_oracle antt:one_session_oracle
  antt:surface_steps_oracle antt:deep_recursion antt-elab:beneath antt-elab:memory_of_a_chain_of_waits)

cd "$(dirname "$0")"
PINNED=../tools/antt-rattle/pinned.sh

LANDING=""
KERNEL=""
CRATE=""
for arg in "$@"; do
  case "$arg" in
    --landing) LANDING=1 ;;
    --kernel) KERNEL=1 ;;
    -*)
      echo "devloop.sh: unknown option $arg (there are two: --landing and --kernel)" >&2
      exit 2
      ;;
    *)
      if [[ -n "$CRATE" ]]; then
        echo "devloop.sh: at most one crate argument (got: $*)" >&2
        exit 2
      fi
      CRATE="$arg"
      ;;
  esac
done

# The steps for a change to a kernel: the whole run has them, and a --landing run of the workspace when --kernel says so.
OF_A_KERNEL=""
[[ -z "$CRATE" && ( -z "$LANDING" || -n "$KERNEL" ) ]] && OF_A_KERNEL=1
# Among them are the tests of API misuse with debug assertions off, which the runs of antt-terms and antt-text have too.
API_MISUSE=""
[[ "$CRATE" == antt-terms || "$CRATE" == antt-text || -n "$OF_A_KERNEL" ]] && API_MISUSE=1
# The tests that tools/par-tests/landing-skip-tests.txt names, and the audit builds, are antt-elab's.
OF_THE_ELABORATOR=""
[[ -z "$CRATE" || "$CRATE" =~ ^antt-(elab|refiner|tactics|tree|values)$ ]] && OF_THE_ELABORATOR=1
ELAB_CUT=""
ELAB_LONG=""
if [[ -z "$CRATE" || "$CRATE" == antt-elab ]]; then
  if [[ -n "$LANDING" ]]; then ELAB_CUT=1; else ELAB_LONG=1; fi
fi

echo "== docs/debug-only-checks.md matches the debug_assert and debug_assertions lines in the crates' sources (tools/debug-only-places/places.py)"
# A check that runs only with debug assertions guards nothing in a release build, so
# docs/debug-only-checks.md gives each debug_assert! or cfg(debug_assertions) a reason to stay.
# It builds nothing, so it stands early. --cases tests the tool itself first.
python3 tools/debug-only-places/places.py --cases
python3 tools/debug-only-places/places.py --check

echo "== docs/elaborator/codes/ is what the sources declare (tools/codes-page/codes.py)"
# The catalog of the codes of antt's findings, and of the types of their fields, is made from the declarations, doc
# comments and all. A change that adds or rewords a finding, or a type that `shaped!` declares, makes it anew:
# python3 tools/codes-page/codes.py --write
# It builds nothing, so it stands early. --cases tests the tool itself first. (A unit test holds the findings'
# pages to the tables that the compiler makes of the same declarations.)
python3 tools/codes-page/codes.py --cases
python3 tools/codes-page/codes.py --check

echo "== the editor's grammar matches the table of words, and reads the table's samples as the lexer does (tools/words/words.py)"
# The Python tools read the same table, and a unit test checks it against the lexer. This step builds nothing, so it runs early.
python3 tools/words/words.py --check

echo "== the spelling is American (tools/american/american.py)"
python3 tools/american/american.py --check

echo "== the tool that holds a floor under how deep a text may nest passes its own cases (tools/nesting-floor/floor.py --cases)"
# Stand-ins for antt show that the tool tells an antt that ran out of stack from one that stopped for
# another reason, and from a program that is not antt. It builds nothing, so it stands early. The floor
# itself is asked among the tests (crates/antt/tests/nesting_floor_tool.rt), of the build under test.
python3 tools/nesting-floor/floor.py --cases

echo "== the tools that build and test AnTT pass their own tests (../tools/antt-rattle)"
python3 -B -m unittest discover -s ../tools/antt-rattle

echo "== the tool that pastes antt's prints back into the text passes its own cases (tools/paste-back/paste_back.py --cases)"
# Texts written into the tool show that it finds a file's definitions, clauses and places for holes. A stand-in for
# antt shows that it tells whose print a refusal is about. It builds nothing and runs no antt, so it stands early.
python3 tools/paste-back/paste_back.py --cases

echo "== the faults that tools/statement-faults plants still fit this tree, and its table is whole (tools/statement-faults/run.py --self-test)"
# A whole run of the tool, which is no part of this gate, plants faults in a copy of the elaborator, each at a line
# that it finds by the line's text. A change that rewords such a line hears of it here: the tool's README says what
# to do then. This step builds nothing and runs no antt, so it stands early.
python3 tools/statement-faults/run.py --self-test

echo "== the faults that tools/match-faults plants still fit this tree, and its table is whole (tools/match-faults/run.py --self-test)"
# As the step above, for the compiler of matches (crates/antt-matches and the part of antt-elab that calls it).
python3 tools/match-faults/run.py --self-test

echo "== the tool that compares two builds on sketches passes its own cases (tools/sketch-sweep/sweep.py --cases)"
# Texts written into the tool show that it finds a file's clauses and makes each a hole. Made-up reports and stand-ins
# for antt show that it sees and names each kind of difference. It builds nothing and runs no antt, so it stands early.
python3 tools/sketch-sweep/sweep.py --cases

echo "== the tool that makes long mismatches passes its own cases (tools/long-mismatches/long_mismatches.py --cases)"
# A text written into the tool shows that it plants each kind of slip. Made-up messages show that it tells a refusal that shows
# where its two sides differ from one that cuts the place away. It builds nothing and runs no antt, so it stands early.
python3 tools/long-mismatches/long_mismatches.py --cases

echo "== the tool that runs right texts under ladders of limits passes its own cases (tools/limit-ladder/limit_ladder.py --cases)"
# Stand-ins for antt show that it fails where a right text is called refused, and that each of its controls fails a sweep
# that checked nothing: a ladder that was never met, a wrong text that is not counted. It builds nothing and runs no antt, so it stands early.
python3 tools/limit-ladder/limit_ladder.py --cases

echo "== no \`use\` path below a library's root begins with a module of the library's top (tools/own-library-paths/own_library_paths.py)"
# A path's first name is to be looked up in the scope of the module that writes it, where a module at the top
# of the library is not in scope. The tool prints each line that is to change; without --check it rewrites them. It reads the texts of the
# libraries that project files declare, and no text inside a Rust test. It builds nothing, so it stands early. --cases tests the tool first.
python3 tools/own-library-paths/own_library_paths.py --cases
# (without mathlib/, the Mathlib library)
OURS=()
for it in */; do [[ $it == mathlib/ || $it == target/ ]] || OURS+=("$it"); done
python3 tools/own-library-paths/own_library_paths.py --check --beside port/cubical cubical port/cubical/overrides "${OURS[@]}"

echo "== each crate links what it may (tools/dependencies/dependencies.py: the kernels, the elaborator's crates, antt-core, and the allowlist in Cargo.toml)"
# It reads the manifests alone. --cases tests the tool itself first.
python3 tools/dependencies/dependencies.py --cases
python3 tools/dependencies/dependencies.py --check

echo "== antt-judge keeps no global state (docs/kernel/judge.md)"
if grep -RnE '(^|[^'"'"'[:alnum:]_])static[[:space:]]+(mut[[:space:]]+)?[A-Z_]+[[:space:]]*:|thread_local!' kernels/judge/src; then
  echo "kernels/judge KEEPS NO GLOBAL STATE: sessions in one process must not see each other. Pass the state as an argument."
  exit 1
fi
echo "   ok"

echo "== the proved kernel keeps two global values, both of the process (docs/kernel/proved.md)"
STATICS=$(grep -RhoE '^[[:space:]]*(pub[^ ]* )?static [^=]*|thread_local!' kernels/proved/{.,kernel,store,wide}/src | LC_ALL=C sort | tr -d '\n')
if [[ "$STATICS" != "pub(super) static MOVES: [bool; 256] static HEAPS: AtomicUsize static HOLDS: [bool; 256] static OVERFLOW_PANICS: LazyLock<bool> static RIGID: [bool; 256] " ]]; then
  echo "THE PROVED KERNEL KEEPS NO GLOBAL STATE but HEAPS and OVERFLOW_PANICS, beside the constant tables HOLDS, MOVES and RIGID. Pass the state as an argument. Found: $STATICS"
  exit 1
fi
echo "   ok"

echo "== antt-bytes, antt-formats and the elaborator's four crates keep no global state (docs/elaborator/crates.md)"
for crate in antt-bytes antt-formats antt-refiner antt-tactics antt-tree antt-values; do
  if grep -RnE '(^|[^'"'"'[:alnum:]_])static[[:space:]]+(mut[[:space:]]+)?[A-Z0-9_]+[[:space:]]*:|thread_local!|std::(\{.*\b)?(env|fs)\b|std::\{$|\b(option_)?env!' "crates/$crate/src"; then
    echo "crates/$crate KEEPS NO GLOBAL STATE AND READS NO FILE OR ENVIRONMENT: sessions in one process must not see each other. Pass the state as an argument. This check can't read a 'use std::{' that spans lines, so write one use for each."
    exit 1
  fi
done
echo "   ok"

echo "== no address is taken without a reason"
# (freed memory is used again, so a table that outlives what it points at finds another thing, in some runs; raw.rt holds the unsafe code)
mapfile -t KERNELS < <(find kernels -type d -name src)
TAKEN=$(grep -RnE -B1 --include='*.rt' 'as_ptr\(|\.addr\(\)|ptr::from_(ref|mut)|\*(const|mut) ' "${KERNELS[@]}" crates/antt-{matches,refiner,tactics,tree,values}/src)
UNEXPLAINED=$(awk '/[-:][0-9]+[-:] *\/\/ \(address: / { ok = 1; next } /^[^:]*:[0-9]+:/ && !ok && !/^[^:]*(\/raw\.rt|tests[^:]*):/ { print } { ok = 0 }' <<<"$TAKEN")
if [[ -n "$UNEXPLAINED" ]]; then
  echo "$UNEXPLAINED"
  echo "THESE LINES TAKE AN ADDRESS. Use a number that the code gives out itself. If what it points at outlives every use, say so on the line above: // (address: WHY)"
  exit 1
fi
echo "   ok"

echo "== only antt-core's tests in tests/with_elab name the elaborator (docs/core-checker.md)"
if grep -RlE 'antt_(elab|matches|refiner|tactics|tree|values)' crates/antt-core/tests/core crates/antt-core/tests/common.rt; then
  echo "crates/antt-core MAY NOT DEPEND ON THE ELABORATOR, other than in tests/with_elab: it exists so that a verdict need not rest on it (docs/core-checker.md)."
  exit 1
fi
echo "   ok"

echo "== each library and program forbids unsafe code, but for six"
MAY="crates/antt-appendvec/src/lib.rt kernels/judge/src/lib.rt crates/antt-process-sys/src/lib.rt crates/antt-values/src/lib.rt kernels/proved/src/lib.rt kernels/proved/store/src/lib.rt "
FORBID='^#!\[forbid(unsafe_code)\]$'
MAY=$(xargs -n 1 <<<"$MAY" | LC_ALL=C sort | tr '\n' ' ')
mapfile -t ROOTS < <(find crates kernels tools/agda2antt -path '*/src/lib.rt' -o -path '*/src/main.rt' -o -path '*/src/bin/*.rt')
LACK=$(grep -L "$FORBID" "${ROOTS[@]}" | LC_ALL=C sort | tr '\n' ' ')
NAME=$(grep -R unsafe_code --include='*.rt' crates kernels tools | grep -v -e ":${FORBID#^}" -e '^[^:]*:[[:space:]]*//' -e '^kernels/judge/src/term.rt:' | cut -d: -f1 | LC_ALL=C sort -u | tr '\n' ' ')
if [[ "$LACK" != "$MAY" || "$NAME" != "$MAY" ]]; then
  echo "UNSAFE CODE: only these files may allow it: $MAY"
  echo "These lack #![forbid(unsafe_code)]: $LACK"
  echo "These name the lint in another way: $NAME"
  echo "Put the attribute at the top of a new library or program, and move unsafe code into antt-appendvec or antt-process-sys."
  exit 1
fi
# (these two deny it at their roots and allow it for one module; four calls into the judge's stand in its term.rt)
if [[ "$(grep -cE '\bunsafe\b' kernels/judge/src/term.rt)" != 4 ]]; then
  echo "UNSAFE CODE IN kernels/judge/src/term.rt is four calls of src/raw.rt, and no more."
  exit 1
fi
for crate in kernels/judge crates/antt-values; do
  FOUND=$(grep -RnE 'unsafe_code|\bunsafe\b' "$crate" --include='*.rt' | grep -v -e "^$crate/src/raw.rt:" -e '^kernels/judge/src/term.rt:' | cut -d: -f1,3-)
  if [[ "$FOUND" != "$crate/src/lib.rt:#![deny(unsafe_code)]"$'\n'"$crate/src/lib.rt:#[allow(unsafe_code)]" ]] \
    || [[ "$(grep -A1 -F '#[allow(unsafe_code)]' "$crate/src/lib.rt" | tail -n 1)" != "mod raw;" ]]; then
    echo "UNSAFE CODE IN $crate belongs in src/raw.rt alone: lib.rt denies it, and allows it for 'mod raw;'. Found:"
    echo "$FOUND"
    exit 1
  fi
done
# (the proved kernel's: raw.rt, and the calls that make a heap)
FOUND=$(grep -RcE '\bunsafe\b' kernels/proved --include='*.rt' | grep -v -e ':0$' -e '^kernels/proved/store/src/raw' -e '^kernels/proved/store/src/life/tests\.rt:' | LC_ALL=C sort | tr '\n' ' ')
if [[ "$FOUND" != "kernels/proved/src/lib.rt:2 kernels/proved/store/src/life.rt:3 " ]]; then
  echo "UNSAFE CODE OF THE PROVED KERNEL belongs in kernels/proved/store/src/raw.rt, but for three lines of life.rt there and two of kernels/proved/src/lib.rt. Found, with counts of lines: $FOUND"
  exit 1
fi
echo "   ok"

echo "== trusted admission is granted in three places (antt-terms trust.rt: under crates/ only antt-elab's cache_grant and session/kernel.rt, and antt-core's lib.rt, make the grant)"
# TrustedAdmission::granted_by_the_user() is the leave to put UNCHECKED items into a session
# (what antt check takes from its cache; docs/packaging.md §4.3a). Under crates/, tests aside, it is
# made in cache_grant of crates/antt-elab/src/artifact.rt, and in session/kernel.rt and antt-core's lib.rt to put a kernel behind a session; a fourth call site there
# would be a new way for unchecked items to enter the kernel — a design decision, not an edit.
# (comment lines and the constructor's own definition do not count; nothing outside crates/ is
# searched; a tripwire against an unreviewed call site, not a proof: an edit can evade a grep)
GRANTS=$(grep -Rn --include='*.rt' 'granted_by_the_user' crates \
  | grep -v -e '/tests/' -e '/tests\.rt:' -e 'fn granted_by_the_user' -e '^[^:]*:[0-9]*:[[:space:]]*//' || [[ $? -eq 1 ]])
if [[ $(printf '%s\n' "$GRANTS" | cut -d: -f1 | sort | tr '\n' ' ') != "crates/antt-core/src/lib.rt crates/antt-elab/src/artifact.rt crates/antt-elab/src/session/kernel.rt " ]]; then
  echo "TRUSTED ADMISSION must be granted once in crates/antt-elab/src/artifact.rt, once in session/kernel.rt there and once in crates/antt-core/src/lib.rt; found:"
  printf '%s\n' "${GRANTS:-  (no grant at all)}"
  exit 1
fi
echo "   ok"

echo "== orphan modules (a src/*.rt file that no 'mod' declares is silently not compiled)"
# For each src/**/X.rt under crates/ and kernels/ other than lib/main and src/bin/*: lib.rt or main.rt in the same directory,
# or <dir>.rt beside the directory, must declare 'mod X;', or take the file in by include!. An undeclared file compiles to
# nothing and its tests never run, with no warning; that is the failure this step exists for.
fail=0
while IFS= read -r -d '' f; do
  base=$(basename "$f" .rt)
  dir=$(dirname "$f")
  case "$base" in lib|main) continue ;; *) ;; esac
  [[ "$(basename "$dir")" == bin && "$(basename "$(dirname "$dir")")" == src ]] && continue
  if ! grep -qsE "^[[:space:]]*(pub(\([^)]*\))?[[:space:]]+)?mod[[:space:]]+${base}[[:space:]]*;|^[[:space:]]*include!\\(\"([a-z_]+/)?${base}\\.rt\"\\);" \
       "$dir/lib.rt" "$dir/main.rt" "${dir}.rt"; then
    echo "ORPHAN MODULE: $f — no 'mod ${base};' and no include! of it in $dir/{lib,main}.rt or ${dir}.rt"
    fail=1
  fi
done < <(find crates kernels -path '*/src/*' -name '*.rt' -print0)
[[ $fail -eq 0 ]] || exit 1
echo "   ok"

echo "== the generators below join broken lines rightly (tools/unbroken/unbroken.py --cases)"
python3 tools/unbroken/unbroken.py --cases

echo "== lib/native's Laws.antt and Nat.antt are the tool's output (tools/carry-nat/carry_nat.py --check)"
# Both are written whole from the signatures of lib/src/Nat.antt (tools/carry-nat/README.md).
# The tool names the file that differs from what it would write.
python3 tools/carry-nat/carry_nat.py --check

echo "== lib/native-text's TextLaws.antt and TextLemmas.antt are the tool's output (tools/carry-text/carry_text.py --check)"
# Both are written whole from the signatures of lib/src/List.antt (tools/carry-text/README.md).
# The tool names the file that differs from what it would write.
python3 tools/carry-text/carry_text.py --check

echo "== the table of invisible characters is the tool's output (tools/invisible-characters/invisible_characters.py --check)"
# crates/antt-text/src/invisible_table.rt is generated from the Unicode data named in
# tools/invisible-characters/README.md. The tool says what to do if the table was edited by hand,
# or if this machine's Python carries another Unicode version.
python3 tools/invisible-characters/invisible_characters.py --check
echo "   ok"

echo "== private names in public signatures (tools/private-exposure; warn-only)"
# Why it matters and how it counts: the tool's docstring. Warn-only: what it finds never fails the
# gate (--strict is for after the ports are cleaned up); the self-test, and a crash of the tool, do
# fail it, being about the tool rather than the tree. The table lists the modules where a law
# record is exposed; --all lists every module with any exposure.
python3 tools/private-exposure/private_exposure.py --self-test
python3 tools/private-exposure/private_exposure.py lib/src port/seplogic/src port/collections/src

echo "== the tool that mends private names in public types (tools/shown-private): its self-test"
python3 tools/shown-private/migrate.py --self-test

APPLIES=()
if [[ -n "$LANDING" ]]; then
  for s in "${LANDING_SKIP[@]}"; do
    [[ -z "$CRATE" || "$CRATE" == "${s%%:*}" ]] && APPLIES+=("$s")
  done
fi

echo "== test${APPLIES:+ (--landing: without ${APPLIES[*]})}"
# A test that bears this reason and is missing from the list would run in no gate.
MARKED=$(grep -RF '#[ignore = "a minute or more: devloop.sh runs it without --landing"]' crates/antt-elab/src | wc -l) || true
LISTED=$(grep -c '^[a-z]' tools/par-tests/landing-skip-tests.txt)
if [[ "$MARKED" -ne "$LISTED" ]]; then
  echo "$MARKED tests of antt-elab are ignored as 'devloop.sh runs it without --landing', and tools/par-tests/landing-skip-tests.txt names $LISTED. Add the missing name or the missing #[ignore]."
  exit 1
fi
SKIPS=()
for s in ${APPLIES[@]+"${APPLIES[@]}"}; do SKIPS+=(--skip "$s"); done
bash "$PINNED" test ${CRATE:+"$CRATE"} ${SKIPS[@]+"${SKIPS[@]}"} ${ELAB_LONG:+--long}

# The builds that test AnTT in another way: VARIANTS in ../tools/antt-rattle/probe.py says what each does.
if [[ -n "$API_MISUSE" ]]; then
  echo "== the tests of API misuse, with debug assertions off"
  bash "$PINNED" --with release test antt-text:antt_text_doors
fi
if [[ -n "$OF_A_KERNEL" ]]; then
  echo "== the build with a second kernel compiles"
  bash "$PINNED" --with recheck build antt
fi
if [[ -z "$LANDING" && -n "$OF_THE_ELABORATOR" ]]; then
  echo "== each comparison that the elaborator decides, asked of the kernel too"
  bash "$PINNED" --with audit-comparisons test antt:fixture_gate antt:port_gate
  echo "== each term that is read back, evaluated again"
  bash "$PINNED" --with audit-read-back test antt-values antt-refiner antt-tactics antt:fixture_gate antt:port_gate
  echo "== the second reading, and its controls (tools/second-reading)"
  bash "$PINNED" --with second-reading build antt
  SECOND=$(mktemp -d)
  trap 'rm -rf "$SECOND"' EXIT
  python3 tools/second-reading/run.py ../rattle/build/antt-second-reading/antt "$SECOND/run"
  bash tools/second-reading/fresh.sh ../rattle/build/antt-second-reading/antt "$SECOND/fresh" lib
fi
if [[ -z "$LANDING" && ( -z "$CRATE" || "$CRATE" == antt-judge ) ]]; then
  echo "== antt-judge's tests in its three test builds (docs/kernel/judge.md)"
  bash "$PINNED" --with plain-way test antt-judge
  bash "$PINNED" --with lower-at-once test antt-judge
  bash "$PINNED" --with any-unix test antt-judge antt-values
fi

GREEN="devloop green${CRATE:+ ($CRATE)}"
if [[ -n "$LANDING" ]]; then
  GREEN+=" — LANDING RUN"
  [[ ${#APPLIES[@]} -eq 0 ]] || GREEN+=": left out test target(s) ${APPLIES[*]}"
  if [[ -n "$ELAB_CUT" ]]; then
    GREEN+="; the tests that tools/par-tests/landing-skip-tests.txt names; antt-elab's two audit builds and its second reading"
  fi
  [[ -n "$CRATE" && "$CRATE" != antt-judge ]] || GREEN+="; without antt-judge's three test builds"
  if [[ -n "$API_MISUSE" ]]; then
    GREEN+="; with the tests of API misuse"
  else
    GREEN+="; WITHOUT the tests of API misuse, so not the gate of a change to antt-terms or to a kernel"
  fi
  [[ -n "$CRATE$OF_A_KERNEL" ]] || GREEN+="; without the build with a second kernel"
  GREEN+="; the whole run is the same command without --landing"
fi
echo "$GREEN"
