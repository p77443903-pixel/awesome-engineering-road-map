# Data Engineering & Databases Roadmap (Levels 0–7)

> **From SQL & Relational Modeling to PostgreSQL, Vector Stores, ETL Pipelines & Lakehouses** — Dependency-based, Termux-friendly (`sqlite3` / `DuckDB` / `Polars`), and industry-aligned.

---

## 1. Complete Learning Levels & Dependency Order

### LEVEL 0 — Data Formats, Storage Models & Local Setup
* **Prerequisites:** Basic terminal navigation and Python familiarity.
* **Subtopics:**
  * **Row vs. Columnar Formats:** Text formats (`CSV`, `JSON`, `JSONL`) vs. binary columnar formats (`Apache Parquet`, `Apache Arrow`) — compression, schema enforcement, and analytical scan speed.
  * **Workload Paradigms:** **OLTP** (Online Transaction Processing — fast row inserts/updates) vs. **OLAP** (Online Analytical Processing — large column aggregations).
  * **Local Database Setup:** Running lightweight embedded engines (`SQLite` and `DuckDB` directly in Termux/Python) alongside client-server `PostgreSQL`.
* **Gate to Level 1:** Convert a raw multi-megabyte CSV/JSON dataset into compressed `Parquet` and inspect schema differences.

### LEVEL 1 — Core SQL & Analytical Querying
* **Prerequisites:** Level 0.
* **Subtopics:**
  * **Query Fundamentals:** `SELECT`, `WHERE`, `ORDER BY`, `LIMIT`, `DISTINCT`, `NULL` handling (`COALESCE`, `IS NULL`), and `CASE WHEN` expressions.
  * **Joins & Set Operations:** `INNER`, `LEFT`, `RIGHT`, `FULL OUTER`, and `CROSS` joins, plus `UNION` vs. `UNION ALL`.
  * **Aggregations & Window Functions:** `GROUP BY`, `HAVING`, Common Table Expressions (`WITH` CTEs), and analytical **Window Functions** (`ROW_NUMBER()`, `RANK()`, `LAG()`, `LEAD()`, `OVER (PARTITION BY ... ORDER BY ...)`).
* **Gate to Level 2:** Solve multi-table cohort retention and rolling-average queries using CTEs and window functions.

### LEVEL 2 — Relational Data Modeling & Database Internals
* **Prerequisites:** Level 1.
* **Subtopics:**
  * **Schema Design & Constraints:** Primary keys (`UUID` vs. `BIGSERIAL`), foreign keys, `UNIQUE`, `CHECK`, entity-relationship modeling, and Normalization (`1NF` to `3NF` vs. controlled denormalization).
  * **Indexing & Query Plans:** How B-Tree, Hash, GIN (JSONB/full-text), and composite indexes work; reading `EXPLAIN (ANALYZE, BUFFERS)` to eliminate slow sequential scans.
  * **Transactions & Concurrency:** **ACID** properties, `BEGIN`/`COMMIT`/`ROLLBACK`, isolation levels (`Read Committed`, `Repeatable Read`, `Serializable`), locks, and deadlock prevention.
* **Gate to Level 3:** Diagnose a slow multi-join SQL query using `EXPLAIN ANALYZE` and speed it up with an appropriate composite or GIN index.

### LEVEL 3 — NoSQL, Caching & Vector Databases
* **Prerequisites:** Level 2.
* **Subtopics:**
  * **Document & Key-Value Stores:** Schema-flexible JSON document storage (`MongoDB` / PostgreSQL `JSONB`) and in-memory caching, rate limiting, and pub/sub (`Redis` / `Valkey`).
  * **Vector & Hybrid Storage for AI:** Storing dense embeddings alongside relational metadata in **`pgvector`** (PostgreSQL) or dedicated vector engines (**`Qdrant`**, `Milvus`).
  * **Vector Indexing:** Understanding HNSW (Hierarchical Navigable Small World) and IVF-Flat approximate nearest-neighbor tradeoffs (recall vs. latency vs. RAM).
* **Gate to Level 4:** Build a hybrid relational + vector table in PostgreSQL (`pgvector`) or `Qdrant` supporting metadata-filtered similarity search.

### LEVEL 4 — Batch Data Pipelines & Local Columnar Engines
* **Prerequisites:** Level 1 + Level 3.
* **Subtopics:**
  * **ETL vs. ELT Architecture:** Extracting from APIs/databases, loading raw data into staging storage, and transforming cleanly in SQL/Python.
  * **Pipeline Reliability:** Designing **idempotent** jobs (safe re-runs without duplicate records), incremental watermarks, schema evolution, and automated data contracts (`Pydantic` / `Pandera`).
  * **Modern Python Data Engines:** Processing larger-than-RAM datasets efficiently on a single machine using **`Polars`** (lazy query plans) and **`DuckDB`** (in-process SQL OLAP).
* **Gate to Level 5:** Build an idempotent ingestion script that pulls API data, validates schemas, and writes partitioned `Parquet` files via `Polars` or `DuckDB`.

### LEVEL 5 — Workflow Orchestration & Data Warehousing
* **Prerequisites:** Level 4.
* **Subtopics:**
  * **DAG Orchestration:** Scheduling, retries, backfills, and dependency graphs with `Dagster`, `Prefect`, or `Apache Airflow`.
  * **Analytics Transformations (`dbt`):** Modular SQL models, `ref()` lineage graphs, automated schema tests (`unique`, `not_null`), and documentation.
  * **Dimensional Modeling:** Fact tables, Dimension tables, Star Schema, and Slowly Changing Dimensions (SCD Type 1 & Type 2).
* **Gate to Level 6:** Orchestrate a multi-step pipeline with automated data quality checks and a clean Star Schema model.

### LEVEL 6 — Domain Specializations
Choose one primary track from Section 3 below.

### LEVEL 7 — Distributed Storage & Streaming Frontier
* **Prerequisites:** Level 5 + Level 6.
* **Subtopics:** Distributed compute with **Apache Spark**, real-time event streaming and Change Data Capture (**Apache Kafka**, **Debezium CDC**, **Apache Flink**), open table formats (**Apache Iceberg**, **Delta Lake**), and storage engine internals (LSM-Trees vs. B+Trees, Write-Ahead Logging / WAL).

---

## 2. Why Each Topic Matters & Industry Applications

| Topic | Prerequisites | Why It Is Needed | Where It Is Used in Industry | Immediate Next Topic |
| :--- | :--- | :--- | :--- | :--- |
| **`Parquet` & Columnar Formats** | File & Python basics | Cuts storage size by 5–10x and reads only needed columns during training/analytics | AI training datasets (Hugging Face), data lakes, analytics warehouses | Core SQL & `DuckDB` |
| **CTEs & Window Functions** | Basic SQL & `JOIN`s | Expresses ranking, deduplication, and time-series logic directly inside the database | Feature engineering, product analytics, financial reporting | Schema Design & Indexing |
| **Indexes & `EXPLAIN ANALYZE`** | Relational Modeling | Turns multi-second table scans into millisecond index lookups | High-traffic SaaS backends, user auth, order/transaction systems | ACID & Vector Storage |
| **`PostgreSQL` + `pgvector` / `Qdrant`** | Indexing & SQL | Keeps structured metadata, transactions, and AI embeddings unified or synchronized | RAG knowledge bases, semantic search, agent long-term memory | `Polars` & ETL Pipelines |
| **Idempotent Pipelines & `Polars`** | SQL & Formats | Ensures failed jobs can retry safely without corrupting datasets or training splits | Daily ML feature pipelines, document ingestion, log aggregation | Orchestration & Warehousing |
| **`dbt` & Dimensional Modeling** | Batch Pipelines | Brings version control, testing, and clear lineage to SQL transformations | BI dashboards, ML feature stores, executive metrics | Distributed & Streaming Tracks |

---

## 3. Specialization Tracks (Level 6)

* **Track 1 — AI Data & Vector Pipelines:** Unstructured document ingestion → Incremental chunk/embedding sync pipelines → Hybrid search & vector indexing (`pgvector`, `Qdrant`, `Milvus`) → Curating versioned `Parquet` datasets for model fine-tuning and evals.
* **Track 2 — Analytics Engineering & Data Warehousing:** `dbt Core` modular SQL → Dimensional modeling (Star Schema, SCD Type 2) → Cloud data warehouses (`Snowflake`, `BigQuery`, `Redshift`, `ClickHouse`).
* **Track 3 — Real-Time Streaming & Event Platforms:** Event brokers (`Apache Kafka` / `Redpanda`) → Streaming database changes via **Change Data Capture (Debezium CDC)** → Stateful stream processing (`Apache Flink`) and low-latency `Redis` feature serving.
* **Track 4 — Distributed Big Data & Open Lakehouses:** Distributed batch/SQL processing (`Apache Spark`) → Open table formats (`Apache Iceberg`, `Delta Lake`) on object storage (`S3` / `MinIO`) → Partitioning, compaction, and time-travel queries.

---

## 4. Industry Technology Radar

| Classification | Definition | Technologies & Standards |
| :--- | :--- | :--- |
| **FOUNDATION** | Core database and data engineering principles enduring across decades | Relational algebra, SQL (`JOIN`s, CTEs, window functions), normalization, B-Tree indexing, ACID transactions, WAL, OLTP vs. OLAP |
| **INDUSTRY CORE** | Widely adopted databases and pipeline tools across production teams | `PostgreSQL`, `SQLite`, `Redis`, `Apache Parquet`, `Apache Airflow`, `dbt`, `Apache Kafka`, `Apache Spark`, `Snowflake` / `BigQuery` |
| **EMERGING** | High-speed local engines, vector extensions, and open lakehouse standards | **`DuckDB`**, **`Polars`**, **`pgvector`**, **`Qdrant`**, **`Apache Iceberg`**, **`Dagster`**, **`ClickHouse`** |
| **EXPERIMENTAL** | Newer architectural patterns reshaping cloud data and AI storage | Zero-ETL direct lakehouse streaming, Serverless separated-storage Postgres (Neon/Aurora DSQL patterns), and multimodal vector/graph hybrid engines |

---

## 5. Authoritative References & Official Documentation

* **PostgreSQL Official Documentation:** https://www.postgresql.org/docs/current/
* **Use The Index, Luke! (SQL Indexing & Performance Guide):** https://use-the-index-luke.com/
* **DuckDB & Polars Official Documentation:** https://duckdb.org/docs/ | https://docs.pola.rs/
* **pgvector & Qdrant Documentation:** https://github.com/pgvector/pgvector | https://qdrant.tech/documentation/
* **dbt Developer Hub & Best Practices:** https://docs.getdbt.com/
* **Apache Iceberg & Apache Parquet Documentation:** https://iceberg.apache.org/docs/latest/ | https://parquet.apache.org/docs/
* **Designing Data-Intensive Applications (Martin Kleppmann — Reference Book):** https://dataintensive.net/
