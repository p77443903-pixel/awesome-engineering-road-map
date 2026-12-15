# LLMs, RAG & AI Agents Roadmap (Levels 0–7)

> **From Tokenization & Prompting to Production RAG, MCP Tool Calling, Stateful Agents & Evals** — Dependency-based, practical, and industry-aligned.

---

## 1. Complete Learning Levels & Dependency Order

### LEVEL 0 — LLM & Inference Foundations
* **Prerequisites:** Python (`async`/`await`, HTTP/JSON) and basic deep learning intuition.
* **Subtopics:**
  * **Tokenization & Context Windows:** Subword tokenization (BPE, `tiktoken`), token-to-word ratios, context length limits, and cost/latency budgeting.
  * **Generation Mechanics:** Autoregressive next-token prediction, KV-cache intuition, and decoding parameters (`temperature`, `top_p`, `max_tokens`, stop sequences).
  * **Model Access & Local Runtimes:** Calling hosted LLM APIs (`httpx`, official SDKs, streaming SSE) vs. running quantized local models (`Ollama`, `llama.cpp`).
* **Gate to Level 1:** Stream tokens from both a hosted API and a local model while measuring token count and latency.

### LEVEL 1 — Prompt Engineering & Structured Outputs
* **Prerequisites:** Level 0.
* **Subtopics:**
  * **Prompt Architecture:** Separating system instructions, developer policies, and untrusted user input; role/task framing and clear formatting constraints.
  * **Reasoning Patterns:** Zero-shot vs. few-shot exemplars, Chain-of-Thought (CoT) decomposition, and knowing when to route tasks to dedicated reasoning models.
  * **Schema-Enforced Structured Outputs:** Constraining LLM responses to strict JSON Schemas validated at runtime with `Pydantic` (`instructor` or native structured output APIs).
* **Gate to Level 2:** Extract validated `Pydantic` objects reliably from messy unstructured text with retry-on-validation-error logic.

### LEVEL 2 — Embeddings, Chunking & Vector Databases
* **Prerequisites:** Level 1 + Linear Algebra (Dot Product & Cosine Similarity).
* **Subtopics:**
  * **Vector Representations:** Dense semantic embeddings vs. sparse lexical vectors (BM25/SPLADE), embedding dimensions, and similarity metrics (Cosine, Dot Product, Euclidean).
  * **Document Ingestion & Chunking:** Extracting clean text/tables from PDFs, Markdown, and HTML (`Docling`, `PyMuPDF`), and choosing fixed-size, recursive, or semantic chunking with overlap.
  * **Vector Databases & Indexing:** Storing, filtering, and querying vectors in `Qdrant`, `pgvector` (PostgreSQL), or `Chroma`, plus HNSW approximate nearest-neighbor concepts.
* **Gate to Level 3:** Ingest a multi-document knowledge base into a vector database with rich metadata tags and run filtered similarity queries.

### LEVEL 3 — Retrieval-Augmented Generation (RAG)
* **Prerequisites:** Level 2.
* **Subtopics:**
  * **Core RAG Pipeline:** Query embedding → top-$k$ retrieval → context assembly → grounded answer generation with inline source citations.
  * **Advanced Retrieval Quality:** **Hybrid Search** (combining keyword BM25 + dense vector scores via Reciprocal Rank Fusion), query rewriting, multi-query expansion, and HyDE.
  * **Reranking & Context Compression:** Filtering noisy top-$k$ candidates down to the highest-signal chunks using cross-encoder rerankers (`BGE-Reranker`, `Cohere Rerank`).
* **Gate to Level 4:** Upgrade a naive vector RAG pipeline to hybrid search + reranking and show measurable retrieval improvement.

### LEVEL 4 — Tool Calling & Model Context Protocol (MCP)
* **Prerequisites:** Level 1 + Level 3.
* **Subtopics:**
  * **Function / Tool Calling Loops:** Defining clear tool names, descriptions, and JSON parameter schemas; executing tool calls in a loop and feeding results back to the model.
  * **Reliability & Safety:** Handling malformed arguments, API timeouts, idempotency, and running code/shell tools inside isolated sandboxes.
  * **Model Context Protocol (MCP):** Understanding MCP architecture (Hosts, Clients, Servers, Tools, Resources, Prompts) and building custom **MCP Servers** using the official Python or TypeScript SDK.
* **Gate to Level 5:** Build a working MCP server exposing local files or APIs and connect it to an LLM client loop.

### LEVEL 5 — AI Agents & Stateful Orchestration
* **Prerequisites:** Level 4.
* **Subtopics:**
  * **Workflows vs. Autonomous Agents:** Choosing deterministic workflows (prompt chaining, routing, parallelization) vs. dynamic agent loops (`ReAct`, `Plan-and-Execute`, reflection).
  * **Agent Memory & State:** Short-term conversation checkpoints, state reducers, and long-term episodic/semantic memory across sessions.
  * **Control & Frameworks:** Max-step budgets, loop detection, Human-in-the-Loop (HITL) approval gates for high-impact actions, and production orchestration (`LangGraph`, `PydanticAI`).
* **Gate to Level 6:** Build a stateful multi-step agent with persistent checkpoints, step limits, and human approval before external writes.

### LEVEL 6 — Domain Specializations
Choose one primary track from Section 3 below.

### LEVEL 7 — Evals, Observability & Reasoning Frontier
* **Prerequisites:** Level 5 + Level 6.
* **Subtopics:** Building golden evaluation datasets, automated RAG & agent grading (`Ragas`, `DeepEval`, deterministic assertions, LLM-as-a-Judge), end-to-end span tracing and cost/latency monitoring (`Langfuse`, `OpenTelemetry`), prompt-injection guardrails, and test-time compute scaling patterns.

---

## 2. Why Each Topic Matters & Industry Applications

| Topic | Prerequisites | Why It Is Needed | Where It Is Used in Industry | Immediate Next Topic |
| :--- | :--- | :--- | :--- | :--- |
| **Tokenization & Context Limits** | Python & HTTP | Explains pricing, latency bottlenecks, and truncation failures | API gateways, long-document analyzers, coding assistants | Prompting & Structured Outputs |
| **Structured Outputs (`Pydantic`)** | Prompting | Turns free-form LLM text into reliable, typed application objects | Data extraction pipelines, UI renderers, multi-step workflows | Embeddings & Vector DBs |
| **Chunking & Hybrid Search** | Embeddings & Vector DBs | Pure vector search often misses exact IDs, acronyms, and rare terms | Enterprise wikis, legal/financial search, support copilots | Cross-Encoder Reranking |
| **Cross-Encoder Reranking** | Hybrid Search | Sharpens precision by scoring query-chunk pairs jointly before generation | High-accuracy RAG systems where context noise causes hallucinations | Tool Calling & MCP |
| **Model Context Protocol (MCP)** | Tool Calling & JSON Schema | Standardizes how AI apps connect to external tools and data sources | IDE coding agents, internal company tool integrations, desktop assistants | Stateful Agent Orchestration |
| **Stateful Agents & HITL Gates** | MCP & RAG | Enables multi-step problem solving while bounding runaway loops and unsafe actions | Automated research workflows, ticket triage, DevOps assistants | Evals & Observability |
| **Automated Evals & Tracing** | RAG & Agents | Makes prompt, model, or retrieval changes measurable instead of guesswork | CI/CD quality gates for production LLM applications | Domain Specializations |

---

## 3. Specialization Tracks (Level 6)

* **Track 1 — Production RAG & Enterprise Knowledge Systems:** Layout-aware multimodal parsing (`Docling`, VLM OCR) → Hybrid retrieval + reranking → Knowledge graphs (`GraphRAG`) → Strict citation verification and faithfulness checks.
* **Track 2 — Autonomous Multi-Agent & Coding Systems:** Stateful graph orchestration (`LangGraph`, `PydanticAI`) → Sandboxed code execution (Docker / E2B / MicroVMs) → Long-term memory stores (`Mem0` / custom vector + SQL memory) → Multi-agent supervisor/worker patterns.
* **Track 3 — LLM Post-Training & Domain Adaptation:** High-signal instruction dataset curation → Supervised Fine-Tuning (**SFT**) → Parameter-efficient adaptation (**LoRA / QLoRA** via `Unsloth` / `Hugging Face TRL`) → Preference & reasoning alignment (**DPO**, **GRPO**).
* **Track 4 — High-Throughput LLM Serving & Edge Inference:** Batched inference engines (`vLLM`, `SGLang`) → Quantization (`FP8`, `AWQ`, `GGUF` with `llama.cpp`) → Prefix caching, KV-cache memory tuning, and speculative decoding.
* **Track 5 — AI Evaluation, Security & Guardrails:** Golden benchmark curation → Deterministic + LLM-judge eval pipelines (`Ragas`, `DeepEval`, `Promptfoo`) → Prompt-injection defenses, PII redaction, and output guardrails (`NeMo Guardrails`, `Llama Guard`).

---

## 4. Industry Technology Radar

| Classification | Definition | Technologies & Standards |
| :--- | :--- | :--- |
| **FOUNDATION** | Core principles underlying modern LLM and agent engineering | Tokenization, embeddings, cosine similarity, hybrid retrieval, structured JSON outputs, tool calling loops, evaluation benchmarks |
| **INDUSTRY CORE** | Widely adopted tools and frameworks across production AI teams | `OpenAI` / `Anthropic` / `Gemini` SDKs, `Pydantic`, `Qdrant`, `pgvector`, `LangGraph`, `vLLM`, `llama.cpp`, `Langfuse`, `OpenTelemetry` |
| **EMERGING** | Rapidly standardizing protocols and lightweight agent frameworks | **Model Context Protocol (MCP)**, **`PydanticAI`**, **`Docling`** (document parsing), **`GRPO`** post-training, **`SGLang`**, **`Ragas` / `DeepEval`** |
| **EXPERIMENTAL** | Active frontier capabilities evolving quickly across labs and frameworks | Multi-agent interoperability protocols (Agent-to-Agent / A2A), continuous background memory consolidation, and computer-use GUI agents |

---

## 5. Authoritative References & Official Documentation

* **Model Context Protocol (MCP) Official Specification & SDKs:** https://modelcontextprotocol.io/ | https://github.com/modelcontextprotocol
* **Anthropic — Building Effective Agents Guide:** https://www.anthropic.com/engineering/building-effective-agents
* **LangGraph & PydanticAI Documentation:** https://langchain-ai.github.io/langgraph/ | https://ai.pydantic.dev/
* **Qdrant & pgvector Documentation:** https://qdrant.tech/documentation/ | https://github.com/pgvector/pgvector
* **vLLM & llama.cpp Official Repositories:** https://docs.vllm.ai/ | https://github.com/ggml-org/llama.cpp
* **Hugging Face TRL (SFT, DPO, GRPO) & Unsloth:** https://huggingface.co/docs/trl/ | https://docs.unsloth.ai/
* **Ragas & Langfuse Documentation:** https://docs.ragas.io/ | https://langfuse.com/docs
