# Building AnTT on macOS

AnTT is written in Rattle, and the Rattle compiler makes programs for x86-64 Linux. It does not make macOS programs yet (#998). So on a Mac, build and run AnTT in a Linux container, which works on Apple silicon through Rosetta.

## Steps

1. Start an x86-64 Linux container. With [Colima](https://github.com/abiosoft/colima), from `antt/`:

   ```sh
   colima start rattle-linux --arch aarch64 --vm-type vz --vz-rosetta \
     --cpu 6 --memory 16 --mount "$PWD/..:w"
   docker run --rm -it --platform linux/amd64 -v "$PWD/..:/w" -w /w/antt ubuntu:24.04 bash
   ```

   In it, install what the build needs: `apt-get update && apt-get install -y python3 time`.
2. Get a Rattle compiler and build `antt`, as [Getting started](../README.md#getting-started) says.
3. Check the standard library to confirm that it works:

   ```sh
   build/antt check lib
   ```

   It should end with `85 module(s), 2178 declaration(s) admitted, 0 not`.

4. Try the primer's worked files:

   ```sh
   cd docs/primer && ../../build/antt check src
   ```

   `src/Holes.antt` reports errors on purpose, because it shows how holes look. Everything else is admitted.

Give the VM what your Mac can spare: a build with `--dev` is content with 16 GB, and so is the optimized one if nothing runs beside it.

## Getting help

Open an issue with your macOS version, chip and the last 20 lines of the build output.
