# Java Engineering Roadmap (Levels 0–7)

> **From Zero to Enterprise Backend, Distributed Systems & JVM Engineer** — Dependency-based, structured, and industry-aligned.

---

## 1. Complete Learning Levels & Dependency Order

### LEVEL 0 — JDK, JVM & Runtime Setup
* **Prerequisites:** Basic terminal navigation.
* **Subtopics:**
  * **JDK Ecosystem:** Difference between **JVM** (Java Virtual Machine), **JRE** (Runtime Environment), and **JDK** (Development Kit — JDK 21 / 25 LTS).
  * **Compilation & Bytecode:** How `javac` compiles `.java` source files into platform-independent `.class` bytecode executed by the JVM.
  * **Interactive & CLI Execution:** Running single-file scripts (`java Main.java`), interactive experimentation with `jshell`, and configuring `JAVA_HOME` and `PATH`.
* **Gate to Level 1:** Compile and run a multi-class Java program from the terminal using `javac` and `java`.

### LEVEL 1 — Core Syntax, Types & Control Flow
* **Prerequisites:** Level 0.
* **Subtopics:**
  * **Static Typing & Primitives:** `byte`, `short`, `int`, `long`, `float`, `double`, `char`, `boolean`, type casting, and `var` local variable type inference.
  * **Strings & Immutability:** `String` pool behavior, `.equals()` vs. `==`, `StringBuilder`, and text blocks (`"""`).
  * **Operators & Control Flow:** Arithmetic, relational, logical, bitwise operators, `if`/`else`, modern `switch` expressions (`->` and `yield`), `for`, enhanced `for-each`, `while`.
  * **Methods & Memory Basics:** Method overloading, `static` vs. instance members, and pass-by-value semantics (primitives vs. object references).
* **Gate to Level 2:** Write clean static utility methods and explain why object references are passed by value in Java.

### LEVEL 2 — Object-Oriented Java, Modern Data Types & Exceptions
* **Prerequisites:** Level 1.
* **Subtopics:**
  * **Core OOP:** Classes, objects, constructors, `this`, access modifiers (`public`, `private`, `protected`, package-private), encapsulation, inheritance (`extends`, `super`), and runtime polymorphism (`@Override`).
  * **Abstractions & Contracts:** `abstract` classes, `interface` (including `default` and `static` methods), `enum`, and composition over inheritance.
  * **Modern Data Modeling:** Immutable data carriers with `record`, restricted inheritance hierarchies with `sealed` classes/interfaces, and pattern matching (`instanceof` and `switch`).
  * **Exception Handling:** Checked vs. unchecked exceptions, `try` / `catch` / `finally`, `try-with-resources` (`AutoCloseable`), and custom domain exceptions.
* **Gate to Level 3:** Model a domain hierarchy using `record`, `sealed` interfaces, and `try-with-resources` for automatic cleanup.

### LEVEL 3 — Collections, Generics & Functional Java
* **Prerequisites:** Level 2.
* **Subtopics:**
  * **Generics:** Generic classes/methods, bounded type parameters (`<T extends Number>`), wildcards (`? extends T`, `? super T` — PECS principle), and type erasure awareness.
  * **Java Collections Framework:** `List` (`ArrayList`, `LinkedList`), `Set` (`HashSet`, `LinkedHashSet`, `TreeSet`), `Map` (`HashMap`, `LinkedHashMap`, `TreeMap`), `Queue`/`Deque` (`ArrayDeque`, `PriorityQueue`), and `equals()`/`hashCode()` contracts.
  * **Lambdas & Functional Interfaces:** `Predicate`, `Function`, `Consumer`, `Supplier`, method references (`Class::method`), and `Optional` for explicit null safety.
  * **Streams API:** Declarative pipelines (`filter`, `map`, `flatMap`, `sorted`, `collect`, `groupingBy`), lazy evaluation, and when to prefer simple loops over parallel streams.
* **Gate to Level 4:** Transform and group complex object collections cleanly using `Map`, `Optional`, and the Streams API without null-pointer bugs.

### LEVEL 4 — JVM Internals & Modern Concurrency
* **Prerequisites:** Level 3.
* **Subtopics:**
  * **JVM Architecture:** Classloaders, Heap (Young/Old generations), Stack frames, Metaspace, and JIT (Just-In-Time) compilation.
  * **Garbage Collection:** Reachability analysis, GC root concepts, and modern collectors (`G1GC`, `ZGC`).
  * **Classic Multithreading:** `Thread`, `Runnable`, `Callable`, `synchronized`, `volatile`, `java.util.concurrent` (`ExecutorService`, `ConcurrentHashMap`, `AtomicInteger`), and avoiding deadlocks/race conditions.
  * **Modern Concurrency:** Asynchronous pipelines with `CompletableFuture` and lightweight **Virtual Threads** (`Executors.newVirtualThreadPerTaskExecutor()`) for high-throughput I/O.
* **Gate to Level 5:** Explain the difference between platform threads and virtual threads and build a thread-safe concurrent task runner.

### LEVEL 5 — Build Tools, Testing, Persistence & Tooling
* **Prerequisites:** Level 4.
* **Subtopics:**
  * **Build & Dependency Management:** `Maven` (`pom.xml`) and `Gradle` (`build.gradle` / Kotlin DSL), multi-module layouts, and dependency scopes.
  * **Automated Testing:** `JUnit 5` (`@Test`, `@ParameterizedTest`, assertions), `Mockito` for mocking dependencies, and `AssertJ`.
  * **Logging & Observability:** `SLF4J` facade with `Logback`, structured logging, and log levels.
  * **Database Connectivity:** `JDBC` fundamentals, connection pooling (`HikariCP`), transactions, and SQL injection prevention via `PreparedStatement`.
* **Gate to Level 6:** Configure a Maven or Gradle project with unit tests (`JUnit 5` + `Mockito`) and clean Git hygiene.

### LEVEL 6 — Domain Specializations
Choose one primary track from Section 3 below.

### LEVEL 7 — Performance Engineering, Native & Frontier
* **Prerequisites:** Level 5 + Level 6.
* **Subtopics:** Profiling CPU and allocations with **JDK Flight Recorder (JFR)** and `async-profiler`, benchmarking with `JMH` (Java Microbenchmark Harness), Ahead-of-Time compilation with **GraalVM Native Image**, and calling native C/C++ libraries via the **Foreign Function & Memory (FFM) API**.
