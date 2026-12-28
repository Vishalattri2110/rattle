#!/usr/bin/env bash
# Copyright 2026 Open Rattle contributors
# SPDX-License-Identifier: Apache-2.0

# run.sh COMPILER CHECKER.object OUT: runs the tests that call the checker itself: those of compiler/antt and of
# compiler/proving/drafts, the names of compiler/proving/quote, and the cases of compiler/proving/statements.
# Bazel builds the same programs for their proofs, but without the checker, so there they can't run.
# Run it after bootstrap.sh, which writes the generated crates: as run.sh build/rattle build/checker/checker.object OUT.
# OUT is a new folder.
set -euo pipefail
shopt -s inherit_errexit
[ $# = 3 ] || { echo "usage: run.sh COMPILER CHECKER.object OUT" >&2; exit 2; }
compiler=$(realpath "$1")
checker=$(realpath "$2")
mkdir "$3"
out=$(realpath "$3")
cd "$(dirname "$0")/../.."
source bootstrap/steps.sh
# The checker unwinds, so what is linked with it does too.
PANIC=unwind
jobs=${JOBS:-3}
tested=(compiler/antt/tests:antt_tests compiler/proving/drafts/tests:drafts_tests)
programs=(compiler/proving/quote/tests:names compiler/proving/statements/tests/check)
mkdir "$out"/{lib,harness,log}

# build CRATE ROOT OPTION..: the crate's object, after its interfaces, which the crates above it wait for
build() {
  local crate=$1 root=$2 below options=() exports=()
  shift 2
  for below in $(uses "$crate"); do
    options+=(--interface "$out/lib/$below.interface" --codegen-interface "$out/lib/$below.codegen-interface")
  done
  step "$compiler" "$out/lib" "$crate" interface "$@" "${options[@]}" "$root"
  step "$compiler" "$out/lib" "$crate" codegen-interface "$@" "${options[@]}" "$root"
  for below in $(all_below "$crate"); do exports+=("$out/lib/$below.bodies"); done
  {
    step "$compiler" "$out/lib" "$crate" bodies "$@" "${options[@]}" "$root"
    touch "$out/lib/$(name "$crate").ready"
    # A crate may inline any function below it.
    for below in $(all_below "$crate"); do
      while [ ! -e "$out/lib/$below.ready" ]; do [ ! -e "$out/failed" ] || exit 1; sleep 0.2; done
    done
    step "$compiler" "$out/lib" "$crate" object "$out/lib/$(name "$crate").bodies" "${exports[@]}" 2>&1 | sed '/no theorem covers it/d' >&2
  } || { touch "$out/failed"; exit 1; } &
  while [ "$(jobs -rp | wc -l)" -ge "$jobs" ]; do wait -n; done
}

# A harness is a crate of this script's own, on the crate that it runs.
uses() {
  local crate
  case $1 in
    harness/*) echo core; echo alloc; echo std; echo "${1#harness/}" | sed 's/_harness$//' ;;
    *) for crate in $(dependencies "$1"); do name "$crate"; done ;;
  esac
}

declare -A label
all_below() {
  local crate
  case $1 in
    harness/*) for crate in $(crates "${label[$(sed 's|harness/||; s/_harness$//' <<< "$1")]}"); do name "$crate"; done ;;
    *) for crate in $(crates "$1" | sed '$d'); do name "$crate"; done ;;
  esac
}

# link_test CRATE: the program $out/NAME, with the checker
link_test() {
  local below objects=()
  for below in $(all_below "$1") "$(name "$1")"; do objects+=("$out/lib/$below.object"); done
  step "$compiler" "$out" "$1" link --unproved "${objects[@]}" "$checker"
  mv "$out/$(name "$1").link" "$out/$(name "$1")"
  chmod +x "$out/$(name "$1")"
}

for crate in $(for top in "${tested[@]}" "${programs[@]}"; do crates "$top"; done | awk '!seen[$0]++'); do
  tests=
  if [[ " ${tested[*]} " == *" $crate "* ]]; then tests=--tests; fi
  build "$crate" "$(root "$crate")" $tests
done
cp bazel/harness/{plain,protocol}.rt "$out/harness/"
for crate in "${tested[@]}"; do
  label[$(name "$crate")]=$crate
  build "harness/$(name "$crate")_harness" "$out/harness/plain.rt"
done
wait
[ ! -e "$out/failed" ] || { echo "run.sh: a crate did not build" >&2; exit 1; }

failed=0 ran=0
# judge NAME STATUS WANTED LOG
judge() {
  ran=$((ran + 1))
  if [ "$2" = "$3" ]; then echo "ok $1"; else echo "FAILED $1: status $2, not $3"; tail -n 5 "$4"; failed=$((failed + 1)); fi
}

for crate in "${tested[@]}"; do
  name=$(name "$crate")
  link_test "harness/${name}_harness"
  options=()
  for below in $(uses "$crate"); do
    options+=(--interface "$out/lib/$below.interface" --codegen-interface "$out/lib/$below.codegen-interface")
  done
  step "$compiler" "$out/lib" "$crate" test-list --tests "${options[@]}" "$(root "$crate")"
  while read -r id test expected text; do
    [ "$expected" != ignored ] || continue
    wanted=50
    [ "$expected" != panics ] || wanted=132
    status=0
    timeout 300 "$out/${name}_harness" "$id" < /dev/null > "$out/log/$name.$id" 2>&1 || status=$?
    if [ -n "$text" ] && [ "$expected" = panics ]; then
      grep -qF -- "$(printf "$(sed 's/../\\x&/g' <<< "$text")")" "$out/log/$name.$id" || status="$status without its message"
    fi
    judge "$name::$test" "$status" "$wanted" "$out/log/$name.$id"
  done < "$out/lib/$name.test-list"
done

bash tests/proving_chain/logic.sh "$out/chain"
export LOGIC_HASHES=$out/chain/hashes
logic=()
while IFS='=' read -r library folder; do logic+=("$library" "$out/chain/$folder"); done < "$out/chain/args.rel"
for crate in "${programs[@]}"; do link_test "$crate"; done
status=0
"$out/names" "$out/cache-names" "${logic[@]}" > "$out/log/names" 2>&1 || status=$?
judge names "$status" 0 "$out/log/names"
# The library's folder without the proofs and lemmas that use what the compiler writes about it.
mkdir -p "$out/core/proofs"
cp -RL library/core/src library/core/specs "$out/core/"
cp -RL library/core/proofs/Impls library/core/proofs/Impls.antt "$out/core/proofs/"
while IFS= read -r lemma; do
  parent="$(dirname "$lemma").antt"
  sed -i "/^pub mod $(basename "$lemma" .antt)$/d" "$parent"
  rm "$lemma"
done < <(grep -rl '^use Rattle\.core\.mir' "$out/core/specs")
status=0
"$out/check" "$out/cache-check" "${logic[@]}" -- --test "$out/core" compiler/proving/statements/tests/cases > "$out/log/check" 2>&1 || status=$?
judge cases "$status" 0 "$out/log/check"

echo "$ran tests that call the checker ran, $failed failed"
[ "$failed" = 0 ] && [ "$ran" -gt 2 ]
