# C++98 module 02: Ad-hoc polymorphism, operator overloading, canonical form

A fixed-point number class in orthodox canonical form, with comparison, arithmetic and increment operators. Part of [cpp98](https://mlrcbsousa.github.io/cpp98-00/), a personal learning project of nine modules of small C++98 programs.

- Docs for this module: https://mlrcbsousa.github.io/cpp98-00/module-02/
- Runner (source and recorded runs in the browser): https://mlrcbsousa.github.io/cpp98-00/demo/#02

## Exercises

| Folder | Exercise | What it does |
| --- | --- | --- |
| [`ex00`](ex00/) | Fixed-point number | Default constructor, copy constructor, copy assignment and destructor, each printing, around an int with 8 fractional bits. |
| [`ex01`](ex01/) | Conversions | Builds the number from int and float, converts back with toInt and toFloat, and prints with operator<<. |
| [`ex02`](ex02/) | Operators | Comparison, arithmetic and the four increment and decrement operators, plus static min and max for const and non-const values. |
| [`ex03`](ex03/) | Point in triangle | bsp tells whether a point is strictly inside a triangle, using the fixed-point class for coordinates. Points on an edge or a vertex are outside. |

## Build and test

```bash
make            # builds every exercise in its folder (or: make -C ex00)
make test       # recorded runs, built with AddressSanitizer, LeakSanitizer and UBSan
make help       # all targets
```

Each exercise compiles with `-Wall -Wextra -Werror -std=c++98` and no external libraries. `tests/run.sh` builds each one with sanitizers and compares its output, error output, exit code and written files with the cases in `tests/cases/`; see [testing](https://mlrcbsousa.github.io/cpp98-00/testing/). CI runs it with g++ and clang++.

## AI usage

An AI assistant helped write the docs, the test harness and recorded cases, and the browser runner; the exercise code is my own.
