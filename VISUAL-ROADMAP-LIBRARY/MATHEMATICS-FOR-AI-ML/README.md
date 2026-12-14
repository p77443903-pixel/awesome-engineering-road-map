# Mathematics for AI & ML Visual Roadmap

> **From Algebra & Calculus Intuition to Linear Algebra, Probability, Optimization & Transformer Math**

## Visual Architecture

```mermaid
flowchart TB
    L(("AI Learner"))
    L -->|follows| P1
    L -->|visualizes| P2
    L -->|maps dependencies| R1
    L -->|generates poster| R2

    subgraph CR["CURRICULUM ROADMAP"]
        direction LR
        P1["Math Phases (Levels 0-7)<br/>ROADMAP.md"]
        P2["Master Flowchart<br/>MASTER-FLOWCHART.mmd"]
    end

    subgraph LR_BOX["VISUAL ASSETS"]
        direction LR
        R1["Dependency Map<br/>TOPIC-DEPENDENCY-MAP.mmd"]
        R2["4K Infographic Prompt<br/>IMAGE-GENERATION-PROMPT.md"]
    end

    P1 -->|branches into| T1
    P1 -->|branches into| T2

    subgraph LP["CORE PILLARS & SPECIALIZATIONS"]
        direction LR
        T1["Linear Algebra, Calculus & Probability<br/>Levels 1-5"]
        T2["Specialization Tracks<br/>SPECIALIZATION-MAP.mmd"]
        E1["Deep Learning & Attention Math<br/>Tensors, Gradients & Softmax"]
        E2["Optimization, Bayesian & Diffusion<br/>Advanced AI Math Track"]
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
| [ROADMAP.md](./ROADMAP.md) | Complete Levels 0–7 AI Math Curriculum & Industry Matrix |
| [MASTER-FLOWCHART.mmd](./MASTER-FLOWCHART.mmd) | Learning Flowchart (Levels 0–7) |
| [TOPIC-DEPENDENCY-MAP.mmd](./TOPIC-DEPENDENCY-MAP.mmd) | Vectors, Gradients, Distributions & Entropy Dependency Graph |
| [SPECIALIZATION-MAP.mmd](./SPECIALIZATION-MAP.mmd) | Transformer Math, Optimization, Bayesian ML & Geometric DL Tracks |
| [IMAGE-GENERATION-PROMPT.md](./IMAGE-GENERATION-PROMPT.md) | 4K Infographic Prompt |
