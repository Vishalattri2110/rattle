# Notices for the `rattle` executable

`rattle` is under the Apache License 2.0. It is linked statically from the work below and nothing else: no crate from a registry, no other compiler's library and no libc is in it. `bootstrap/notices.sh` copies each file unchanged.

| Part | Files |
|---|---|
| The compiler, its libraries, and the work that they adapt | `rattle/` |
| AnTT, and the work that it adapts. These also cover AnTT's libraries, which aren't linked. | `antt/` |
| The model of x86-64, whose table of system calls the checked logic has | `x86-model/` |
