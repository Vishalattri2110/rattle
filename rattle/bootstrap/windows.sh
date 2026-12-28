#!/usr/bin/env bash
# Copyright 2026 Open Rattle contributors
# SPDX-License-Identifier: Apache-2.0

# Builds the compiler for Windows, as build/windows/rattle.exe, from the tree's compiler (on Linux, after bootstrap.sh).
#
# What it does, with the compiler that bootstrap.sh built (build/rattle, or RATTLE=...):
#   1. checks its inputs, and says what is missing
#   2. builds link_windows (compiler/cli/link_windows) for Linux: the program that links for Windows and has no proof
#   3. compiles std, and the crates below compiler/cli/rattle, for x86_64-windows (`--target`; a file NAME.windows.rt takes
#      the place of NAME.rt)
#   4. links build/windows/rattle.exe
#   5. writes build/windows/SHA256SUMS: the sha256 of rattle.exe
#
# This rattle.exe has no proof checker (compiler/antt/src/facade.windows.rt): it compiles with `--unproved` only.
# Nothing in here is proved: every step is `--unproved`, and the steps that prove refuse a Windows program.
# Two runs write the same bytes (rattle/tests/windows/compiler/README.md says how to check).
# Environment: RATTLE (the compiler), OUT (default build/windows). REUSE=1 keeps the objects of an earlier run in OUT (steps 2 and 3).
set -euo pipefail

[ $# = 0 ] || { echo "usage: windows.sh" >&2; exit 2; }

cd "$(dirname "$0")/.."
source bootstrap/steps.sh

compiler=${RATTLE:-$PWD/build/rattle}
out=${OUT:-$PWD/build/windows}

# 1. Inputs.
missing=()
[ -x "$compiler" ] || missing+=("the compiler $compiler (run ./bootstrap.sh first, or set RATTLE)")
[ -f build/compiler/cli/source-hash/src/lib.rt ] || missing+=("build/compiler/cli/source-hash/src/lib.rt (written by bootstrap.sh: generate_sources)")
if [ ${#missing[@]} -gt 0 ]; then
  echo "windows.sh: missing:" >&2
  printf '  %s\n' "${missing[@]}" >&2
  exit 1
fi
compiler=$(realpath "$compiler")
mkdir -p "$out"
out=$(realpath "$out")
target=x86_64-windows
libraries=core,os,access,heap,global,alloc,std

# 2. link_windows, for Linux. Its folder holds only its own objects, since `link` takes all that it finds.
echo "link_windows"
if [ -z "${REUSE:-}" ] || [ ! -x "$out/linux/link_windows" ]; then
  rm -rf "$out/linux"
  mkdir -p "$out/linux"
  compile "$compiler" "$out/linux" compiler/cli/link_windows
  link "$compiler" "$out/linux" link_windows
fi
link_windows=$out/linux/link_windows

# 3. std and the compiler for Windows. TARGET makes each step read NAME.windows.rt, and `dependencies` list the crates
# that a crate needs on Windows only (compiler/cli/windows.deps).
echo "std and compiler crates for $target"
if [ -z "${REUSE:-}" ] || [ ! -f "$out/objects/rattle.object" ]; then
  rm -rf "$out/objects"
  mkdir -p "$out/objects"
  TARGET=$target compile "$compiler" "$out/objects" compiler/cli/rattle
fi

# 4. rattle.exe
echo "rattle.exe"
objects=()
for object in "$out"/objects/*.object; do
  [ "$object" = "$out/objects/rattle.object" ] || objects+=("$object")
done
rm -f "$out/rattle.exe"
"$link_windows" link --unproved --target $target --library-crates "$libraries" --crate-name rattle \
  --output "$out/rattle.exe" "$out/objects/rattle.object" "${objects[@]}"
[ -s "$out/rattle.exe" ] || { echo "windows.sh: no rattle.exe was written" >&2; exit 1; }

# 5. What the Windows machine takes: rattle.exe, the library for Windows, and the hash.
rm -rf "$out/std"
mkdir -p "$out/std"
for crate in core os access heap global alloc std; do
  cp "$out"/objects/$crate.interface "$out"/objects/$crate.codegen-interface "$out"/objects/$crate.object "$out/std/"
done
(cd "$out" && sha256sum rattle.exe > SHA256SUMS && cat SHA256SUMS)
