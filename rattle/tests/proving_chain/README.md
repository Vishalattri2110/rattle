<!-- Copyright 2026 Open Rattle contributors -->
<!-- SPDX-License-Identifier: Apache-2.0 -->

# Three crates, proved step by step

`run.sh COMPILER OUT` proves three small crates with the compiler's own steps and no Bazel: `logic`, then `interface`, `contracts` and `theorem` of each crate, then `verdict`. Then it asks for a proof of `app_false.rt`, which claims a wrong result. The compiler has to refuse it for that reason, and write no theorem.

`.github/workflows/rattle-programs.yml` runs it with each new compiler, so it also shows that the checker inside that compiler works. `logic.sh OUT` writes only the crates and the logic they need. `tests/windows/compiler/reference.sh` uses it too.
