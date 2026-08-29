# Setting Up

A small C toolkit built to configure and validate a Unix development environment, written as part of my first-year Epitech coursework.

> This is a school project completed as part of my Bachelor's coursework in Computer Science at Epitech.

## About

This project implements a set of C utilities (`algo.c`, `error.c`, `settings_up.c`) built on top of a small personal standard-library clone (`my_getnbr`, `my_putchar`, `my_putstr`, `my_strlen`, `my_put_nbr`...), organized into a reusable static library (`lib/my`). It was an early exercise in structuring a C project properly: separating library code from application code, writing a multi-target Makefile, and handling errors cleanly.

## What I did

Solo project. I designed the file layout, wrote the Makefile (with a nested Makefile for the `lib/my` static library), implemented the algorithm and error-handling logic, and built the personal C library used across later projects.

## Skills

- C programming fundamentals (pointers, memory, string handling)
- Writing and linking a static library from scratch
- Makefile design (multi-directory builds, recursive targets)
- Defensive error handling in C
- Unix toolchain basics (gcc, ar, make)

## Build & run

```sh
make
```

Compiles `lib/my` into a static library, then builds the main binary using it.

## Tech stack

C · GNU Make · gcc
