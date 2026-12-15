# Go (Golang) Engineering Roadmap (Levels 0–7)

> **From Zero to Cloud-Native Backend, Distributed Systems & Infrastructure Engineer** — Dependency-based, Termux (`pkg install golang`) friendly, and industry-aligned.

---

## 1. Complete Learning Levels & Dependency Order

### LEVEL 0 — Go Toolchain, Modules & Environment Setup
* **Prerequisites:** Basic terminal navigation.
* **Subtopics:**
  * **Toolchain Installation:** Installing the Go compiler and CLI (`pkg install golang` in Termux on Android; official Go binary on Linux/macOS/Windows).
  * **Go Modules & Workspace:** Initializing modules (`go mod init`), adding dependencies (`go get`, `go mod tidy`), and understanding `go.mod` + `go.sum`.
  * **Built-in Developer Tools:** Running (`go run`), compiling single static binaries (`go build`), auto-formatting (`gofmt`), and static checks (`go vet`).
* **Gate to Level 1:** Initialize a Go module, build a standalone executable binary, and pass `gofmt` and `go vet` cleanly.

### LEVEL 1 — Core Syntax, Types & Control Flow
* **Prerequisites:** Level 0.
* **Subtopics:**
  * **Variables & Declarations:** Short variable declaration (`:=`) vs. `var`, zero values, and typed/untyped constants (`const`, `iota`).
  * **Basic Data Types:** `int`, `int64`, `uint64`, `float64`, `bool`, UTF-8 `string`s, `byte` (`uint8`), and `rune` (`int32`).
  * **Control Flow:** `if` (with short init statements), `switch` (no automatic fallthrough), and Go's single loop construct (`for`, `for-range`, while-style `for`).
  * **Functions & Defer:** Multiple return values, named returns, variadic functions (`...T`), and `defer` execution order (LIFO).
* **Gate to Level 2:** Write modular functions returning `(value, error)` pairs and manage cleanup reliably with `defer`.

### LEVEL 2 — Composite Types, Pointers & Explicit Error Handling
* **Prerequisites:** Level 1.
* **Subtopics:**
  * **Arrays & Slices:** Fixed arrays vs. dynamic slices (`[]T`), backing array internals (pointer, length, capacity), `make()`, `append()`, and avoiding slice aliasing bugs.
  * **Maps & Structs:** Key-value `map[K]V` (comma-ok idiom, non-deterministic iteration order) and custom `struct` types with struct tags (`` `json:"id"` ``).
  * **Pointers & Value Semantics:** Memory addresses (`&v`), dereferencing (`*p`), `nil` pointers, and stack vs. heap escape awareness.
  * **Idiomatic Error Handling:** The `error` interface, creating errors (`errors.New`, `fmt.Errorf` with `%w` wrapping), inspecting errors (`errors.Is`, `errors.As`), and reserving `panic`/`recover` for unrecoverable states.
* **Gate to Level 3:** Build a JSON config/data parser that handles missing keys and wrapped errors cleanly without panicking.

### LEVEL 3 — Methods, Interfaces & Generics
* **Prerequisites:** Level 2.
* **Subtopics:**
  * **Methods & Receivers:** Attaching behavior to types with value receivers `(v T)` vs. pointer receivers `(p *T)`.
  * **Implicit Interfaces:** Duck-typed interface satisfaction (no `implements` keyword), small single-method interfaces (`io.Reader`, `io.Writer`, `fmt.Stringer`), and type assertions / type switches.
  * **Composition over Inheritance:** Struct embedding and interface composition instead of class hierarchies.
  * **Generics (Type Parameters):** Writing reusable generic functions and data structures (`[T any]`, `[T comparable]`, and custom type constraints).
* **Gate to Level 4:** Design a decoupled storage or transport abstraction using small interfaces (`io.Reader`/`io.Writer`) and struct composition.

### LEVEL 4 — Concurrency, Goroutines & `context`
* **Prerequisites:** Level 3.
* **Subtopics:**
  * **Goroutines & Synchronization:** Lightweight green threads (`go fn()`), `sync.WaitGroup`, `sync.Mutex` / `sync.RWMutex`, and `sync.Once`.
  * **Channels & Multiplexing:** Unbuffered vs. buffered channels (`chan T`), directional channels, closing channels safely, and `select` statements.
  * **Concurrency Patterns:** Worker pools, fan-out/fan-in pipelines, and preventing goroutine leaks.
  * **Request Lifecycle with `context.Context`:** Propagating cancellation signals, deadlines, and timeouts across API calls and goroutines (`context.WithTimeout`, `context.WithCancel`).
* **Gate to Level 5:** Implement a bounded worker pool that cancels cleanly on timeout via `context.Context` with zero data races.

### LEVEL 5 — Standard Library, Testing & Production Tooling
* **Prerequisites:** Level 4.
* **Subtopics:**
  * **Production Standard Library:** Building HTTP servers/clients with `net/http` (including Go 1.22+ method/path routing), `encoding/json`, `io`, `os`, and structured logging with `log/slog`.
  * **Testing & Benchmarking:** Built-in `testing` package (`*_test.go`), table-driven tests, subtests (`t.Run`), `httptest`, benchmarks (`testing.B`), and fuzz testing.
  * **Race Detection & Linting:** Running `go test -race ./...`, `golangci-lint`, and clean `.gitignore` hygiene.
* **Gate to Level 6:** Build an HTTP JSON service using the standard library with table-driven tests passing under `go test -race`.

### LEVEL 6 — Domain Specializations
Choose one primary track from Section 3 below.

### LEVEL 7 — Runtime Internals, Profiling & Frontier
* **Prerequisites:** Level 5 + Level 6.
* **Subtopics:** CPU, heap, and goroutine profiling with `runtime/pprof` and `net/http/pprof`, compiler escape analysis (`go build -gcflags="-m"`), Garbage Collector tuning (`GOGC`, `GOMEMLIMIT`), and the Go Memory Model.

---

## 2. Why Each Topic Matters & Industry Applications

| Topic | Prerequisites | Why It Is Needed | Where It Is Used in Industry | Immediate Next Topic |
| :--- | :--- | :--- | :--- | :--- |
| **Slices (`len` vs `cap`)** | Arrays & Types | Prevents silent memory aliasing bugs and unnecessary reallocations | Network packet buffers, log parsers, high-throughput batching | Maps, Structs & Pointers |
| **Explicit `error` & `%w` Wrapping** | Multiple Returns | Keeps failure paths visible and traceable across service boundaries | Cloud microservices, CLI tools, distributed storage engines | Methods & Interfaces |
| **Implicit Interfaces (`io.Reader`)** | Structs & Methods | Decouples modules cleanly and simplifies mocking without heavy frameworks | HTTP middleware, streaming pipelines, pluggable storage drivers | Generics & Concurrency |
| **Goroutines & Channels** | Interfaces | Handles tens of thousands of concurrent I/O tasks with minimal RAM overhead | API gateways, message brokers, real-time telemetry collectors | `sync.Mutex` & `context` |
| **`context.Context`** | Channels & HTTP | Prevents cascading timeouts and leaked goroutines in distributed systems | Microservice RPC calls, database queries, LLM streaming proxies | `net/http` & Testing |
| **Table-Driven Tests & `-race`** | `net/http` & Concurrency | Catches subtle data races and edge cases using only the standard library | Virtually all production Go repositories and CI/CD pipelines | Specialization Tracks |

---

## 3. Specialization Tracks (Level 6)

* **Track 1 — Cloud-Native Backend & Microservices:** `net/http` / `Chi` / `Gin` → High-performance PostgreSQL (`pgx` + type-safe SQL codegen with `sqlc`) → Service-to-service communication with `gRPC` & `Protocol Buffers` → Distributed caching (`Redis`) and message queues (`NATS` / `Kafka`).
* **Track 2 — Distributed Systems & Cloud Infrastructure:** Container & orchestration internals (`Docker`, `Kubernetes` clients with `client-go`, custom Operators/Controllers) → Consensus & coordination (`etcd`, `Raft` concepts) → Observability (`OpenTelemetry`, `Prometheus`).
* **Track 3 — DevOps & Cross-Platform CLI Tooling:** Command-line interfaces with `Cobra` and config management with `Viper` → Compiling zero-dependency cross-platform binaries (`GOOS`/`GOARCH`) for Linux, macOS, and Windows.
* **Track 4 — High-Throughput AI Gateways & Proxies:** Streaming Server-Sent Events (SSE) for LLM responses → Rate limiting, token routing, and fallback proxies → Building lightweight **Model Context Protocol (MCP)** Go servers and vector database clients (`Qdrant`, `Weaviate`, `Milvus`).

---

## 4. Industry Technology Radar

| Classification | Definition | Technologies & Standards |
| :--- | :--- | :--- |
| **FOUNDATION** | Core language pillars virtually unchanged across Go 1.x releases | Slices, maps, structs, pointers, explicit `error` values, implicit interfaces, goroutines, channels, `context.Context`, `net/http` |
| **INDUSTRY CORE** | Widely adopted libraries and tools across production Go teams | Go 1.22+, `pgx`, `sqlc`, `gRPC` & `Protobuf`, `Chi` / `Gin`, `Cobra`, `testify`, `golangci-lint`, `OpenTelemetry`, `Docker`/`Kubernetes` |
| **EMERGING** | Newer standard library features and AI-era Go patterns gaining adoption | `log/slog` structured logging, `iter` range-over-func iterators, `synctest` deterministic concurrency testing, **MCP Go SDK**, LLM gateway proxies |
| **EXPERIMENTAL** | Early-stage proposals and opt-in runtime experiments | Next-generation `encoding/json/v2` architecture and `GOEXPERIMENT` SIMD / arena allocation explorations |

---

## 5. Authoritative References & Official Documentation

* **Official Go Documentation & Tour of Go:** https://go.dev/doc/ | https://go.dev/tour/
* **Effective Go & Go Code Review Comments:** https://go.dev/doc/effective_go | https://go.dev/wiki/CodeReviewComments
* **Go Standard Library Reference:** https://pkg.go.dev/std
* **Go by Example:** https://gobyexample.com/
* **gRPC Go Quickstart & Docs:** https://grpc.io/docs/languages/go/
* **sqlc (Type-Safe SQL Compiler for Go):** https://docs.sqlc.dev/
* **Official Model Context Protocol (MCP) Go SDK:** https://github.com/modelcontextprotocol/go-sdk
