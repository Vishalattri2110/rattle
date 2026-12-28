#!/usr/bin/env bash
# Copyright 2026 Open Rattle contributors
# SPDX-License-Identifier: Apache-2.0

# run.sh COMPILER OUT: proves three crates with no Bazel, up to the verdict. low has the prelude only, dep has
# `fn seven() -> u8 ensures { result == 7 }`, and app calls it. Then it asks for a proof that dep gives 8, which has to be refused.
# So it needs a compiler with its checker. OUT is a new folder.
set -euo pipefail
[ $# = 2 ] || { echo "usage: run.sh COMPILER OUT" >&2; exit 2; }
compiler=$(realpath "$1")
mkdir "$2"
chain=$(realpath "$2")
bash "$(dirname "$0")/logic.sh" "$chain"
cd "$chain"
export ANTT_CACHE_DIR=$chain/antt-cache
logic=(--logic-hashes hashes)
while read -r l; do logic+=(--logic "$l"); done < args.rel
mkdir -p out
run() { local step=$1 crate=$2; shift 2; "$compiler" "$step" --crate-name "$crate" --library-crates low --threads 8 --output "out/$crate.$step" "$@"; }
proving() { run "$@" "${logic[@]}" --checked-logic low.logic; }
"$compiler" logic --crate-name low --library-crates low --threads 8 --output low.logic "${logic[@]}" low.rt
run interface low low.rt
proving contracts low low.rt
proving theorem low low.rt --antt Lib.antt=Lib.antt --contracts out/low.contracts
run interface dep --interface out/low.interface dep/lib.rt
proving contracts dep --interface out/low.interface --contracts out/low.contracts dep/lib.rt
proving theorem dep dep/lib.rt --antt Lib.antt=Lib.antt --interface out/low.interface --contracts out/low.contracts --contracts out/dep.contracts
proving theorem app app.rt --antt Lib.antt=Lib.antt --interface out/low.interface --contracts out/low.contracts --interface out/dep.interface --contracts out/dep.contracts
run verdict app out/low.theorem out/dep.theorem out/app.theorem "${logic[@]}" --checked-logic low.logic
[ -s out/app.verdict ] || { echo "run.sh: no verdict was written" >&2; exit 1; }

status=0
"$compiler" theorem --crate-name app --library-crates low --threads 8 --output out/false.theorem app_false.rt \
  --antt Lib.antt=Lib.antt --interface out/low.interface --contracts out/low.contracts --interface out/dep.interface \
  --contracts out/dep.contracts "${logic[@]}" --checked-logic low.logic > refused.txt 2>&1 || status=$?
[ "$status" != 0 ] || { echo "run.sh: the false claim was accepted" >&2; exit 1; }
[ ! -e out/false.theorem ] || { echo "run.sh: a theorem of the false claim was written" >&2; exit 1; }
grep -q "tactic doesn't prove" refused.txt || { echo "run.sh: the false claim was refused for another reason:" >&2; cat refused.txt >&2; exit 1; }
echo "three crates proved, and the false claim refused; the verdict is $(sha256sum < out/app.verdict | cut -c1-64)"
