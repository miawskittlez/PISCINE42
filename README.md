# PISCINE42

**UPDATED:** December 1, 2026

This repository contains my work from the 42 Piscine. It includes C exercises,
shell exercises, and Rush projects.

## Organization

- `C00`–`C09` and `C11`: C modules, with exercises in folders such as `ex00`.
- `SHELL00` and `SHELL01`: shell exercises.
- `RUSH00` and `RUSH02`: Rush projects.

## How to use

Open a module and exercise folder to view its source files. Compile C exercises
according to their requirements. For example, a standalone program can be
compiled with:

```sh
cc -Wall -Wextra -Werror source.c -o program
./program
```

Function-only exercises need a separate `main` or test file to run. Use an
included `Makefile` for projects that provide one.
