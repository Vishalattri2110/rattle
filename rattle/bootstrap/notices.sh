#!/bin/bash
# Copyright 2026 Anthropic PBC
# SPDX-License-Identifier: Apache-2.0

# Copies the licenses and notices of everything in build/rattle and build/checked.tar.gz to build/notices,
# which has to go wherever those go. It needs no network and no build.

set -euo pipefail
shopt -s inherit_errexit
export LC_ALL=C

cd "$(dirname "$0")/../.."
out=$PWD/rattle/build/notices
rm -rf "$out"
mkdir -p "$out"

# notices_in FOLDER prints the paths of its licenses and notices.
notices_in() {
  find "$1" -path "$1/build" -prune -o -type f \( -name 'LICEN[CS]E*' -o -name 'UNLICEN[CS]E*' \
    -o -name 'NOTICE*' -o -name 'COPYING*' -o -name 'COPYRIGHT*' -o -name 'AUTHORS*' \) -print
}

# The checked logic has x86-model's table of system calls.
cp --parents $(notices_in rattle) $(notices_in antt) $(notices_in x86-model) "$out"
cp rattle/bootstrap/notices.md "$out/README.md"
echo "The notices are in build/notices."
