#!/usr/bin/env bash
# Copyright 2026 Open Rattle contributors
# SPDX-License-Identifier: Apache-2.0

# logic.sh OUT: copies the three crates of this folder to OUT, with the logic that proving them needs: the libraries of
# `linux_logic` in bazel/BUILD.bazel, below OUT/seed. OUT/args.rel lists them as NAME=FOLDER, and OUT/hashes has their hashes.
set -euo pipefail
[ $# = 1 ] || { echo "usage: logic.sh OUT" >&2; exit 2; }
here=$(realpath "$(dirname "$0")")
mkdir -p "$1"
chain=$(realpath "$1")
cd "$here/../.."
source bootstrap/steps.sh
root=$PWD
cp -r "$here"/{Lib.antt,app.rt,app_false.rt,low.rt,dep} "$chain/"
: > "$chain/args.rel"
: > "$chain/hashes"
pairs=$(sed -En '/name = "(compiler_logic|stated_logic|logic)"/,/^\)/ s|.*"//(.*)": "(.*)",|\1 \2|p' bazel/BUILD.bazel | grep .)
pairs+=$'\nlogic/linux/host RattleLinuxHost'
write_call_table build/call-table/src
echo "$pairs" | sed 's|^antt:std|antt/lib|; s|^antt:native-text|antt/lib/native-text|; s|^antt:native|antt/lib/native|; s|^antt:reals|antt/lib/reals|; s|^antt:text|antt/lib/native-text|; s|^antt:|antt/port/|; s|^logic/linux/table|build/call-table|' |
  while read -r folder library; do
    case $folder in
      antt/*) src=$root/../$folder/src; dst=seed/$folder/src ;;
      *) src=$root/$folder/src; dst=seed/rattle/$folder/src ;;
    esac
    mkdir -p "$chain/$dst"
    cp -rL "$src/." "$chain/$dst/"
    find "$chain/$dst" -type f ! -name '*.antt' -delete
    echo "$library=$dst" >> "$chain/args.rel"
    files=$(find -L "$src" -name '*.antt' -printf '%P\n' | sort)
    bash bazel/hash_library.sh "$library" "$src" $files >> "$chain/hashes"
  done
