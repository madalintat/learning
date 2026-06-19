# shell-in-c

Building a Unix shell from scratch in C. This is the Phase 1 "build" track — it forces
pointers, memory, syscalls, and the process model while Nand2Tetris explains *why* they
exist underneath.

## Run it

```sh
make run      # compiles and starts the shell
```

You'll get a `$` prompt that says "command not found" for everything. That's stage 1.

## Stages (each one = a session + a log entry)

- [x] **1. REPL** — read a line, print `command not found`
- [ ] **2. exit** builtin — `exit 0` quits
- [ ] **3. echo** builtin
- [ ] **4. type** builtin — is a name a builtin or a program?
- [ ] **5. run programs** — `fork()` + `execvp()`
- [ ] **6. PATH** lookup
- [ ] **7. pwd / cd**
- [ ] **8. quoting** (single, double, backslash)
- [ ] **9. redirection** (`>`, `>>`, `2>`)
- [ ] **10. pipes** (`|`)

Reference for the spec: [CodeCrafters "Build your own Shell"](https://codecrafters.io/).

> One-layer-down prompt while you build: what does `fork()` *actually* return, and why
> twice? What is a file descriptor, really? Log the answer.
