#!/usr/bin/env bash
# Copyright 2026 Open Rattle contributors
# SPDX-License-Identifier: Apache-2.0

# reference.sh OUT: on Linux, after bootstrap.sh, writes what compiler_check.ps1 compares rattle.exe with: the sources of the seven
# library crates, the sha256 of the 21 files that the Linux compiler makes of them, the eight first programs with their expected
# output, and the crates and logic of tests/proving_chain.
# Environment: RATTLE, the compiler (default build/rattle). The files of the library carry the compiler's source hash, so they are
# only equal to a Windows build of the same tree.
set -euo pipefail
[ $# = 1 ] || { echo "usage: reference.sh OUT" >&2; exit 2; }
here=$(realpath "$(dirname "$0")")
cd "$here/../../.."
compiler=$(realpath "${RATTLE:-build/rattle}")
[ -x "$compiler" ] || { echo "reference.sh: no compiler at $compiler (run ./bootstrap.sh, or set RATTLE)" >&2; exit 1; }
rm -rf "$1"
mkdir -p "$1"
out=$(realpath "$1")

mkdir -p "$out/lib" "$out/progs" "$out/linux"
libraries=core,os,access,heap,global,alloc,std
declare -A below=([core]="" [global]="core" [os]="core" [access]="core os" [heap]="core access os" [alloc]="core global" [std]="core access alloc global heap os")
for c in core global os access heap alloc std; do
  mkdir -p "$out/lib/$c"
  cp -rL "library/$c/src" "$out/lib/$c/src"
  options=()
  for d in ${below[$c]}; do options+=(--interface "$out/linux/$d.interface" --codegen-interface "$out/linux/$d.codegen-interface"); done
  for kind in interface codegen-interface object; do
    extra=(); [ $kind = object ] && extra=(--baseline)
    "$compiler" $kind --library-crates $libraries --crate-name $c --output "$out/linux/$c.$kind" "${extra[@]}" "${options[@]}" "$out/lib/$c/src/lib.rt"
  done
done
(cd "$out/linux" && sha256sum -- * > ../library.sha256)
[ "$(wc -l < "$out/library.sha256")" = 21 ] || { echo "reference.sh: expected 21 library files" >&2; exit 1; }

for p in grades game_of_life bank rpn word_frequency fraction_arithmetic sequences life; do
  mkdir -p "$out/progs/$p"
  cp "tests/first_programs/$p/src/main.rt" "tests/first_programs/$p/expected.txt" "$out/progs/$p/"
done

# The three crates that Linux proves, with the logic they need: a proving step on Windows has to say that it has no checker.
bash tests/proving_chain/logic.sh "$out/chain"
echo "reference: $(wc -l < "$out/library.sha256") library files, 8 programs"
