# algos

A collection of standard algorithm implementations in C++, primarily focused on competitive programming and fundamental data structures.

## Project Overview

This repository contains C++ source files for various algorithmic topics. It serves as a personal reference for competitive programming and algorithm study.

### Key Files
- `NumTheory.cpp`: Implementations of number theory algorithms (e.g., divisors, modular exponentiation, etc.).
- `SearchSort.cpp`: Implementations of searching and sorting algorithms (e.g., Bubble Sort, Merge Sort).

## Building and Running

The project does not currently use a build system like Make or CMake. Files are intended to be compiled individually.

### Compilation
To compile a file (e.g., `NumTheory.cpp`), use `g++`:

```bash
g++ -O3 NumTheory.cpp -o NumTheory
```

### Execution
Run the compiled binary:

```bash
./NumTheory
```

## Development Conventions

- **Fast I/O:** The `HARSHIT` macro is used for synchronization with standard streams:
  ```cpp
  #define HARSHIT ios_base::sync_with_stdio(0), cin.tie(0), cout.tie(0)
  ```
- **Debugging:** A `debug(x)` macro is available for local testing, which is disabled if `ONLINE_JUDGE` is defined.
- **Optimization:** Source files often include GCC pragmas for performance:
  ```cpp
  #pragma GCC optimize("03,unroll-loops")
  #pragma GCC target("avx2,bmi,bmi2,lzcnt,popcnt")
  ```
- **Style:** The codebase follows a standard competitive programming style, using `long long` (aliased to `ll`) for large integers and `using namespace std;`.
