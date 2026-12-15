# System Design & Backend Architecture Roadmap (Levels 0–7)

> **From APIs, Caching & Database Scaling to Distributed Systems, High Availability & AI Inference Architecture** — Dependency-based, practical, and industry-aligned.

---

## 1. Complete Learning Levels & Dependency Order

### LEVEL 0 — Network Protocols & API Communication Foundations
* **Prerequisites:** Basic HTTP/JSON usage and backend programming familiarity.
* **Subtopics:**
  * **Transport & Web Protocols:** Request-response lifecycle over TCP/TLS, HTTP/1.1 vs. HTTP/2 (multiplexing) vs. HTTP/3 (QUIC), status codes, headers, and connection pooling.
  * **API Paradigms & Serialization:** **REST** resource modeling, **GraphQL** query tradeoffs (over-fetching vs. N+1 complexity), and **gRPC** with binary **Protocol Buffers** for low-latency internal services.
  * **Real-Time & Streaming Patterns:** Long polling, **Server-Sent Events (SSE)** (standard for LLM token streaming), bi-directional **WebSockets**, and Webhooks.
* **Gate to Level 1:** Design clean REST endpoints alongside an SSE streaming route and explain when to choose gRPC over REST.

### LEVEL 1 — Backend Application Architecture & API Reliability
* **Prerequisites:** Level 0.
* **Subtopics:**
  * **Stateless Service Design:** Keeping session state out of application memory so services scale horizontally behind a load balancer.
  * **Authentication & Authorization:** Session cookies vs. stateless `JWT` tokens, `OAuth 2.0` / OpenID Connect flows, API keys, and Role-Based / Attribute-Based Access Control (`RBAC`/`ABAC`).
  * **Traffic Protection & Data Integrity:** Rate limiting algorithms (Token Bucket, Sliding Window), **idempotency keys** for safe payment/write retries, cursor vs. offset pagination, and input validation.
* **Gate to Level 2:** Build a stateless API endpoint protected by token-bucket rate limiting and idempotent write handling.

### LEVEL 2 — Storage Scaling & Caching Strategies
* **Prerequisites:** Level 1 + Relational & NoSQL Databases.
* **Subtopics:**
  * **Database Scaling Patterns:** Vertical vs. horizontal scaling, primary-replica read scaling (and replication lag handling), connection poolers (`PgBouncer`), partitioning, and **sharding** (hash-based, range-based, consistent hashing).
  * **Distributed Caching (`Redis` / `Valkey`):** Cache-aside, write-through, and write-behind patterns; eviction policies (`LRU`, `LFU`), TTL jitter, and preventing cache stampedes, penetration, and avalanches.
  * **Edge & Media Delivery:** Content Delivery Networks (**CDNs**), HTTP `Cache-Control` / `ETag` headers, and pre-signed object storage URLs (`S3`).
* **Gate to Level 3:** Design a read-heavy feed or catalog architecture using read replicas, `Redis` cache-aside with TTL jitter, and CDN asset caching.

### LEVEL 3 — Asynchronous Messaging & Event-Driven Architecture
* **Prerequisites:** Level 2.
* **Subtopics:**
  * **Queues vs. Event Streams:** Point-to-point task queues (`RabbitMQ`, `AWS SQS`, `BullMQ`) vs. append-only partitioned logs (`Apache Kafka`, `Redpanda`).
  * **Delivery Guarantees & Failure Handling:** At-most-once, at-least-once, and effectively-once processing; idempotent consumers, exponential backoff retries, and **Dead-Letter Queues (DLQs)**.
  * **Distributed Transactions & Workflows:** Avoiding fragile two-phase commits across microservices using the **Transactional Outbox Pattern** and **Saga Pattern** (choreography vs. orchestration).
* **Gate to Level 4:** Architect an asynchronous background job pipeline with idempotent workers, retry backoff, and a Dead-Letter Queue.

### LEVEL 4 — Distributed Systems Core Theory
* **Prerequisites:** Level 2 + Level 3.
* **Subtopics:**
  * **Consistency & Tradeoffs:** **CAP** and **PACELC** theorems, strong consistency (linearizability) vs. eventual consistency, and quorum reads/writes ($R + W > N$).
  * **Coordination & Ordering:** Distributed locks (`Redis` Redlock caveats vs. `etcd`/`ZooKeeper` leases), fencing tokens, leader election, and consensus protocols (**Raft** intuition).
  * **Time & Conflict Resolution:** Physical clock drift (`NTP`), logical clocks (Lamport timestamps, Vector Clocks), and Conflict-Free Replicated Data Types (**CRDTs**).
* **Gate to Level 5:** Explain why distributed locks require fencing tokens and choose appropriate consistency levels for banking vs. social feed workloads.

### LEVEL 5 — Reliability, Resilience & Production Observability
* **Prerequisites:** Level 3 + Level 4.
* **Subtopics:**
  * **Load Balancing & Traffic Management:** Layer 4 (TCP) vs. Layer 7 (HTTP) load balancers (`Nginx`, `Envoy`, `HAProxy`), health checks, and routing strategies (round-robin, least connections, consistent hashing).
  * **Fault-Tolerance Patterns:** Timeouts, bounded retries with jitter, **Circuit Breakers**, bulkheads, load shedding, and graceful degradation.
  * **Observability & SLO Engineering:** The three pillars — structured logs, metrics (`Prometheus`), and distributed traces (`OpenTelemetry` trace context propagation) — plus defining **SLIs, SLOs, and Error Budgets**.
* **Gate to Level 6:** Instrument a multi-service request flow with end-to-end `OpenTelemetry` trace IDs, circuit breakers, and latency SLO alerts.

### LEVEL 6 — Domain Specializations
Choose one primary track from Section 3 below.

### LEVEL 7 — Multi-Region Scale & Chaos Frontier
* **Prerequisites:** Level 5 + Level 6.
* **Subtopics:** Active-passive vs. active-active multi-region architectures, **Cell-Based Architecture** for blast-radius isolation, back-of-the-envelope capacity estimation, **Chaos Engineering** (fault injection), and zero-downtime expand-and-contract database migrations.

---

## 2. Why Each Topic Matters & Industry Applications

| Topic | Prerequisites | Why It Is Needed | Where It Is Used in Industry | Immediate Next Topic |
| :--- | :--- | :--- | :--- | :--- |
| **SSE, WebSockets & gRPC** | HTTP & JSON | Matches transport behavior to streaming responses, live chat, or fast internal RPCs | LLM token streaming, live dashboards, internal microservice meshes | Stateless APIs & Rate Limiting |
| **Idempotency Keys & Rate Limiting** | REST & Storage | Prevents duplicate charges/writes on network retries and shields servers from traffic spikes | Payment gateways, order APIs, public LLM/API endpoints | Caching & Database Scaling |
| **`Redis` Cache-Aside & Consistent Hashing** | SQL & APIs | Cuts database load and keeps cache hit rates stable when nodes scale up or down | Session stores, product catalogs, feature stores, API response caches | Sharding & Async Queues |
| **Queues, `Kafka` & Outbox Pattern** | Caching & DBs | Decouples slow or bursty background work from user-facing request latency | Document ingestion pipelines, notifications, analytics event ingestion | Distributed Systems Theory |
| **Circuit Breakers & Bulkheads** | Async & Load Balancers | Stops one slow downstream dependency from taking down the entire backend | Multi-service backends, third-party LLM provider failover proxies | Observability & Specializations |
| **`OpenTelemetry` & SLOs** | Distributed Services | Pinpoints which microservice, DB query, or model call caused latency spikes | Production SRE teams, latency-critical APIs, AI agent workflows | AI Serving & Multi-Region Tracks |

---

## 3. Specialization Tracks (Level 6)

* **Track 1 — AI & LLM Serving Systems Architecture:** Streaming SSE token gateways with provider fallback routing → **Semantic caching** (vector similarity cache for repeated prompts) → Dynamic batching & GPU worker autoscaling (`vLLM` / `Triton`) → Async background ingestion queues for RAG pipelines.
* **Track 2 — High-Throughput SaaS & Multi-Tenant Backends:** Tenant data isolation strategies (shared schema vs. schema-per-tenant vs. dedicated DB) → High-accuracy usage metering & billing ledgers → Read/write splitting and zero-downtime schema migrations.
* **Track 3 — Event-Driven Microservices & Data Platforms:** `Apache Kafka` event streaming → Event Sourcing & **CQRS** (Command Query Responsibility Segregation) → Transactional Outbox reliability and cross-service distributed tracing.
* **Track 4 — Real-Time Collaborative & Low-Latency Systems:** Stateful `WebSocket` gateway fleets → `WebRTC` media/data channels → Conflict-free state synchronization with **CRDTs** (collaborative editors, multiplayer state) and edge compute routing.

---

## 4. Industry Technology Radar

| Classification | Definition | Technologies & Standards |
| :--- | :--- | :--- |
| **FOUNDATION** | Core distributed systems and backend architecture principles across decades | HTTP/TLS, stateless services, load balancing, caching, replication, partitioning, queues, CAP/PACELC, circuit breakers |
| **INDUSTRY CORE** | Widely adopted infrastructure and patterns in production backend teams | `Nginx` / `Envoy`, `Redis`, `PostgreSQL`, `Apache Kafka`, `RabbitMQ`, `gRPC`, `OpenTelemetry`, `Prometheus` |
| **EMERGING** | Architectural patterns and gateways gaining strong adoption in AI-native backends | **AI/LLM Gateways** (token rate-limiting, semantic caching, multi-provider routing), **Cell-Based Architecture**, **`Valkey`** (open Redis fork), **`NATS` JetStream** |
| **EXPERIMENTAL** | Newer distributed execution paradigms evolving across cloud platforms | Durable execution engines (workflow-as-code state replay), deterministic simulation testing for distributed systems, and edge-local CRDT sync engines |

---

## 5. Authoritative References & Official Documentation

* **Designing Data-Intensive Applications (Martin Kleppmann — Reference Book):** https://dataintensive.net/
* **System Design Primer (Open-Source Architecture Guide):** https://github.com/donnemartin/system-design-primer
* **AWS Builders' Library (Distributed Systems, Retries, Cells & Caching):** https://aws.amazon.com/builders-library/
* **Google SRE Book (SLOs, Load Balancing & Cascading Failures):** https://sre.google/sre-book/table-of-contents/
* **High Scalability & ByteByteGo Architecture Guides:** https://blog.bytebytego.com/
* **OpenTelemetry Official Documentation:** https://opentelemetry.io/docs/
* **gRPC & Protocol Buffers Official Documentation:** https://grpc.io/docs/
