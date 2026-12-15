# C++ Engineering Roadmap

> **From Zero to Systems, High-Performance Computing & AI Inference Engineer**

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
        P1["C++ Phases<br/>ROADMAP.md"]
        P2["Project Ladder<br/>PROJECT-PATHWAY.md"]
    end

    subgraph LR_BOX["LEARNING RESOURCES"]
        direction LR
        R1["Progress Gates<br/>LEARNING-CHECKLIST.md"]
        R2["Visual Prompts<br/>IMAGE-GENERATION-PROMPT.md"]
    end

    P1 -->|includes track| T1
    P1 -->|includes track| T2

    subgraph LP["C++ PRACTICE & SPECIALIZATIONS"]
        direction LR
        T1["Core & Modern C++<br/>MASTER-FLOWCHART.mmd"]
        T2["AI, Systems & Embedded<br/>SPECIALIZATION-MAP.mmd"]
        E1["Matrix / Dot Product<br/>Core Project"]
        E2["Mini Tensor / Inference Engine<br/>Capstone Project"]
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
| [ROADMAP.md](./ROADMAP.md) | Complete Levels 0–7 C++ Curriculum & Industry Matrix |
| [MASTER-FLOWCHART.mmd](./MASTER-FLOWCHART.mmd) | Learning Flowchart (Levels 0–7) |
| [TOPIC-DEPENDENCY-MAP.mmd](./TOPIC-DEPENDENCY-MAP.mmd) | Memory, RAII, Templates & STL Dependency Graph |
| [SPECIALIZATION-MAP.mmd](./SPECIALIZATION-MAP.mmd) | AI/HPC, Systems, Embedded, Game Dev & CP Tracks |
| [PROJECT-PATHWAY.md](./PROJECT-PATHWAY.md) | Step-by-Step C++ Projects (Termux `clang++` Ready) |
| [LEARNING-CHECKLIST.md](./LEARNING-CHECKLIST.md) | Mastery Checklist |
| [IMAGE-GENERATION-PROMPT.md](./IMAGE-GENERATION-PROMPT.md) | 4K Infographic Prompt |
