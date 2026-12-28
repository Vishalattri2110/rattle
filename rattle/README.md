# Rattle

*This README is from upstream. "We" in it means the Rattle authors at Anthropic, not Open Rattle.*

This folder contains the Rattle language: its compiler, program logic, standard library and examples. If you are new to Rattle, start with [the guide](docs/GUIDE.md). You rarely need to build the compiler: [Getting a compiler](#getting-a-compiler) says how to download the one that our checks use.

## How it works

- **Contracts**: Functions declare `requires` and `ensures` contracts written in AnTT. The compiler turns each function into proof obligations, discharges the routine ones from the borrow checker, and leaves the rest to a tactic or [handwritten proof](docs/BY_HAND.md).
- **Verified unsafe code**: `unsafe` blocks are verified along with everything else, so a verified program without foreign code has no undefined behavior.
- **A Rust dialect**: Rattle supports a Rust dialect, similar to how Rust handles editions. You can start from [ordinary Rust](tests/dialect/README.md) without contracts and get memory safety proofs, often without manual proof effort.
- **A verified backend**: Proofs are about MIR, the compiler's intermediate representation, and [the backend's theorem](compiler/backend/refinement/README.md) carries them down to the executable for programs without foreign code. The front end, which lowers source to MIR, is proven memory safe apart from its calls into AnTT, but we trust it to be correct.
- **Self-hosting**: The compiler and AnTT are written in Rattle, and [the compiler builds both](#bootstrapping).

## Bootstrapping

The Rattle compiler is written in Rattle, and so is AnTT, which checks its proofs. So an earlier Rattle compiler builds the next one:

1. **Build AnTT**: The given compiler builds AnTT, which computes some of the compiler's sources.
2. **Build a first compiler**: The given compiler builds a slow one, without the checker, from the sources that are here.
3. **Self-host**: That one rebuilds the compiler multiple times, ending with two O3 builds that must match byte for byte. The last build then compiles AnTT once more, and is linked with it.

This trusts the compiler that you start from. `./bootstrap.sh --reference` trusts less of it: there AnTT runs a small Rattle compiler that is itself written in AnTT, with a reference front end and a simple, verified backend, and that builds the first compiler. It has to end with the same bytes. It takes days, and we don't run it in our checks. The given compiler still builds AnTT itself.

The final `rattle` executable is not verified, since we build it without checking proofs. To avoid trusting it to check its own backend, we also [recheck those proofs](bootstrap/recheck/README.md) with AnTT alone. See [the bootstrap's README](bootstrap/README.md) for each stage and what is trusted.

## Limitations

Rattle currently targets x86-64 Linux. Other targets are tracked in [ROADMAP.yaml](../ROADMAP.yaml). The language and standard library are [incomplete](docs/GUIDE.md#what-is-missing).

A verified program can still abort by running out of stack or heap, and the backend's theorem allows a stack overflow at any call. [The threat model](docs/THREAT_MODEL.md) enumerates the trusted base and lists known holes.

## Getting started

You will need x86-64 Linux with AVX2, 16 GiB of memory, about 10 GB of disk, network access, gcc, and [Bazelisk](https://bazel.build/install/bazelisk) installed as `bazel`. [Get a compiler](#getting-a-compiler), put it at `build/rattle`, and then run the following from this folder.

```sh
echo hello | bazel run //tests/programs/cat   # prove a program that copies its input, and run it
bazel test //tests/runner/stack:stack_test    # run a crate's #[test] functions
```

The first build checks the logic and standard library, which takes about 5 minutes on 12 cores. See [`tests/outside`](tests/outside) for how to use Rattle from your own Bazel module.

## Building without proofs

`rattle build --unproved` skips all proofs, which is the fastest way to iterate. Rattle makes no guarantees for these builds, and even safe code can corrupt memory.

```sh
bazel build --output_groups=code //library/{core,os,access,heap,global,alloc,std}
build/rattle build --unproved --crate-name bank --output build/bank \
    --library-crates core,os,access,heap,global,alloc,std \
    $(for c in core os access heap global alloc std; do echo $c=bazel-bin/library/$c/$c.rti; done) \
    bank=tests/first_programs/bank/src/main.rt,core,std
build/bank
```

## Getting a compiler

```sh
python3 -B ../.github/scripts/rattle_compiler.py fetch NEW_FOLDER   # needs gh with a login
```

This downloads the compiler that our checks use, checks its SHA-256 sum, and puts it in `NEW_FOLDER/package/rattle` with its built standard library beside it. It runs on x86-64 Linux. The sources of the library that it was built from are in `NEW_FOLDER/sources/rattle/library`.

## Building from source

You need this only if you change the compiler, the logic or AnTT. It takes a compiler to start from, about two hours on 12 cores with 32 GiB of memory, Python 3, Bash 4.4 or later, the GNU command line tools (coreutils 8.31 or later) with GNU `time`, and the x86 model in `../x86-model`. No other compiler takes part.

```sh
./bootstrap.sh NEW_FOLDER/download/rattle NEW_FOLDER/sources/rattle/library
```

The second word is the library of that compiler: an older compiler may be unable to build the one that is here. Leave it out if the compiler is of these sources. The script builds AnTT and a first compiler, and then rebuilds the compiler with itself four times, checking that the last two builds match byte for byte. Building the checker comes last, and takes most of an hour. The result is in `build/rattle`. A healthy run can be silent for an hour, and it prints a harmless note that some functions aren't compiled.

## Testing

The tests run unverified programs, so we recommend running them in a sandbox. These take about 90 and 45 minutes on 12 cores, and you should allow 32 GiB of memory and 100 GB of disk.

```sh
bazel test --define checked=off //...              # tests, and proofs of the logic, library and examples
bazel test //compiler:proved //compiler:verdicts   # the compiler's own proofs
```

The `rattle` executable checks these proofs itself, with AnTT in it, and it is not verified. You can [recheck the backend's proofs](bootstrap/recheck/README.md) with AnTT alone.

## Layout

| Folder | Contents |
|---|---|
| `compiler/` | The compiler, as ordinary Rattle crates |
| `library/` | `core`, `alloc`, `std` and the allocators, with their proofs |
| `logic/` | The semantics of MIR and the program logic, as AnTT libraries |
| `bootstrap/`, `reference/` | The backend and front end, written in AnTT, that bootstrap the compiler |
| `examples/` | Larger verified programs, such as [a compiler](examples/exprc/README.md), [zlib](examples/zlib/README.md) and [a ray tracer](examples/ray_tracer/README.md) |
| `tests/` | Compiler tests and [smaller verified programs](tests/programs/README.md) |
| `docs/` | The guide, the threat model, and references for [macros](docs/MACROS.md) and handwritten proofs |
| `tools/` | [The formatter](tools/format/README.md), [a tracer](tools/tracer/README.md) and other utilities |
| `bazel/`, `antt/` | Bazel rules and links to AnTT's libraries |
| `third_party/` | Ported code, and the licenses of the projects that Rattle builds on |

Each crate keeps its specifications in `specs/` and its proofs in `proofs/`. See [RELATED_WORK.md](RELATED_WORK.md) and [NOTICE](NOTICE) for the work that Rattle builds on.
