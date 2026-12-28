# Bootstrapping

The Rattle compiler is written in Rattle, and so is AnTT, which checks its proofs. An earlier Rattle compiler builds both. See [building from source](../README.md#building-from-source) for the commands.

## Stages

`bootstrap.sh` runs a fixed schedule, similar to rustc's.

| Stage | Built by | Result |
|---|---|---|
| 0 | The given compiler | AnTT, a dev build |
| 1 | The given compiler | A slow compiler without the prover |
| 2 | Stage 1 | The whole compiler but for the checker |
| 3 | Stage 2 | A dev build, which is fast enough to run O3 |
| 4 | Stage 3 | An O3 build |
| 5 | Stage 4 | Another O3 build, which must match stage 4 byte for byte |
| Last | Stage 5 | AnTT as the compiler's checker, at O3, linked with stage 5 |

Until the last step, a small crate stands in for the checker, and ends the program if anything asks for a proof.

With `--reference`, AnTT makes stage 1 instead of the given compiler. That takes days, and has to give the same bytes at the end; no check of ours runs it. AnTT then runs a small Rattle compiler that is itself written in AnTT. [The reference front end](../reference/README.md) lowers source to MIR, and a simple backend in `backend/` turns that MIR into an executable. This backend is verified against [the same theorem](../compiler/backend/refinement/README.md) as the main compiler, and AnTT checks its proof directly. That theorem assumes that the reference's MIR never faults, which we don't prove.

## Rechecking proofs

The `rattle` executable normally checks proofs itself, so a buggy compiler could accept a bad proof. For a program without `async`, assembly, or foreign code, you can instead [recheck its proofs](recheck/README.md) with AnTT alone and then compile it with the bootstrap backend.

## What is trusted

- The compiler that you start from. It builds AnTT and stage 1. With `--reference` it builds AnTT only.
- AnTT.
- With `--reference`, the reference front end, which is not verified.
- The semantics of MIR and the model of x86 and Linux.
- The shell scripts that drive the build.

The final `rattle` executable is not verified, since `bootstrap.sh` builds it, and the AnTT in it, without checking proofs. [BACKEND.md](BACKEND.md) has the precise theorem, the full trusted base and the backend's design.
