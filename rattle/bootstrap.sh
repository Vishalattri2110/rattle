#!/bin/bash
# Copyright 2026 Anthropic PBC
# SPDX-License-Identifier: Apache-2.0

# Builds the compiler, as build/rattle, with one that is there already.
#
#   Stage 0 is antt, which the given compiler builds.
#   Stage 1 is a slow compiler with no prover, which the given compiler builds.
#   Stage 2 is the whole compiler but for the checker, which stage 1 builds.
#   Stage 3 is a dev build of the same, which stage 2 builds. It is fast enough to run O3.
#   Stage 4 is the same at O3, which stage 3 builds. A checked-in profile guides it; nothing is measured.
#   Stage 5 is that again, which stage 4 builds. The two have to be equal, byte for byte.
#   Then stage 5 builds the checker, and is linked again with it.
#
# The given compiler is trusted, and no stage has a theorem. An older one may be unable to build the library that is
# here: LIBRARY is the folder of its own, and stages 0 and 1 are built with that. With --reference the given compiler
# builds only antt, and antt builds stage 1 with the reference and a proved backend. That takes days, and has to give the
# same compiler.
#
# README.md says where to get a compiler.

set -euo pipefail

usage() {
  printf 'Usage: %s [--reference] COMPILER [LIBRARY]\n' "$0"
}

if [[ $# -eq 1 && ( $1 == -h || $1 == --help ) ]]; then
  usage
  exit 0
fi
reference=
if [[ ${1:-} == --reference ]]; then
  reference=yes
  shift
fi
if [[ $# -eq 0 || $# -gt 2 || $1 == -* ]]; then
  usage >&2
  exit 2
fi

if [[ ! -f $1 || ! -x $1 ]]; then
  printf 'Error: not an executable compiler file: %s\n' "$1" >&2
  exit 2
fi
given=$(realpath -- "$1")
library=
if [[ $# -eq 2 ]]; then
  if [[ ! -f $2/core/src/lib.rt ]]; then
    printf 'Error: not the folder of a standard library: %s\n' "$2" >&2
    exit 2
  fi
  library=$(realpath -- "$2")
fi

cd "$(dirname "$0")"
source bootstrap/steps.sh

rm -rf build/stage{1..5}
mkdir -p build/stage{1..5}

# antt trusts its cache, and two builds that share one overwrite each other's modules.
export ANTT_CACHE_DIR=$PWD/build/stage1/antt-cache

echo "Stage 0"
LIBRARY=$library build_antt "$given"
generate_sources
bootstrap/mounts/generate.sh

echo "Stage 1"
if [ "$reference" ]; then
  compile_with_antt build/stage1/bootstrap
else
  LIBRARY=$library compile "$given" build/stage1 compiler/cli/bootstrap
  link "$given" build/stage1 bootstrap
fi

echo "Stage 2"
# The checker catches a panic, so all of the compiler is built for that from here on.
# shellcheck disable=SC2034 # steps.sh reads it
PANIC=unwind
compile build/stage1/bootstrap build/stage2 compiler/cli/rattle
write_shims build/stage1/bootstrap build/stage2
write_absent_checker build/stage2/antt.shims
absent_step build/stage1/bootstrap build/stage2 object --baseline
link build/stage1/bootstrap build/stage2 rattle

echo "Stage 3"
optimize build/stage2/rattle build/stage3
link build/stage2/rattle build/stage3 rattle

for stage in 4 5; do
  echo "Stage $stage"
  optimize build/stage$((stage - 1))/rattle build/stage$stage -O3 --profile compiler/cli/rattle/profile.txt
  link build/stage$((stage - 1))/rattle build/stage$stage rattle
done

diff --recursive --brief build/stage4 build/stage5
echo "The checker"
link_with_checker build/stage5/rattle build/stage5 build/whole
install build/whole/rattle build/rattle
echo "Stages 4 and 5 are equal. The compiler is build/rattle, and no theorem covers it."
sha256sum build/rattle
