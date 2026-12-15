# Visual Roadmap Library — Complete Engineering & AI Curriculum

> **12 Structured, Dependency-Based Visual Roadmaps** — Each domain includes a Mermaid curriculum hub, Master Flowchart, Topic Dependency Graph, Specialization Map, and a 4K Infographic Prompt.

## Master Library Architecture

```mermaid
flowchart TB
    Start(("Start Here"))
    Start -->|Core Foundations| Math
    Start -->|Code & Systems| Langs
    Start -->|Infra & Scale| Infra

    subgraph CORE_AI["CORE AI & DATA TRACKS"]
        direction LR
        Math["Mathematics for AI & ML<br/>MATHEMATICS-FOR-AI-ML/"]
        MLDL["Machine Learning & Deep Learning<br/>MACHINE-LEARNING-DEEP-LEARNING/"]
        LLMs["LLMs, RAG & AI Agents<br/>LLMS-RAG-AI-AGENTS/"]
        Data["Data Engineering & Databases<br/>DATA-ENGINEERING-DATABASES/"]
        Math -->|powers| MLDL
        MLDL -->|powers| LLMs
        Data -->|feeds| LLMs
    end

    subgraph SYS_INFRA["INFRASTRUCTURE & ARCHITECTURE"]
        direction LR
        Infra["Linux, Git, Docker & Cloud<br/>LINUX-GIT-DOCKER-CLOUD/"]
        Sys["System Design & Backend<br/>SYSTEM-DESIGN-BACKEND/"]
        Infra -->|supports| Sys
    end

    subgraph LANG_HUB["7 PROGRAMMING LANGUAGES"]
        direction LR
        Langs["Language Hub<br/>PROGRAMMING-LANGUAGES/"]
        Py["Python (Core AI)"]
        Cpp["C++ (High-Perf)"]
        Web["JS & TypeScript"]
        SysL["Java, Rust & Go"]
        Langs --> Py
        Langs --> Cpp
        Langs --> Web
        Langs --> SysL
    end

    Sys -->|deploys| LLMs

    style Start fill:#E9E5FF,stroke:#9B8CE8,stroke-width:2px,color:#1E1B4B
    style CORE_AI fill:#EBF3FF,stroke:#B8D4FE,stroke-width:1.5px,color:#3B5998
    style SYS_INFRA fill:#EBF9F0,stroke:#B5E4C7,stroke-width:1.5px,color:#2D6A4F
    style LANG_HUB fill:#FFF4EA,stroke:#F6D5B8,stroke-width:1.5px,color:#8C5A2B
    classDef blueCard fill:#F5F9FF,stroke:#A3C4F3,stroke-width:1.5px,color:#1E293B
    classDef greenCard fill:#F4FBF6,stroke:#95D5B2,stroke-width:1.5px,color:#1E293B
    classDef peachCard fill:#FFF9F5,stroke:#F2C6A0,stroke-width:1.5px,color:#1E293B
    class Math,MLDL,LLMs,Data blueCard
    class Infra,Sys greenCard
    class Langs,Py,Cpp,Web,SysL peachCard
```

---

## 1. Core AI, Data & Engineering Domains (5 Roadmaps)

| # | Domain | Visual Hub | Full Syllabus | 4K Poster Prompt |
| :- | :--- | :--- | :--- | :--- |
| 1 | **Mathematics for AI & ML** | [Overview](./MATHEMATICS-FOR-AI-ML/README.md) | [ROADMAP.md](./MATHEMATICS-FOR-AI-ML/ROADMAP.md) | [Prompt](./MATHEMATICS-FOR-AI-ML/IMAGE-GENERATION-PROMPT.md) |
| 2 | **Machine Learning & Deep Learning** | [Overview](./MACHINE-LEARNING-DEEP-LEARNING/README.md) | [ROADMAP.md](./MACHINE-LEARNING-DEEP-LEARNING/ROADMAP.md) | [Prompt](./MACHINE-LEARNING-DEEP-LEARNING/IMAGE-GENERATION-PROMPT.md) |
| 3 | **LLMs, RAG & AI Agents** | [Overview](./LLMS-RAG-AI-AGENTS/README.md) | [ROADMAP.md](./LLMS-RAG-AI-AGENTS/ROADMAP.md) | [Prompt](./LLMS-RAG-AI-AGENTS/IMAGE-GENERATION-PROMPT.md) |
| 4 | **Data Engineering & Databases** | [Overview](./DATA-ENGINEERING-DATABASES/README.md) | [ROADMAP.md](./DATA-ENGINEERING-DATABASES/ROADMAP.md) | [Prompt](./DATA-ENGINEERING-DATABASES/IMAGE-GENERATION-PROMPT.md) |
| 5 | **Linux, Git, Docker & Cloud** | [Overview](./LINUX-GIT-DOCKER-CLOUD/README.md) | [ROADMAP.md](./LINUX-GIT-DOCKER-CLOUD/ROADMAP.md) | [Prompt](./LINUX-GIT-DOCKER-CLOUD/IMAGE-GENERATION-PROMPT.md) |
| 6 | **System Design & Backend** | [Overview](./SYSTEM-DESIGN-BACKEND/README.md) | [ROADMAP.md](./SYSTEM-DESIGN-BACKEND/ROADMAP.md) | [Prompt](./SYSTEM-DESIGN-BACKEND/IMAGE-GENERATION-PROMPT.md) |

---

## 2. Programming Languages Library (7 Roadmaps)

Browse the dedicated [Programming Languages Index](./PROGRAMMING-LANGUAGES/README.md) or jump straight to any language:

| Language | Primary Role | Visual Hub | Full Syllabus | 4K Poster Prompt |
| :--- | :--- | :--- | :--- | :--- |
| **Python** | Core AI, ML, Data Science & Backend | [Overview](./PROGRAMMING-LANGUAGES/PYTHON/README.md) | [ROADMAP.md](./PROGRAMMING-LANGUAGES/PYTHON/ROADMAP.md) | [Prompt](./PROGRAMMING-LANGUAGES/PYTHON/IMAGE-GENERATION-PROMPT.md) |
| **C++** | High-Performance Compute, Kernels & Systems | [Overview](./PROGRAMMING-LANGUAGES/CPP/README.md) | [ROADMAP.md](./PROGRAMMING-LANGUAGES/CPP/ROADMAP.md) | [Prompt](./PROGRAMMING-LANGUAGES/CPP/IMAGE-GENERATION-PROMPT.md) |
| **Java** | Enterprise Backend & Distributed JVM Systems | [Overview](./PROGRAMMING-LANGUAGES/JAVA/README.md) | [ROADMAP.md](./PROGRAMMING-LANGUAGES/JAVA/ROADMAP.md) | [Prompt](./PROGRAMMING-LANGUAGES/JAVA/IMAGE-GENERATION-PROMPT.md) |
| **JavaScript** | Modern Web, Node.js & Full-Stack | [Overview](./PROGRAMMING-LANGUAGES/JAVASCRIPT/README.md) | [ROADMAP.md](./PROGRAMMING-LANGUAGES/JAVASCRIPT/ROADMAP.md) | [Prompt](./PROGRAMMING-LANGUAGES/JAVASCRIPT/IMAGE-GENERATION-PROMPT.md) |
| **TypeScript** | End-to-End Type-Safe Web, APIs & MCP | [Overview](./PROGRAMMING-LANGUAGES/TYPESCRIPT/README.md) | [ROADMAP.md](./PROGRAMMING-LANGUAGES/TYPESCRIPT/ROADMAP.md) | [Prompt](./PROGRAMMING-LANGUAGES/TYPESCRIPT/IMAGE-GENERATION-PROMPT.md) |
| **Rust** | Memory-Safe Systems & High-Speed AI Tooling | [Overview](./PROGRAMMING-LANGUAGES/RUST/README.md) | [ROADMAP.md](./PROGRAMMING-LANGUAGES/RUST/ROADMAP.md) | [Prompt](./PROGRAMMING-LANGUAGES/RUST/IMAGE-GENERATION-PROMPT.md) |
| **Go** | Cloud-Native Microservices & Infrastructure | [Overview](./PROGRAMMING-LANGUAGES/GO/README.md) | [ROADMAP.md](./PROGRAMMING-LANGUAGES/GO/ROADMAP.md) | [Prompt](./PROGRAMMING-LANGUAGES/GO/IMAGE-GENERATION-PROMPT.md) |

---

## Standard 6-File Structure Inside Every Roadmap Folder

1. `README.md` — Pastel visual architecture hub and quick navigation.
2. `ROADMAP.md` — Levels 0–7 dependency-ordered curriculum, industry matrix, specialization tracks, technology radar, and official references.
3. `MASTER-FLOWCHART.mmd` — Top-to-bottom level progression diagram.
4. `TOPIC-DEPENDENCY-MAP.mmd` — Concept prerequisite graph.
5. `SPECIALIZATION-MAP.mmd` — Career & domain specialization branches.
6. `IMAGE-GENERATION-PROMPT.md` — Ready-to-use prompt for generating 4K vertical infographic posters.
