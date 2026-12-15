# C++ Project Progression Pathway

## Project Ladder Diagram

```mermaid
flowchart TD
    P1["STAGE 1: Beginner (Levels 1-2)<br/>CLI Math & Unit Converter<br/>Functions, const references, loops"]
    P2["STAGE 2: Intermediate (Level 3)<br/>RAII File & Memory Buffer Wrapper<br/>Classes, destructors, RAII ownership"]
    P3["STAGE 3: Advanced (Level 4)<br/>Generic Matrix & Dot Product Engine<br/>Templates, std::vector, move semantics"]
    P4["STAGE 4: Production (Level 5)<br/>CMake Library with ASan & Unit Tests<br/>CMakeLists.txt, unit tests, Sanitizers"]
    P5["STAGE 5: Capstone (Level 6 Specialization)<br/>Python-Bound C++ Fast Tensor Kernel<br/>pybind11, SIMD / OpenMP / Inference"]

    P1 --> P2
    P2 --> P3
    P3 --> P4
    P4 --> P5
```

## Project Specifications (Termux `clang++` & `cmake` Ready)

1. **Stage 1 — CLI Math & Unit Converter (Levels 1–2):** Modular functions passing data by `const` reference, compiled with `clang++ -std=c++20 -Wall -Wextra`.
2. **Stage 2 — RAII File & Buffer Wrapper (Level 3):** Custom class managing a file handle or dynamic array that releases resources automatically in its destructor.
3. **Stage 3 — Generic Matrix & Dot Product Engine (Level 4):** Template-based linear algebra module using `std::vector`, `std::span`, and move semantics (builds directly on `01-PROGRAMMING/cpp/`).
4. **Stage 4 — CMake Library with ASan & Unit Tests (Level 5):** Multi-file CMake build with automated tests passing cleanly under `-fsanitize=address,undefined`.
5. **Stage 5 — Domain Capstone (Level 6):** High-speed C++ matrix/inference kernel exposed to Python via `pybind11` (or an embedded/systems/game project from your chosen track).
