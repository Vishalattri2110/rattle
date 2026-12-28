# Copyright 2026 Anthropic PBC
# SPDX-License-Identifier: Apache-2.0

# The steps of ../bootstrap.sh. A crate is named by its Bazel label, without the leading slashes.
#
# Each compiler runs under $RUN_UNDER, if that is set. That has to let it write only to its stage's folder,
# and end all of its processes before it returns.

export LC_ALL=C PATH=$PWD/build/antt:$PATH
# These would choose another antt, other limits than the compiler's, or another library.
unset ANTT TIME MAX_TYPE_DEPTH SEARCH_DEPTH MAX_MACRO_DEPTH LIBRARY
# The checker's names, for a compiler that is linked without it. See write_absent_checker.
absent=build/absent_checker/src/lib.rt

name() {
  echo "${1##*[/:]}"
}

# The folder of a crate. The standard library is in $LIBRARY, if that is set: a compiler may need its own.
folder() {
  local folder=${1%:*}
  if [ "${LIBRARY:-}" ] && [[ $folder == library/* ]]; then folder=$LIBRARY/${folder#library/}; fi
  echo "$folder"
}

# The file of a crate's root module. A generated one is under build/.
root() {
  local folder
  folder=$(folder "$1")
  ls "$folder"/src/{lib,main}.rt "build/$folder/src/lib.rt" 2> /dev/null || true
}

# TARGET=x86_64-windows (windows.sh) adds what a crate lists in `windows.deps` beside its BUILD.bazel: one crate a line.
# TARGET=wasm32-unknown-unknown (../tests/wasm/run.sh) adds `wasm.deps` in the same way.
# Bazel does not read the files, and a Linux build never sets TARGET.
dependencies() {
  local list folder
  folder=$(folder "$1")
  [ "$1" = library/core ] || echo library/core
  sed -En 's|^ *(deps = \[)?"//([^"]*).*|\2|p' "$folder/BUILD.bazel"
  case "${TARGET:-}" in
    x86_64-windows) list=windows.deps ;;
    wasm32-unknown-unknown) list=wasm.deps ;;
    *) return 0 ;;
  esac
  if [ -f "$folder/$list" ]; then cat "$folder/$list"; fi
}

# Lists a crate and all those below it, each after its dependencies.
crates() (
  declare -A seen
  visit() {
    local dependency
    seen[$1]=yes
    for dependency in $(dependencies "$1"); do
      [ "${seen[$dependency]:-}" ] || visit "$dependency"
    done
    echo "$1"
  }
  visit "$1"
)

# build_antt COMPILER. Builds antt with this compiler, as build/antt/antt, or only what has changed of it since the last
# time. It is a dev build: that takes minutes, and only generate_sources and the reference run it.
build_antt() {
  python3 -B ../tools/antt-rattle/build.py "$1" build/antt antt --dev --jobs "${JOBS:-3}" --library "${LIBRARY:-library}"
}

# Writes the three crates that are computed from other sources. Their build files do the same.
generate_sources() {
  mkdir -p build/compiler/{backend/abi/tables/listings,proving/logic-hashes,cli/source-hash}/src
  {
    cat compiler/backend/abi/tables/listings/line.rt
    antt nf --whole --no-cache compiler/backend/abi/tables/assembly/src/Print.antt text | tr -d '"'
  } > build/compiler/backend/abi/tables/listings/src/lib.rt
  hash_logic | compiler/proving/logic-hashes/quote.sh > build/compiler/proving/logic-hashes/src/lib.rt
  hash_compiler | compiler/cli/source-hash/quote.sh > build/compiler/cli/source-hash/src/lib.rt
}

# Every stage puts this hash in the files that it writes.
hash_compiler() {
  local crate folders=()
  for crate in $(crates compiler/cli/rattle | grep -v cli/source-hash); do
    folders+=("$(dirname "$(root "$crate")")")
  done
  bazel/hash_sources.sh $(find "${folders[@]}" -name '*.rt')
}

# The license header of a file of the model of x86, if it has one. The locks' sums leave it out, so it has only comments.
model_header() {
  awk '(NR == 1 && !/^-- Copyright /) || !/^--( [^\r]*)?$/ { exit }
    { header = header $0 "\n" }
    /^-- (SPDX-License-Identifier: |Modified by )/ { printf "%s", header; exit }' "${X86_MODEL:-../x86-model}/$1"
}

model_body() {
  tail -n +$(($(model_header "$1" | wc -l) + 1)) "${X86_MODEL:-../x86-model}/$1"
}

# write_call_table FOLDER. It has to write the same modules as logic/linux/table/call_table.bzl,
# so it keeps their license headers beside that folder, in HEADERS.
write_call_table() {
  local sum file module parent part
  while read -r sum file; do
    module=${file#*/*/*/}
    mkdir -p "$(dirname "$1/$module")"
    { echo "$module:"; model_header "$file"; echo; } >> "$1/../HEADERS"
    model_body "$file" > "$1/$module"
    echo "$sum  $1/$module" | sha256sum --check --status ||
      { echo "$file in the model of x86 differs from logic/linux/table/model.lock" >&2; exit 1; }
    sed -Ei 's/\bX86(User)?\.([A-Z])/RattleCallTable.\2/g' "$1/$module"
  done < logic/linux/table/model.lock

  for module in $(cut -d / -f 4- logic/linux/table/model.lock); do
    parent=$1
    for part in $(tr / ' ' <<< "${module%.antt}"); do
      [ -e "$parent.antt" ] || grep -qsx "pub mod $part" "$parent/Lib.antt" || echo "pub mod $part" >> "$parent/Lib.antt"
      parent+=/$part
    done
  done
}

# Lists the libraries of //bazel:stated_logic with their hashes. It fails if it finds none.
hash_logic() {
  rm -rf build/call-table
  write_call_table build/call-table/src

  sed -En '/name = "(compiler|stated)_logic"/,/^\)/ s|.*"//(.*)": "(.*)",|\1 \2|p' bazel/BUILD.bazel | grep . |
    sed 's|^antt:std|antt/lib|; s|^antt:native|antt/lib/native|; s|^antt:reals|antt/lib/reals|; s|^antt:|antt/port/|' |
    sed 's|^logic/linux/table|build/call-table|' |
    while read -r folder library; do
      files=$(find -L "$folder/src" -name '*.antt' -printf '%P\n' | sort)
      bash bazel/hash_library.sh "$library" "$folder/src" $files
    done
}

# compile_with_antt OUTPUT. Each job takes up to 4 GiB.
compile_with_antt() {
  local crate dependency fit
  for crate in $(crates compiler/cli/bootstrap); do
    echo "$(name "$crate") $PWD/$(root "$crate")" $(for dependency in $(dependencies "$crate"); do name "$dependency"; done)
  done > "$1.crates"

  fit=$(awk '/^MemAvailable/ { print ($2 < 4.3e6 ? 1 : int($2 / 4.3e6)) }' /proc/meminfo)
  JOBS=${JOBS:-$((fit < $(nproc) ? fit : $(nproc)))} WORK=$PWD/$1.work SKIPPED=$PWD/bootstrap/skipped UNCOMPILED=$PWD/bootstrap/uncompiled \
    reference/stage0/stage0.sh --unproved "$1.crates" "$1"
}

# A compiler may be hostile, so a link or a folder that it left is never moved, copied or followed.
require_plain_files() {
  local file
  for file; do
    [ -f "$file" ] && [ ! -L "$file" ] || { echo "error: $file is not a plain file" >&2; exit 1; }
  done
}

# step COMPILER FOLDER CRATE STEP ARGUMENT.. It is for $TARGET, and with the --panic of $PANIC, if those are set.
step() {
  ${RUN_UNDER:-} "$1" "$4" ${TARGET:+--target "$TARGET"} --library-crates core,os,access,heap,global,alloc,std \
    ${PANIC:+--panic "$PANIC"} --crate-name "$(name "$3")" --output "$2/$(name "$3").$4" "${@:5}"
}

# source_step COMPILER FOLDER CRATE STEP
source_step() {
  local dependency options=()
  for dependency in $(dependencies "$3"); do
    dependency=$2/$(name "$dependency")
    options+=(--interface "$dependency.interface" --codegen-interface "$dependency.codegen-interface")
  done
  [ "$4" != object ] || options+=(--baseline)
  step "$@" "${options[@]}" "$(root "$3")"
}

# compile COMPILER FOLDER CRATE [STEP]. Each crate waits only for the interfaces of those before it.
compile() {
  local crate job jobs=()
  for crate in $(crates "$3"); do
    echo "  $(name "$crate")"
    source_step "$1" "$2" "$crate" "${4:-object}" &
    jobs+=($!)
    source_step "$1" "$2" "$crate" interface &
    source_step "$1" "$2" "$crate" codegen-interface
    wait $!
  done
  for job in "${jobs[@]}"; do wait "$job"; done
}

# write_shims COMPILER FOLDER. Writes FOLDER/antt.shims, the functions by which the checker is called.
# The interfaces of compiler/antt and of the crates below it have to be in FOLDER already.
write_shims() {
  source_step "$@" compiler/antt shims
}

# write_absent_checker SHIMS. The checker is built once, by the last stage, and the stages before are linked without it:
# they only compile. This writes a crate that has its names, so that the linker finds them. Nothing calls them there.
write_absent_checker() {
  mkdir -p "$(dirname $absent)"
  {
    echo '//! The names of the checker, for a compiler that is linked without it.'
    sed -En 's/^unsafe extern "C" fn (rattle_shim_[A-Za-z0-9_]*)\(.*/\n#[unsafe(no_mangle)]\nunsafe extern "C" fn \1() { panic!("this compiler has no checker") }/p' "$1"
  } > $absent
  grep -q 'fn rattle_shim_' $absent || { echo "error: $1 names no function of the checker" >&2; exit 1; }
}

# absent_step COMPILER FOLDER STEP OPTION..
absent_step() {
  step "$1" "$2" absent_checker "$3" "${@:4}" --interface "$2/core.interface" --codegen-interface "$2/core.codegen-interface" $absent
}

# optimize COMPILER FOLDER [-O3]. It compiles the whole compiler, by default as a dev build, with no checker.
optimize() {
  local crate job jobs=()
  compile "$1" "$2" compiler/cli/rattle bodies

  for crate in $(crates compiler/cli/rattle); do
    [ ${#jobs[@]} -lt "$(nproc)" ] || { wait "${jobs[0]}"; jobs=("${jobs[@]:1}"); }
    optimize_crate "$1" "$2" "$crate" "${@:3}" &
    jobs+=($!)
  done
  for job in "${jobs[@]}"; do wait "$job"; done
  absent_step "$1" "$2" bodies
  step "$1" "$2" absent_checker object "${@:3}" "$2"/{absent_checker,core}.bodies
}

# optimize_crate COMPILER FOLDER CRATE [-O3]. A crate may inline any function below it.
optimize_crate() {
  local below inputs=() own=$2/$(name "$3")
  for below in $(crates "$3" | sed '$d'); do
    inputs+=("$2/$(name "$below").bodies")
  done
  step "$1" "$2" "$3" object "${@:4}" "$own.bodies" "${inputs[@]}" 2>&1 | sed '/no theorem covers it/d' >&2
}

# link COMPILER FOLDER NAME OPTION..
link() {
  step "$1" "$2" "$3" link --unproved "${@:4}" "$2"/*.object
  require_plain_files "$2/$3.link"
  mv --no-target-directory "$2/$3.link" "$2/$3"
  chmod +x "$2/$3"
}

# link_with_checker COMPILER FOLDER OUTPUT. The compiler of FOLDER again, now with the checker, which COMPILER builds.
# Both have to be built by the same compiler, as they share the library.
link_with_checker() {
  local object
  python3 -B ../tools/antt-rattle/build.py "$1" build/checker --checker build/stage2/antt.shims --jobs "${JOBS:-3}"
  rm -rf "$3"
  mkdir "$3"
  for object in "$2"/*.object; do
    [ "$object" = "$2/absent_checker.object" ] || ln "$object" "$3/"
  done
  ln build/checker/checker.object "$3/"
  link "$1" "$3" rattle
}
