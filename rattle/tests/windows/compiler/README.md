<!-- Copyright 2026 Open Rattle contributors -->
<!-- SPDX-License-Identifier: Apache-2.0 -->

# `rattle.exe` against the Linux compiler

Nothing here is proved. The test runs on a Windows machine and compares `rattle.exe` with what the Linux compiler wrote.

1. On Linux, after `bootstrap.sh`: `bootstrap/windows.sh` writes `build/windows/` (`rattle.exe`, `std\`, `SHA256SUMS`), and `tests/windows/compiler/reference.sh OUT` writes the reference.
2. Copy `build/windows`, the reference and this folder to the Windows machine, and run `run.cmd -Build DIR -Reference DIR` (Windows PowerShell 5.1).

It prints one line for each of four steps: `--help`; the 21 library files equal by sha256 to the Linux compiler's; the eight first programs compiled, linked, run and compared with `expected.txt`; and a proving step refused, since this compiler has no proof checker. The exit code is the number of the first step that failed. `-Plant byte|expected|refusal` breaks one input on purpose, and the step it belongs to (2, 3, 4) must then fail.

`.github/workflows/windows-compiler.yml` does both steps on GitHub, with the three plants.
