# Rust Engineering Roadmap (Levels 0–7)

> **From Zero to Memory-Safe Systems, High-Speed AI Tooling & Backend Engineer** — Dependency-based, Termux (`pkg install rust`) friendly, and industry-aligned.

---

## 1. Complete Learning Levels & Dependency Order

### LEVEL 0 — Toolchain, Cargo & Environment Setup
* **Prerequisites:** Basic terminal navigation.
* **Subtopics:**
  * **Toolchain Installation:** Installing `rustup` and `rustc` + `cargo` (`pkg install rust` in Termux on Android; `rustup` on Linux/macOS/Windows).
  * **Cargo Workflow:** Initializing projects (`cargo new`), fast type-checking (`cargo check`), building (`cargo build --release`), running (`cargo run`), and managing `Cargo.toml` + `Cargo.lock`.
  * **Code Quality Tools:** Auto-formatting with `cargo fmt` and catching anti-patterns early with `cargo clippy`.
* **Gate to Level 1:** Create a Cargo project, add an external crate, and run it cleanly with zero `cargo clippy` warnings.

### LEVEL 1 — Core Syntax, Immutability & Control Flow
* **Prerequisites:** Level 0.
* **Subtopics:**
  * **Variables & Mutability:** Immutable-by-default bindings (`let`), explicit mutability (`let mut`), constants (`const`), and variable shadowing.
  * **Data Types:** Scalar types (`i32`, `i64`, `u8`, `usize`, `f32`, `f64`, `bool`, `char`) and compound types (tuples, fixed-size arrays).
  * **Expressions vs. Statements:** Block expressions returning values, `if`/`else` expressions, `loop` (with return values), `while`, and `for` range iteration.
  * **Functions:** Parameter/return type annotations and implicit tail-expression returns.
* **Gate to Level 2:** Write modular functions using expression-oriented control flow and immutable defaults.

### LEVEL 2 — Ownership, Borrowing & Lifetimes
* **Prerequisites:** Level 1.
* **Subtopics:**
  * **Stack vs. Heap & Ownership Rules:** Single owner per value, automatic drop when scope ends (RAII), and move semantics vs. `Copy` types.
  * **References & Borrowing:** Immutable references (`&T`), mutable references (`&mut T`), and the borrow checker rule (many readers OR one writer).
  * **Strings & Slices:** Owned heap `String` vs. borrowed string slice `&str`, and slice views (`&[T]`).
  * **Lifetimes:** How the compiler verifies reference validity and when explicit lifetime annotations (`'a`) are required in structs and functions.
* **Gate to Level 3:** Explain why dangling references are rejected at compile time and fix common borrow-checker errors without unnecessary `.clone()` calls.

### LEVEL 3 — Structs, Enums, Pattern Matching & Error Handling
* **Prerequisites:** Level 2.
* **Subtopics:**
  * **Structs & Methods:** Named-field structs, tuple structs, `impl` blocks, associated functions (`Self::new`), and `#[derive(Debug, Clone, PartialEq)]`.
  * **Algebraic Data Types (`enum`):** Enums carrying typed data variants and exhaustive pattern matching with `match`, `if let`, and `let else`.
  * **Explicit Null & Error Handling:** Replacing null with `Option<T>` and exceptions with `Result<T, E>`, the `?` propagation operator, and ergonomic error crates (`thiserror` for libraries, `anyhow` for applications).
* **Gate to Level 4:** Build a file/config parser using `enum`, `match`, `Result`, and `?` without calling `.unwrap()` on untrusted input.

### LEVEL 4 — Collections, Generics, Traits & Iterators
* **Prerequisites:** Level 3.
* **Subtopics:**
  * **Standard Collections:** `Vec<T>`, `String`, `HashMap<K, V>`, `HashSet<T>`, and `VecDeque<T>`.
  * **Generics & Traits:** Defining shared behavior with `trait`, implementing traits for types, trait bounds (`T: Display + Clone`, `where` clauses), static dispatch (`impl Trait`) vs. dynamic dispatch (`Box<dyn Trait>`).
  * **Closures & Zero-Cost Iterators:** Closure capture modes (`Fn`, `FnMut`, `FnOnce`) and lazy iterator chains (`.iter()`, `.map()`, `.filter()`, `.collect()`).
* **Gate to Level 5:** Write generic functions constrained by traits that process collections via lazy iterator pipelines.

### LEVEL 5 — Smart Pointers, Concurrency & Modular Testing
* **Prerequisites:** Level 4.
* **Subtopics:**
  * **Smart Pointers:** Heap allocation (`Box<T>`), single-threaded reference counting (`Rc<T>`), interior mutability (`RefCell<T>`), and thread-safe shared state (`Arc<Mutex<T>>` / `Arc<RwLock<T>>`).
  * **Fearless Concurrency:** Spawning OS threads (`std::thread::spawn`), message passing (`std::sync::mpsc` channels), and how `Send` and `Sync` traits prevent data races at compile time.
  * **Modules & Automated Testing:** Visibility (`pub`, `mod`, `use`), crate structure (`lib.rs` + `main.rs`), unit tests (`#[cfg(test)]`, `#[test]`), and integration tests (`tests/`).
* **Gate to Level 6:** Share state safely across multiple threads using `Arc` and channels, verified with `cargo test`.

### LEVEL 6 — Domain Specializations
Choose one primary track from Section 3 below.

### LEVEL 7 — Async Runtimes, Macros & Unsafe Frontier
* **Prerequisites:** Level 5 + Level 6.
* **Subtopics:** Asynchronous Rust (`async`/`await`, `Future` polling, `Pin`, and the `Tokio` runtime), declarative (`macro_rules!`) and procedural macros (`serde` derive internals), and `unsafe` Rust boundaries (raw pointers, C FFI, and building sound safe abstractions).

---

## 2. Why Each Topic Matters & Industry Applications

| Topic | Prerequisites | Why It Is Needed | Where It Is Used in Industry | Immediate Next Topic |
| :--- | :--- | :--- | :--- | :--- |
| **Ownership & Borrowing** | Functions & Types | Enforces memory safety at compile time without a garbage collector | Operating systems, browsers, embedded devices, high-speed parsers | Slices & Lifetimes |
| **`enum` & Pattern Matching** | Borrowing & Structs | Models exact domain states and forces exhaustive handling of all cases | Compilers, network protocol parsers, state machines | `Option` & `Result` Error Handling |
| **`Result<T, E>` & `?` Operator** | Pattern Matching | Makes failure paths explicit in function signatures instead of hidden exceptions | CLI utilities, storage engines, backend services | Generics & Traits |
| **Traits & Generics** | Structs & Enums | Enables zero-cost polymorphism without runtime vtable overhead by default | Serialization (`serde`), async runtimes, math/tensor libraries | Iterators & Smart Pointers |
| **`Arc<Mutex<T>>`, `Send` & `Sync`** | Traits & Smart Pointers | Blocks data races at compile time across concurrent threads | Multi-threaded servers, parallel indexers, game engines | Async Rust (`Tokio`) |
| **`PyO3` & `maturin`** | Traits, Modules & Testing | Exposes compiled Rust functions directly as Python modules | Python AI/dev ecosystem (`uv`, `ruff`, `Polars`, `Pydantic` v2 core, `tokenizers`) | AI Infra Specialization |

---

## 3. Specialization Tracks (Level 6)

* **Track 1 — Systems & High-Speed CLI Tooling:** CLI parsing (`clap`) → Serialization (`serde` + JSON/TOML/YAML) → Memory-mapped files (`memmap2`), parallel iterators (`rayon`), and cross-platform static binaries.
* **Track 2 — AI Infrastructure & Python Extensions:** Building native Python extensions with `PyO3` + `maturin` → High-speed tokenization (`Hugging Face tokenizers`) → Pure-Rust ML/inference frameworks (`Candle`, `Burn`, `ort` ONNX Runtime bindings) → Vector search engines (`Qdrant`).
* **Track 3 — Async Backend & Cloud Services:** `Tokio` async runtime → Web frameworks (`Axum` or `Actix-web`) → Compile-time checked SQL (`SQLx`) → gRPC (`Tonic`) and minimal `Docker` scratch containers.
* **Track 4 — Embedded & WebAssembly (Wasm):** Heap-free `#![no_std]` firmware → Async embedded (`Embassy`) → Compiling Rust to WebAssembly for browsers and edge workers (`wasm-bindgen`, `Wasmtime`).

---

## 4. Industry Technology Radar

| Classification | Definition | Technologies & Standards |
| :--- | :--- | :--- |
| **FOUNDATION** | Core language concepts central to all Rust codebases | Ownership, borrowing, lifetimes, algebraic `enum`s, `Option`/`Result`, traits, iterators, `Send`/`Sync`, `Cargo` |
| **INDUSTRY CORE** | Widely adopted libraries and tools in production Rust teams | `Tokio`, `serde`, `Axum` / `Actix-web`, `clap`, `thiserror` / `anyhow`, `rayon`, `sqlx`, `PyO3` |
| **EMERGING** | Fast-growing Rust-powered AI and developer infrastructure tools | **`uv`** & **`ruff`** (Python tooling written in Rust), **`Candle`** & **`Burn`** (Rust ML frameworks), **`WASI` / WebAssembly Component Model**, **MCP Rust SDK** |
| **EXPERIMENTAL** | Evolving compiler and language features still under active work | Async traits / async closures stabilization refinements, `polonius` next-gen borrow checker, and Rust-for-Linux kernel driver subsystems |

---

## 5. Authoritative References & Official Documentation

* **The Rust Programming Language (Official Book):** https://doc.rust-lang.org/book/
* **Rust by Example:** https://doc.rust-lang.org/rust-by-example/
* **Rust Standard Library & Cargo Docs:** https://doc.rust-lang.org/std/ | https://doc.rust-lang.org/cargo/
* **The Rustonomicon (Unsafe Rust & Internals):** https://doc.rust-lang.org/nomicon/
* **Asynchronous Programming in Rust & Tokio:** https://rust-lang.github.io/async-book/ | https://tokio.rs/tokio/tutorial
* **PyO3 User Guide (Rust + Python):** https://pyo3.rs/
* **Hugging Face Candle (ML in Rust):** https://github.com/huggingface/candle
