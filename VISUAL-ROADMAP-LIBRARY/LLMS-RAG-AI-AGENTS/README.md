# LLMs, RAG & AI Agents Visual Roadmap

> **From Tokenization & Prompting to Production RAG, MCP Tool Calling, Stateful Agents & Evals**

## Visual Architecture

```mermaid
flowchart TB
    L(("AI Engineer"))
    L -->|follows| P1
    L -->|visualizes| P2
    L -->|maps dependencies| R1
    L -->|generates poster| R2

    subgraph CR["CURRICULUM ROADMAP"]
        direction LR
        P1["LLM & Agent Phases (Levels 0-7)<br/>ROADMAP.md"]
        P2["Master Flowchart<br/>MASTER-FLOWCHART.mmd"]
    end

    subgraph LR_BOX["VISUAL ASSETS"]
        direction LR
        R1["Dependency Map<br/>TOPIC-DEPENDENCY-MAP.mmd"]
        R2["4K Infographic Prompt<br/>IMAGE-GENERATION-PROMPT.md"]
    end

    P1 -->|branches into| T1
    P1 -->|branches into| T2

    subgraph LP["RAG, MCP TOOLS & AGENT TRACKS"]
        direction LR
        T1["Embeddings, RAG & MCP Servers<br/>Levels 1-5"]
        T2["Specialization Tracks<br/>SPECIALIZATION-MAP.mmd"]
        E1["Hybrid Search, Reranking & Evals<br/>Production Knowledge Systems"]
        E2["LangGraph, Fine-Tuning & vLLM<br/>Autonomous Agents & Scale"]
        T1 -->|leads to| E1
        T2 -->|leads to| E2
    end

    style L fill:#E9E5FF,stroke:#9B8CE8,stroke-width:2px,color:#1E1B4B
    style CR fill:#EBF3FF,stroke:#B8D4FE,stroke-width:1.5px,color:#3B5998
    style LR_BOX fill:#EBF9F0,stroke:#B5E4C7,stroke-width:1.5px,color:#2D6A4F
    style LP fill:#FFF4EA,stroke:#F6D5B8,stroke-width:1.5px,color:#8C5A2B
    classDef blueCard fill:#F5F9FF,stroke:#A3C4F3,stroke-width:1.5px,color:#1E293B
    classDef greenCard fill:#F4FBF6,stroke:#95D5B2,stroke-width:1.5px,color:#1E293B
    classDef peachCard fill:#FFF9F5,stroke:#F2C6A0,stroke-width:1.5px,color:#1E293B
    class P1,P2 blueCard
    class R1,R2 greenCard
    class T1,T2,E1,E2 peachCard
```

## Roadmap Files

| File | Purpose |
| :--- | :--- |
| [ROADMAP.md](./ROADMAP.md) | Complete Levels 0–7 LLMs, RAG & AI Agents Curriculum & Industry Matrix |
| [MASTER-FLOWCHART.mmd](./MASTER-FLOWCHART.mmd) | Learning Flowchart (Levels 0–7) |
| [TOPIC-DEPENDENCY-MAP.mmd](./TOPIC-DEPENDENCY-MAP.mmd) | Embeddings, Hybrid RAG, MCP & Agent Loop Dependency Graph |
| [SPECIALIZATION-MAP.mmd](./SPECIALIZATION-MAP.mmd) | Production RAG, Autonomous Agents, Fine-Tuning, Inference & Evals Tracks |
| [IMAGE-GENERATION-PROMPT.md](./IMAGE-GENERATION-PROMPT.md) | 4K Infographic Prompt |
