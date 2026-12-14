# Python Engineering Roadmap (Levels 0–7)

> **From Zero to Production Software & AI Engineer** — Dependency-based, Termux-friendly, and industry-aligned.

---

## 1. Complete Learning Levels & Dependency Order

### LEVEL 0 — Environment, Runtime & Developer Setup
* **Prerequisites:** Basic computer or smartphone file navigation.
* **Subtopics:**
  * **Execution Model:** How CPython compiles `.py` source files into bytecode (`.pyc`) and executes them on the Python Virtual Machine (PVM).
  * **Installation & Runtimes:** Python 3.11+ on Linux/Windows/macOS, or `pkg install python` in Termux and Pydroid 3 on Android.
  * **Execution Modes:** Interactive REPL (`python3`) vs. standalone `.py` scripts from the shell.
  * **Workspace Basics:** Shell navigation (`pwd`, `ls`, `cd`, `mkdir`), `PATH`, and lightweight editors (`nano`, `neovim`, VS Code).
* **Gate to Level 1:** Write, save, and run a multi-line `.py` file directly from the terminal.

### LEVEL 1 — Core Syntax, Control Flow & Procedural Logic
* **Prerequisites:** Level 0.
* **Subtopics:**
  * **Syntax & Style:** Indentation, comments, PEP 8 naming (`snake_case`, `UPPER_CASE`).
  * **Variables & Object Model:** Dynamic typing, name bindings to heap objects, `id()`, `type()`, `isinstance()`.
  * **Primitive Data Types:** `int`, `float` (IEEE 754 caveats), `str`, `bool`, `None`.
  * **Operators:** Arithmetic (`//`, `%`, `**`), comparison, boolean (`and`, `or`, `not`), membership (`in`), identity (`is` vs. `==`).
  * **Control Flow:** `if` / `elif` / `else`, ternary expressions, `match` / `case` (Python 3.10+).
  * **Iteration:** `for`, `while`, `range()`, `enumerate()`, `zip()`, `break`, `continue`, loop `else`.
  * **Functions & Scope:** `def`, parameters vs. arguments, avoiding mutable defaults, `*args`, `**kwargs`, `/` and `*` parameters, `return`, LEGB scope, docstrings.
* **Gate to Level 2:** Solve procedural problems using pure, single-responsibility functions instead of global state.

### LEVEL 2 — Built-in Data Structures, Modularity & I/O
* **Prerequisites:** Level 1.
* **Subtopics:**
  * **Strings & Encoding:** Immutability, slicing (`s[start:stop:step]`), f-strings, `.split()`, `.join()`, `.strip()`, UTF-8 `.encode()` / `.decode()`.
  * **Core Collections:** `list` ($O(1)$ append), `tuple` (immutable sequence), `set` ($O(1)$ lookup, set algebra), `dict` ($O(1)$ hash map, `.get()`, `.items()`).
  * **`collections` Module:** `Counter`, `defaultdict`, `deque`, `namedtuple`.
  * **Comprehensions:** List, dict, and set comprehensions with conditions.
  * **Modules & Packages:** Multi-file projects, `import`, `__init__.py`, `if __name__ == "__main__":`, `sys.path`.
  * **Modern File I/O:** `pathlib.Path`, context-managed I/O (`with open(...)`), plain text, `csv`, `json`.
  * **Exception Handling:** `try` / `except` / `else` / `finally`, specific exceptions, `raise ... from err`, custom exception classes.
* **Gate to Level 3:** Build a multi-file CLI program that reads messy JSON/CSV files, aggregates records safely, and outputs a clean report.

### LEVEL 3 — Object-Oriented, Functional & Pythonic Design
* **Prerequisites:** Level 2.
* **Subtopics:**
  * **OOP:** Classes, `__init__`, instance vs. class attributes, encapsulation (`_internal`), `@property`, inheritance, `super()`, MRO, composition over inheritance, `abc.ABC`.
  * **Data Modeling & Dunders:** `@dataclass` (`frozen=True`, `field`), `__repr__`, `__str__`, `__eq__`, `__len__`, `__getitem__`, `__call__`.
  * **Iterators & Generators:** `__iter__`, `__next__`, `yield`, `yield from`, generator expressions for constant-memory streaming.
  * **Decorators & Closures:** First-class functions, closures, `@functools.wraps`, parameterized decorators.
  * **Context Managers:** `__enter__`, `__exit__`, `@contextlib.contextmanager`.
  * **Static Type Annotations:** `list[int]`, `dict[str, float]`, `X | None`, `Callable`, `TypedDict`, `Literal`, `typing.Protocol`.
  * **Functional Tools:** `lambda`, `map`, `filter`, `functools.partial`, `functools.lru_cache`, `itertools`.
* **Gate to Level 4:** Design a modular, type-annotated package using `@dataclass` schemas and lazy generators.

### LEVEL 4 — Internals, Concurrency, Performance & Security
* **Prerequisites:** Level 3.
* **Subtopics:**
  * **Memory Management:** Reference counting, cyclic garbage collection (`gc`), shallow vs. deep copies, `__slots__`.
  * **CPython & The GIL:** Global Interpreter Lock behavior on I/O-bound vs. CPU-bound tasks.
  * **Concurrency vs. Parallelism:** `asyncio` (`async def`, `await`, `gather`, `TaskGroup`, semaphores), `ThreadPoolExecutor` (blocking I/O), `ProcessPoolExecutor` (multi-core CPU tasks).
  * **Profiling & Optimization:** `timeit`, `cProfile`, `tracemalloc`.
  * **Defensive Security:** Never unpickling untrusted data, avoiding `eval()`/`exec()`, `.env` secrets, parameterized SQL queries.
* **Gate to Level 5:** Profile a slow workload and speed it up using the right concurrency model (`asyncio` vs. `ProcessPoolExecutor`).

### LEVEL 5 — Production Software Engineering & Tooling
* **Prerequisites:** Level 3 (can run alongside Level 4).
* **Subtopics:**
  * **Environments & Dependencies:** `venv`, `uv`, `pyproject.toml`, lockfiles.
  * **Testing:** `pytest`, fixtures, `@pytest.mark.parametrize`, `unittest.mock`, test coverage.
  * **Linting & Type Checking:** `ruff` (lint + format) and `mypy` / `pyright`.
  * **Observability:** Structured `logging` replacing `print()`.
  * **Git & GitHub:** Feature branches, atomic commits, `.gitignore` hygiene, GitHub Actions CI.
  * **HTTP APIs:** `httpx` (sync/async clients, timeouts, retries).
  * **Databases:** SQL fundamentals, `sqlite3`, `SQLAlchemy` 2.0, `alembic` migrations.
  * **Packaging:** `src/` layout, wheels, CLI entry points in `pyproject.toml`.
* **Gate to Level 6:** Publish a clean GitHub repo with `pyproject.toml`, passing `pytest` suite, zero `ruff` errors, and CI checks.

### LEVEL 6 — Domain Specializations
Choose one primary track from Section 3 below.

### LEVEL 7 — Native Extensions, Internals & Frontier
* **Prerequisites:** Level 5 + Level 6 + C++ or Rust basics.
* **Subtopics:** C/C++ bindings (`ctypes`, `pybind11`, `nanobind`), Rust extensions (`PyO3`, `maturin`), static compilation (`Cython`, `Numba`), AST transformations (`ast`), and testing free-threaded CPython (PEP 703) / JIT (PEP 744).

---

## 2. Why Each Topic Matters & Industry Applications

| Topic | Prerequisites | Why It Is Needed | Where It Is Used in Industry | Immediate Next Topic |
| :--- | :--- | :--- | :--- | :--- |
| **Variables & Types** | Level 0 setup | Prevents silent type mismatches and precision errors | Financial math, API payload parsing, ML tensor shapes | Operators & Control Flow |
| **Functions & Scope** | Control flow | Eliminates code duplication and isolates side effects | Modular backend endpoints, data transforms, unit tests | Collections & Modules |
| **Collections (`dict`/`set`/`list`)** | Functions | Matches data structure to lookup speed ($O(1)$ vs. $O(n)$) | In-memory caching, deduplication, JSON response indexing | Comprehensions & File I/O |
| **Pathlib & File I/O** | Collections | Handles cross-platform file paths and storage safely | ETL ingestion scripts, log rotation, local datasets | Exception Handling |
| **Exception Handling** | File I/O | Prevents crashes on network drops or corrupt input | Production web servers, scraping pipelines, AI tool retries | Logging & `pytest` |
| **OOP & Dataclasses** | Modules & Exceptions | Models domain state and enforces structured schemas | `PyTorch` models, `Pydantic` validation schemas | Generators & Type Hints |
| **Generators (`yield`)** | OOP & Iteration | Processes large streams lazily in constant RAM | Streaming LLM tokens, multi-GB log/CSV pipelines | `asyncio` & Concurrency |
| **Type Hints** | OOP & Functions | Catches interface bugs statically and powers autocomplete | Multi-engineer codebases, `FastAPI` route validation | `mypy`/`pyright` & APIs |
| **`asyncio`** | Generators & HTTP | Handles thousands of concurrent I/O requests on one thread | API gateways, parallel LLM and RAG retrieval calls | Distributed Task Queues |
| **`pytest` & `ruff`** | Modules & Exceptions | Proves refactoring preserves behavior and enforces standards | CI/CD pipelines across professional Python teams | Packaging & Deployment |
| **SQL & `SQLAlchemy`** | File I/O & OOP | Persists relational state reliably with ACID guarantees | User accounts, order systems, metadata stores for AI apps | Backend APIs & Migrations |

---

## 3. Specialization Tracks (Level 6)

### Track 1: Backend Engineering
* **Prerequisites:** Level 3 + Level 4 (`asyncio`) + Level 5 (`pytest`, SQL, HTTP).
* **Pathway:** HTTP internals → `FastAPI` / `Django` → `Pydantic` v2 validation → `PostgreSQL` + `SQLAlchemy` 2.0 + `Alembic` → Auth (`argon2`, OAuth2, JWT, RBAC) → Caching & queues (`Redis`, `ARQ`/`Celery`) → `Docker` & CI/CD.

### Track 2: AI & Machine Learning
* **Prerequisites:** Level 3 + Linear Algebra, Calculus & Probability basics.
* **Pathway:** `NumPy` vectorization → `scikit-learn` (`Pipeline`, `ColumnTransformer`) → Classical ML & Gradient Boosting (`XGBoost`, `LightGBM`) → Tuning & tracking (`Optuna`, `MLflow`) → Deep Learning with `PyTorch` (`nn.Module`, `DataLoader`, optimizers) → Transfer learning (`Hugging Face`) & `ONNX` export.

### Track 3: Automation & CLI Tooling
* **Prerequisites:** Level 2 + Level 5 (Packaging, `pytest`, Git).
* **Pathway:** Filesystem automation (`pathlib`, `shutil`, `watchdog`) → OS orchestration (`subprocess`) → Parsing (`re`, `tomllib`, `PyYAML`) → CLI design (`Typer`, `Rich`) → Schedulers (`cron`, Termux job scheduler) → Distributable packaging (`[project.scripts]`, `uv tool install`).

### Track 4: Data Science & Analytics
* **Prerequisites:** Level 2 + Level 3 + Statistics basics.
* **Pathway:** `NumPy` + `Pandas` & `Polars` → Analytical SQL & local OLAP (`DuckDB` + Parquet) → Data validation (`Pandera`) → Visualization (`Matplotlib`, `Seaborn`, `Plotly`) → Statistical testing (`SciPy.stats`) → Reproducible notebooks (`JupyterLab`, `marimo`).

### Track 5: Generative AI & AI Agents
* **Prerequisites:** Level 4 (`asyncio`) + Level 5 + Track 1 (`FastAPI`, `Pydantic`) + Track 2 intuition.
* **Pathway:** Tokenization (`tiktoken`) & LLM SDKs → Structured outputs (`Pydantic` schemas) → Embeddings, chunking & hybrid RAG (`Qdrant`, `Chroma`, `pgvector`) → Tool calling design → Agent workflows (`LangGraph`, `PydanticAI`) → **Model Context Protocol (MCP)** Python SDK servers/clients → Evals, guardrails & tracing (`Langfuse`, OpenTelemetry).

---

## 4. Industry Technology Radar

| Classification | Definition | Technologies & Standards |
| :--- | :--- | :--- |
| **FOUNDATION** | Long-term core concepts unlikely to become obsolete | CPython execution model, built-in data structures, OOP, generators, decorators, context managers, `asyncio`, `logging`, `sqlite3` |
| **INDUSTRY CORE** | Widely adopted across professional engineering teams today | `pytest`, `ruff`, `mypy`/`pyright`, `pyproject.toml`, `FastAPI`, `Pydantic`, `SQLAlchemy`, `httpx`, `NumPy`, `Pandas`, `scikit-learn`, `PyTorch`, `Docker` |
| **EMERGING** | Rapidly gaining production adoption for speed or AI workflows | `uv` (Rust-backed package manager), `Polars` (multi-threaded DataFrames), MCP Python SDK, `marimo` (reactive notebooks) |
| **EXPERIMENTAL** | Early-stage runtime features evolving before broad production use | Free-threaded CPython (PEP 703, `--disable-gil` — C-extension support still maturing); CPython JIT compiler (PEP 744 — early speedups under active work) |

---

## 5. Authoritative References & Official Documentation

* **Python Language & Standard Library Docs:** https://docs.python.org/3/
* **Python Enhancement Proposals (PEPs — PEP 8, PEP 703, PEP 744):** https://peps.python.org/
* **Python Packaging Authority (PyPA):** https://packaging.python.org/
* **Astral (`uv` & `ruff` Documentation):** https://docs.astral.sh/
* **Pytest Documentation:** https://docs.pytest.org/
* **FastAPI & Pydantic Docs:** https://fastapi.tiangolo.com/ | https://docs.pydantic.dev/
* **PyTorch & scikit-learn Docs:** https://pytorch.org/docs/ | https://scikit-learn.org/stable/
* **Model Context Protocol (MCP) Python SDK:** https://github.com/modelcontextprotocol/python-sdk
