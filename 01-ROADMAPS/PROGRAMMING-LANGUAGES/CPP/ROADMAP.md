# C++ Engineering Roadmap (Levels 0–7)

> **From Zero to Systems, High-Performance Computing & AI Inference Engineer** — Dependency-based and Termux (`clang++` / `cmake`) friendly.

---

## 1. Complete Learning Levels & Dependency Order

### LEVEL 0 — Compiler, Build Pipeline & Environment Setup
* **Prerequisites:** Basic terminal navigation.
* **Subtopics:**
  * **Toolchain Setup:** Installing `clang++` or `g++` and `cmake` (`pkg install clang cmake` in Termux).
  * **4-Stage Build Pipeline:** Preprocessing (`#include`, `#define`) → Compilation (`.cpp` to assembly) → Assembly (to `.o` object files) → Linking (combining `.o` files into an executable).
  * **Essential Compiler Flags:** `clang++ -std=c++20 -Wall -Wextra -Wpedantic -O2 main.cpp -o app`.
  * **Headers vs. Source Files:** Separating declarations (`.hpp` with `#pragma once`) from definitions (`.cpp`).
* **Gate to Level 1:** Compile and run a multi-file C++ program from the terminal with warnings enabled.

### LEVEL 1 — Core Syntax, Types & Control Flow
* **Prerequisites:** Level 0.
* **Subtopics:**
  * **Static Typing & Fundamental Types:** `int`, `long long`, `uint32_t`/`int64_t` (`<cstdint>`), `float`, `double`, `char`, `bool`, `void`, `auto`, and `sizeof()`.
  * **Variables & Constness:** Uniform initialization (`{}`), `const`, and compile-time `constexpr`.
  * **Operators & Control Flow:** Arithmetic, relational, logical, bitwise (`&`, `|`, `^`, `<<`, `>>`), `static_cast`, `if`/`else`, `switch`, `for`, range-based `for (const auto& x : items)`, `while`.
  * **Functions & Parameter Passing:** Function overloading, default arguments, pass-by-value vs. pass-by-reference (`T&`) vs. pass-by-const-reference (`const T&`).
* **Gate to Level 2:** Write modular functions using `const auto&` to avoid unnecessary copies.

### LEVEL 2 — Memory Model, Pointers, Arrays & Strings
* **Prerequisites:** Level 1.
* **Subtopics:**
  * **Stack vs. Heap Memory:** Automatic stack storage vs. dynamic heap allocation and object lifetimes.
  * **Raw Pointers & References:** Memory addresses (`&`), dereferencing (`*`), `nullptr`, pointer arithmetic, and pointers vs. references.
  * **Arrays & Modern Strings:** Fixed C-arrays, `std::array`, `std::string`, and non-owning `std::string_view` (C++17).
  * **Dynamic Memory Pitfalls:** How `new` / `delete` work, and avoiding dangling pointers, double frees, and memory leaks.
* **Gate to Level 3:** Explain why returning a pointer or reference to a local stack variable causes undefined behavior.

### LEVEL 3 — Object-Oriented Design & RAII
* **Prerequisites:** Level 2.
* **Subtopics:**
  * **Structures & Classes:** `struct` vs. `class`, `public`/`private`/`protected`, member initializer lists, and `const` member functions.
  * **Object Lifecycle & RAII:** Constructors, destructors (`~ClassName()`), and **RAII** (tying memory, files, and locks to object scope).
  * **Copy Semantics & Rule of 3/5/0:** Copy constructor, copy assignment, shallow vs. deep copy, and preferring the Rule of Zero.
  * **Inheritance & Polymorphism:** Base/derived classes, `virtual` functions, `override`, `final`, pure virtual interfaces (`= 0`), and virtual destructors.
* **Gate to Level 4:** Implement a resource-managing class using RAII so resources release automatically on scope exit.

### LEVEL 4 — Modern C++ (C++17/20/23) & STL
* **Prerequisites:** Level 3.
* **Subtopics:**
  * **Smart Pointers (`<memory>`):** `std::unique_ptr` (`std::make_unique`), `std::shared_ptr` (`std::make_shared`), and `std::weak_ptr`.
  * **Move Semantics:** Lvalues vs. rvalues, rvalue references (`T&&`), `std::move`, and move constructors.
  * **Templates & Generic Programming:** Function/class templates and C++20 `concepts`.
  * **STL Containers & Algorithms:** `std::vector`, `std::deque`, `std::array`, `std::unordered_map`, `std::map`, `std::unordered_set`, `std::span`, iterators, lambdas, `<algorithm>` (`std::sort`, `std::transform`), and C++20 `std::ranges`.
  * **Error Handling:** `try`/`catch`, `noexcept`, `std::optional`, `std::variant`, and C++23 `std::expected`.
* **Gate to Level 5:** Build a generic, leak-free matrix or data utility using `std::vector`, `std::unique_ptr`, templates, and STL algorithms.

### LEVEL 5 — Build Systems, Testing, Debugging & Tooling
* **Prerequisites:** Level 4.
* **Subtopics:**
  * **Modern CMake:** `CMakeLists.txt`, `add_executable`, `add_library`, `target_include_directories`, `target_link_libraries`, and out-of-source `build/`.
  * **Debugging & Sanitizers:** `lldb`/`gdb` and `-fsanitize=address,undefined` (ASan & UBSan).
  * **Testing & Static Analysis:** Unit tests (`Catch2`/`GoogleTest`), `clang-format`, `clang-tidy`, and `.gitignore` hygiene.
* **Gate to Level 6:** Configure a CMake project with automated unit tests passing under AddressSanitizer.

### LEVEL 6 — Domain Specializations
Choose one primary track from Section 3 below.

### LEVEL 7 — Concurrency, Low-Level Performance & Frontier
* **Prerequisites:** Level 5 + Level 6.
* **Subtopics:** `std::thread`, `std::jthread`, `std::mutex`, `std::scoped_lock`, `std::condition_variable`, `std::atomic`, memory ordering, CPU cache locality, C++20 coroutines, and C++23 `std::mdspan`.

---

## 2. Why Each Topic Matters & Industry Applications

| Topic | Prerequisites | Why It Is Needed | Where It Is Used in Industry | Immediate Next Topic |
| :--- | :--- | :--- | :--- | :--- |
| **Compiler & Build Pipeline** | Terminal basics | Explains linker errors, headers, and optimization flags | Production C++ builds, cross-compilation, CI pipelines | Core Syntax & Types |
| **Pass-by-Const-Reference** | Functions | Avoids copying large objects while preventing mutation | High-throughput APIs, math/vector libraries, game loops | Stack/Heap & Pointers |
| **Stack vs. Heap & Pointers** | References | Direct control over memory layout and lifetimes | Embedded firmware, OS kernels, custom allocators | RAII & Classes |
| **RAII & Destructors** | Classes & Pointers | Prevents resource leaks even when errors occur | Database drivers, file/socket wrappers, GPU handles | Smart Pointers & Move |
| **Smart Pointers (`unique_ptr`)** | RAII | Expresses clear ownership in the type system | Modern C++ codebases, engine resource managers | Move Semantics & STL |
| **Move Semantics (`std::move`)** | Smart Pointers | Transfers heap buffers in $O(1)$ instead of copying | `std::vector` reallocations, tensor buffers, networking | Templates & STL |
| **`std::vector` & `unordered_map`** | Templates | Cache-friendly arrays and $O(1)$ average lookups | Real-time analytics, ML feature stores, compilers | STL Algorithms & CMake |
| **CMake & Sanitizers** | Multi-file STL | Scales builds and catches memory corruption early | Enterprise repos, robotics stacks, inference engines | Specialization Tracks |
| **`pybind11` / C-API Bridges** | Templates & CMake | Runs compiled C++ loops from Python at native speed | `PyTorch`, `NumPy`, `llama.cpp`, custom AI kernels | AI/HPC Specialization |

---

## 3. Specialization Tracks (Level 6)

* **Track 1 — AI & High-Performance Computing (HPC):** Cache-friendly layouts → SIMD intrinsics → `OpenMP` → `pybind11` / `nanobind` → `CUDA` / `HIP` → `ONNX Runtime` C++ API & `ggml` / `llama.cpp` inference engines.
* **Track 2 — Systems Programming:** POSIX syscalls (`mmap`, `epoll`, `io_uring`) → Processes & IPC → TCP/UDP sockets → Custom arena/pool allocators → `Protobuf` / `FlatBuffers`.
* **Track 3 — Embedded & Robotics:** `<cstdint>`, `volatile`, register manipulation → Heap-free deterministic containers → `arm-none-eabi-gcc` & `FreeRTOS` → `ROS 2` (`rclcpp`).
* **Track 4 — Game Development & Graphics:** Fixed-timestep loops → `Raylib` / `SDL2` / `OpenGL` / `Vulkan` → ECS architecture (`EnTT`) → Physics & `Unreal Engine` C++.
* **Track 5 — Competitive Programming:** Fast I/O → STL mastery (`priority_queue`, `set`, `unordered_map`) → Graphs (BFS/DFS/Dijkstra/DSU) → Dynamic programming & segment trees.

---

## 4. Industry Technology Radar

| Classification | Technologies & Standards |
| :--- | :--- |
| **FOUNDATION** | Value/reference semantics, stack/heap model, RAII, templates, `std::vector`, `std::unique_ptr`, move semantics |
| **INDUSTRY CORE** | C++17 & C++20, `CMake`, `Clang`/`GCC`/`MSVC`, `GoogleTest`/`Catch2`, `ASan`/`UBSan`, `clang-format`, `clang-tidy`, `pybind11` |
| **EMERGING** | C++23 (`std::mdspan`, `std::expected`, `std::print`), `nanobind`, `ggml`/`llama.cpp` edge inference, C++20 `std::ranges` & `concepts` |
| **EXPERIMENTAL** | C++20 Named Modules (`import std;` — build-system support still maturing); C++26 Reflection & Contracts proposals |

---

## 5. Authoritative References & Official Documentation

* **cppreference (Standard Library & Language Reference):** https://en.cppreference.com/w/
* **C++ Core Guidelines (Bjarne Stroustrup & Herb Sutter):** https://isocpp.github.io/CppCoreGuidelines/CppCoreGuidelines
* **ISO C++ Foundation:** https://isocpp.org/
* **Compiler Explorer (Inspect Assembly Live):** https://godbolt.org/
* **LLVM / Clang & Sanitizers Docs:** https://clang.llvm.org/docs/
* **Official CMake Documentation:** https://cmake.org/documentation/
* **pybind11 Documentation:** https://pybind11.readthedocs.io/
