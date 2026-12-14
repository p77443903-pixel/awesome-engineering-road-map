# Python Engineering Roadmap

> **From Zero to Production Software & AI Engineer**

## Visual Architecture

```mermaid
flowchart TB
    L(("Learner"))
    L -->|follows| P1
    L -->|builds projects| P2
    L -->|tracks mastery| R1
    L -->|uses resources| R2

    subgraph CR["CURRICULUM ROADMAP"]
        direction LR
        P1["Python Phases<br/>ROADMAP.md"]
        P2["Project Ladder<br/>PROJECT-PATHWAY.md"]
    end

    subgraph LR_BOX["LEARNING RESOURCES"]
        direction LR
        R1["Progress Gates<br/>LEARNING-CHECKLIST.md"]
        R2["Visual Prompts<br/>IMAGE-GENERATION-PROMPT.md"]
    end

    P1 -->|includes track| T1
    P1 -->|includes track| T2

    subgraph LP["PYTHON PRACTICE & SPECIALIZATIONS"]
        direction LR
        T1["Core Python<br/>MASTER-FLOWCHART.mmd"]
        T2["Specialization Tracks<br/>SPECIALIZATION-MAP.mmd"]
        E1["CLI Expense Tracker<br/>Beginner Project"]
        E2["Async API & AI Agent<br/>Capstone Project"]
        T1 -->|provides example| E1
        T2 -->|provides example| E2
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

## Module Files

| File | Purpose |
| :--- | :--- |
| [ROADMAP.md](./ROADMAP.md) | Complete Levels 0–7 Python Curriculum |
| [MASTER-FLOWCHART.mmd](./MASTER-FLOWCHART.mmd) | Learning Flowchart (Levels 0–7) |
| [TOPIC-DEPENDENCY-MAP.mmd](./TOPIC-DEPENDENCY-MAP.mmd) | Prerequisite Dependency Map |
| [SPECIALIZATION-MAP.mmd](./SPECIALIZATION-MAP.mmd) | Backend, AI/ML, Automation, Data & Agents |
| [PROJECT-PATHWAY.md](./PROJECT-PATHWAY.md) | Step-by-Step Projects |
| [LEARNING-CHECKLIST.md](./LEARNING-CHECKLIST.md) | Mastery Checklist |
| [IMAGE-GENERATION-PROMPT.md](./IMAGE-GENERATION-PROMPT.md) | 4K Infographic Prompt |
