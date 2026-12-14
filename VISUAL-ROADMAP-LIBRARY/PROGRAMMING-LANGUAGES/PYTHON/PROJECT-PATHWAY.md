# Python Project Progression Pathway

## Project Ladder Diagram

```mermaid
flowchart TD
    P1["STAGE 1: Beginner (Levels 1-2)<br/>CLI Expense & Study Tracker<br/>Functions, dict/list, JSON, try/except"]
    P2["STAGE 2: Intermediate (Level 3)<br/>Modular Markdown Note Indexer<br/>pathlib, dataclasses, generators, type hints"]
    P3["STAGE 3: Advanced (Levels 4-5)<br/>Async Multi-Source Feed Aggregator<br/>asyncio, httpx, sqlite3, logging, pytest, ruff"]
    P4["STAGE 4: Production (Level 5 + Backend)<br/>Tested FastAPI Service<br/>FastAPI, Pydantic, SQLAlchemy, Auth, CI"]
    P5["STAGE 5: Capstone (Level 6 Specialization)<br/>Domain Flagship System<br/>Evaluated RAG + MCP Tool-Calling Agent"]

    P1 --> P2
    P2 --> P3
    P3 --> P4
    P4 --> P5
```

## Project Specifications (Termux-Friendly)

1. **Stage 1 — CLI Expense & Study Tracker (Levels 1–2):** Save daily study hours and expenses to a local JSON file with input validation and summary reports.
2. **Stage 2 — Modular Markdown Note Indexer (Level 3):** Multi-file package scanning `.md` notes via generators, storing headings/tags in `@dataclass` objects for fast keyword search.
3. **Stage 3 — Async Multi-Source Feed Aggregator (Levels 4–5):** Concurrent fetcher using `asyncio` and `httpx` to store feeds in `sqlite3`, verified with `pytest` and `ruff`.
4. **Stage 4 — Tested FastAPI Service (Level 5 + Backend):** REST API with `Pydantic` v2 validation, `SQLAlchemy` persistence, JWT auth, structured logging, and CI checks.
5. **Stage 5 — Domain Capstone (Level 6):** Evaluated RAG + MCP Tool-Calling Assistant with structured outputs and loop/cost guardrails.
