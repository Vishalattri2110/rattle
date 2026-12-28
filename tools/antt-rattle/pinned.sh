#!/bin/bash
# Copyright 2026 Open Rattle contributors
# SPDX-License-Identifier: Apache-2.0
#
# pinned.sh: builds and tests AnTT with the Rattle compiler that CI uses (stack/compiler.sh fetches it).
#
#   pinned.sh [--with VARIANT] build PROGRAM...   the programs, antt and antt-core say, in rattle/build/antt
#   pinned.sh [--with VARIANT] test [WHAT...]     the tests that run_tests.py names so: a package, or one of its test programs
#   pinned.sh --tree ANTT OUT build PROGRAM...    the programs of another copy of antt/, or of a package's own folder, in the folder OUT
#
# VARIANT is a build that tests AnTT (VARIANTS in probe.py); its folder's name ends in -VARIANT.
# JOBS says how many compilers run at once: 3 without it, for a machine with 16 GB.
set -euo pipefail
from=$PWD
cd "$(dirname "$0")/../.."
usage() {
  sed -n '6,11p' tools/antt-rattle/pinned.sh | cut -c3- >&2
  exit 2
}
variant='' tree=''
if [ "${1:-}" = --with ]; then
  [ $# -ge 2 ] || usage
  variant=$2
  shift 2
elif [ "${1:-}" = --tree ]; then
  [ $# -ge 5 ] && [ "$4" = build ] || usage
  tree=$(cd "$from" && cd "$2" && pwd)
  out=$(cd "$from" && mkdir -p "$3" && cd "$3" && pwd)
  shift 3
fi
[ $# -ge 1 ] || usage
what=$1
shift
[ "$what" = test ] || [ $# -ge 1 ] || usage
case $what in build | test) ;; *) usage ;; esac
package=$(bash stack/compiler.sh)
# AnTT is built with the standard library of the compiler's own commit, which was fetched with it.
library=$package/../sources/rattle/library
if [ ! -d "$library" ]; then
  echo "pinned.sh: the sources of the compiler's standard library are not beside $package" >&2
  exit 2
fi
options=(--library "$library" --jobs "${JOBS:-3}")
[ -z "$variant" ] || options+=(--with "$variant")
place=${variant:+-$variant}
if [ -n "$tree" ]; then
  exec python3 -B tools/antt-rattle/build.py "$package/rattle" "$out" "$@" --dev --tree "$tree" "${options[@]}"
fi
if [ "$what" = build ]; then
  exec python3 -B tools/antt-rattle/build.py "$package/rattle" "rattle/build/antt$place" "$@" --dev "${options[@]}"
fi
exec python3 -B tools/antt-rattle/run_tests.py "$package/rattle" "rattle/build/antt-tests$place" "$@" "${options[@]}"
