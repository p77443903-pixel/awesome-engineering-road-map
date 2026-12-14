# C++ Programming for AI Engineering

> Learning path: Beginner → Intermediate → AI Engineering Foundations

This module teaches modern C++ through practical programming, problem-solving,
memory concepts and mathematical implementations used in AI systems.

## Learning Objectives

By completing this module, learners should be able to:

- Understand C++ syntax, variables, data types and operators.
- Use conditions, loops and functions.
- Work with arrays, vectors and strings.
- Understand references, pointers and memory management.
- Apply object-oriented programming.
- Handle errors using exceptions.
- Separate declarations, implementations and application entry points.
- Compile programs using Clang or GCC.
- Write and execute basic automated tests.
- Connect mathematical operations to AI and machine learning.

## Prerequisites

- Basic computer and terminal knowledge.
- Familiarity with programming concepts is helpful but not required.
- A C++17-compatible compiler (Clang or GCC).

## Current Project: Dot Product

The dot product is a mathematical operation used in linear algebra,
machine learning, neural networks and vector similarity calculations.

For two vectors:

A = [a1, a2, ..., an]
B = [b1, b2, ..., bn]

The dot product is:

A · B = a1*b1 + a2*b2 + ... + an*bn

### Example

A = [1.5, 2.0, -1.0]
B = [4.0, 0.5, 3.0]

A · B = (1.5*4.0) + (2.0*0.5) + (-1.0*3.0)

A · B = 6 + 1 - 3 = 4

Expected output:

    Dot product: 4

## Project Structure

    cpp/
    ├── README.md
    ├── dot_product.hpp
    ├── dot_product.cpp
    ├── main.cpp
    └── tests/
        └── test_dot_product.cpp

### File Responsibilities

| File | Purpose |
|---|---|
| dot_product.hpp | Declares the reusable function |
| dot_product.cpp | Implements the dot product |
| main.cpp | Runs the example application |
| tests/test_dot_product.cpp | Tests expected behavior |
| README.md | Explains the project |

## Compile and Run

From the repository root:

    mkdir -p build

    clang++ -std=c++17 -Wall -Wextra -Wpedantic \
    01-PROGRAMMING/cpp/dot_product.cpp \
    01-PROGRAMMING/cpp/main.cpp \
    -o build/dot_product

    ./build/dot_product

## Run Automated Tests

    clang++ -std=c++17 -Wall -Wextra -Wpedantic \
    01-PROGRAMMING/cpp/dot_product.cpp \
    01-PROGRAMMING/cpp/tests/test_dot_product.cpp \
    -o build/test_dot_product

    ./build/test_dot_product

### Current Test Coverage

- Normal vectors.
- Negative numbers.
- Decimal values.
- Empty vectors.
- Vectors with different dimensions.

The current test suite contains five test cases.

## Important C++ Concepts

### 1. Header Files

A header file declares functions and other interfaces that can be used
by multiple source files.

### 2. Function Implementation

The implementation file contains the actual logic of the function.

### 3. Vectors

`std::vector<double>` represents a dynamically sized collection of
double-precision floating-point numbers.

### 4. References

The function accepts vectors by constant reference:

    const std::vector<double>&

This avoids unnecessary vector copies and prevents accidental modification.

### 5. Exception Handling

The function throws `std::invalid_argument` when vector dimensions differ.

### 6. Compilation and Linking

The compiler translates source files into object code, and the linker
combines the required program components into an executable.

Each executable must have exactly one entry-point function named `main()`.

## Learning Roadmap

| Stage | Topics |
|---|---|
| 01 | C++ Fundamentals |
| 02 | Conditions, Loops and Functions |
| 03 | Arrays, Strings and Vectors |
| 04 | Pointers, References and Memory |
| 05 | Object-Oriented Programming |
| 06 | STL and Problem Solving |
| 07 | File Handling and Exceptions |
| 08 | Data Structures and Algorithms |
| 09 | Modern C++ and Performance |
| 10 | C++ for AI and Numerical Computing |

## Learning Standard

Every completed lesson should include:

1. Learning objectives.
2. Beginner-friendly explanations.
3. English definitions and Hinglish explanations.
4. Syntax and runnable examples.
5. Real-world applications.
6. Exercises and solved examples.
7. Interview questions.
8. Practical projects.
9. Tests and further reading.

## Status

- [x] Initial dot product implementation.
- [x] Separate header and implementation.
- [x] Separate application entry point.
- [x] Five automated test cases passing.
- [ ] Complete C++ fundamentals curriculum.
- [ ] DSA and advanced C++ lessons.
- [ ] AI-oriented C++ projects.

---

Part of the [Awesome Engineering Roadmap](../../README.md).
