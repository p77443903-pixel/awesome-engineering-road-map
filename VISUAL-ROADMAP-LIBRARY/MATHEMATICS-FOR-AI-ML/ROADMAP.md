# Mathematics for AI & ML Roadmap (Levels 0–7)

> **From Algebra & Calculus Intuition to Linear Algebra, Probability, Optimization & Transformer Math** — Dependency-based, visual-first, and tailored for AI Engineers.

---

## 1. Complete Learning Levels & Dependency Order

### LEVEL 0 — Numerical & Mathematical Notation Foundations
* **Prerequisites:** High-school algebra and basic Python familiarity.
* **Subtopics:**
  * **Functions & Graphs:** Domain/range, linear, polynomial, exponential ($e^x$), logarithmic ($\ln x$, $\log_2 x$), and sigmoid/softmax curves.
  * **Summation & Product Notation:** Reading and expanding sigma ($\sum$), pi ($\prod$), argmax/argmin, and subscript indexing used in research papers.
  * **Computational Intuition (`NumPy`):** Representing scalars, lists, and grids numerically in Python (`NumPy`) to verify formulas visually.
* **Gate to Level 1:** Translate mathematical summation and log-likelihood expressions from a paper into clean `NumPy` array operations.

### LEVEL 1 — Linear Algebra I: Vectors & Matrices
* **Prerequisites:** Level 0.
* **Subtopics:**
  * **Vectors & Geometry:** Geometric vs. coordinate views, vector addition, scalar multiplication, $L_1$ (Manhattan) and $L_2$ (Euclidean) norms.
  * **Similarity & Projections:** Inner (dot) product, orthogonality, vector projection, and **Cosine Similarity** (core to semantic search and RAG embeddings).
  * **Matrices & Linear Transformations:** Matrix-vector and matrix-matrix multiplication ($AB \neq BA$), transpose, identity matrix, determinant, matrix inverse, rank, linear independence, and vector space basis.
* **Gate to Level 2:** Compute cosine similarity between embedding vectors and explain matrix multiplication geometrically as a linear transformation.

### LEVEL 2 — Linear Algebra II: Decompositions & Tensors
* **Prerequisites:** Level 1.
* **Subtopics:**
  * **Eigenvalues & Eigenvectors:** Characteristic equation ($Av = \lambda v$), spectral theorem for symmetric matrices, and positive semi-definite matrices.
  * **Matrix Factorizations:** **Singular Value Decomposition (SVD)** ($A = U\Sigma V^T$), low-rank approximations (foundation of LoRA fine-tuning), and **Principal Component Analysis (PCA)** for dimensionality reduction.
  * **Multi-Dimensional Tensors:** Rank-3 and rank-4 tensors (`[batch, seq_len, hidden_dim]`), tensor reshaping, Einstein summation (`einsum`), and broadcasting rules.
* **Gate to Level 3:** Derive PCA from covariance eigenvectors and trace tensor shapes through a multi-layer batch transformation.

### LEVEL 3 — Multivariate Calculus & Gradient Optimization
* **Prerequisites:** Level 2.
* **Subtopics:**
  * **Differential Calculus:** Limits, derivatives, power/product/quotient rules, and the **Chain Rule** (the mathematical engine behind neural network training).
  * **Multivariate Gradients:** Partial derivatives ($\frac{\partial f}{\partial x}$), gradient vector ($\nabla f$), directional derivatives, **Jacobian** matrix (vector-valued derivatives), and **Hessian** matrix (curvature).
  * **Backpropagation & Optimization:** Computation graphs, reverse-mode automatic differentiation, Gradient Descent, Stochastic Gradient Descent (SGD), Momentum, and adaptive optimizers (`Adam` / `AdamW`).
* **Gate to Level 4:** Manually compute gradients through a 2-layer computation graph using the chain rule and verify against `PyTorch` autograd.

### LEVEL 4 — Probability Theory & Distributions
* **Prerequisites:** Level 1 + Level 3 (basic integration).
* **Subtopics:**
  * **Probability Foundations:** Sample spaces, joint, marginal, and conditional probability, independence, and **Bayes' Theorem**.
  * **Random Variables & Moments:** Discrete vs. continuous random variables, PMF, PDF, CDF, Expectation ($\mathbb{E}[X]$), Variance ($\text{Var}(X)$), and **Covariance Matrices**.
  * **Core ML Distributions:** Bernoulli, Binomial, Categorical, Uniform, Gaussian (Normal & Multivariate Normal), and Exponential distributions.
  * **Parameter Estimation:** **Maximum Likelihood Estimation (MLE)** and **Maximum A Posteriori (MAP)** estimation.
* **Gate to Level 5:** Derive Mean Squared Error (MSE) from Gaussian MLE and binary cross-entropy from Bernoulli MLE.

### LEVEL 5 — Statistics & Information Theory
* **Prerequisites:** Level 4.
* **Subtopics:**
  * **Statistical Inference:** Law of Large Numbers, Central Limit Theorem, sampling distributions, confidence intervals, p-values, and A/B testing pitfalls.
  * **Model Evaluation Math:** Bias-variance tradeoff, regularization ($L_1$ Lasso vs. $L_2$ Ridge weight decay), and calibration metrics.
  * **Information Theory for Deep Learning:** **Shannon Entropy** ($H(P)$), **Cross-Entropy** ($H(P, Q)$ — standard LLM classification loss), **KL Divergence** ($D_{KL}(P \parallel Q)$ — used in RLHF/GRPO and VAEs), and Mutual Information.
* **Gate to Level 6:** Explain why cross-entropy and KL divergence measure distribution mismatch in LLM training and alignment.

### LEVEL 6 — Domain Specializations
Choose one primary track from Section 3 below.

### LEVEL 7 — Frontier Mathematical Foundations
* **Prerequisites:** Level 5 + Level 6.
* **Subtopics:** High-dimensional geometry (curse of dimensionality and concentration of measure), **Stochastic Differential Equations (SDEs)** and score matching behind Diffusion models, **Optimal Transport** (Wasserstein distance), and empirical **Neural Scaling Laws** (Chinchilla compute-optimal tradeoffs).

---

## 2. Why Each Topic Matters & Industry Applications

| Topic | Prerequisites | Why It Is Needed | Where It Is Used in Industry | Immediate Next Topic |
| :--- | :--- | :--- | :--- | :--- |
| **Vectors, Norms & Cosine Similarity** | Functions & `NumPy` | Measures semantic closeness between high-dimensional feature vectors | Vector databases (`Qdrant`, `pgvector`), RAG retrieval, recommendation engines | Matrix Ops & Linear Maps |
| **Matrix Multiplication & Tensors** | Vectors & Dot Product | Expresses neural network layers as fast parallel GPU operations | Linear layers, batch inference, convolution & attention kernels | Eigenvalues, SVD & PCA |
| **SVD & Low-Rank Matrix Math** | Matrix Multiplication | Compresses large weight matrices into compact low-rank factors | **LoRA / QLoRA** LLM fine-tuning, PCA compression, recommender systems | Multivariate Calculus |
| **Chain Rule & Gradient Vector ($\nabla f$)** | Matrix Ops & Derivatives | Computes how every model weight affects the final prediction error | Backpropagation in `PyTorch`, gradient clipping, neural training loops | Jacobian, Hessian & Optimizers |
| **Bayes' Theorem & Gaussian Distributions** | Probability & Integrals | Quantifies uncertainty and models noisy real-world sensor or text data | Anomaly detection, Bayesian hyperparameter tuning, Kalman filters | MLE, MAP & Information Theory |
| **Cross-Entropy & KL Divergence** | Probability & Logs | Provides stable loss functions for next-token prediction and policy alignment | LLM pre-training loss, knowledge distillation, RLHF / DPO / GRPO | Transformer & Optimization Math |

---

## 3. Specialization Tracks (Level 6)

* **Track 1 — Deep Learning & Transformer Architecture Math:** Scaled Dot-Product Attention ($\text{softmax}(\frac{QK^T}{\sqrt{d_k}})V$) → Numerical softmax stability (Log-Sum-Exp trick) → Normalization math (`LayerNorm`, `RMSNorm`) → Positional encodings (**RoPE** — Rotary Position Embeddings via 2D rotation matrices) → Quantization math (FP16, BF16, INT8, INT4).
* **Track 2 — Numerical Optimization & Training Dynamics:** Convex vs. non-convex loss landscapes → Saddle points and conditioning → First-order adaptive optimizers (`SGD`, `Adam`, `AdamW`, `Muon`) → Learning rate warmup and cosine decay schedules → Gradient accumulation and mixed-precision scaling.
* **Track 3 — Probabilistic ML & Bayesian Inference:** Directed/undirected graphical models → Conjugate priors → Markov Chain Monte Carlo (**MCMC**) sampling → **Variational Inference** and the Evidence Lower Bound (**ELBO** — core to VAEs and diffusion models).
* **Track 4 — Geometric Deep Learning & Spatial AI:** Graph Laplacians and spectral graph convolutions → Manifolds, symmetries, and group equivariance ($SE(3)$) for molecular AI, robotics, and 3D computer vision.

---

## 4. Industry Technology Radar

| Classification | Definition | Technologies & Mathematical Concepts |
| :--- | :--- | :--- |
| **FOUNDATION** | Timeless mathematical pillars underlying all machine learning and AI | Linear algebra (vectors, matrices, SVD), multivariate calculus (chain rule, gradients), probability, MLE, cross-entropy, KL divergence |
| **INDUSTRY CORE** | Mathematical concepts and numerical libraries used daily in production AI | `NumPy`, `SciPy`, `PyTorch` autograd, cosine similarity, PCA, `AdamW`, softmax temperature scaling, RoPE, low-rank adaptation (LoRA) |
| **EMERGING** | Mathematical formulations driving modern generative AI and efficient training | Score matching & Diffusion SDEs, Chinchilla scaling laws, FP8/INT4 quantization error bounds, FlashAttention tiling math |
| **EXPERIMENTAL** | Active research areas in theoretical deep learning and non-Euclidean AI | Mechanistic interpretability via sparse autoencoders (dictionary learning), hyperbolic embeddings, and state-space duality (Mamba/SSM math) |

---

## 5. Authoritative References & Official Resources

* **3Blue1Brown — Essence of Linear Algebra & Calculus (Visual Intuition):** https://www.3blue1brown.com/topics/linear-algebra | https://www.3blue1brown.com/topics/calculus
* **Mathematics for Machine Learning (Deisenroth, Faisal & Ong — Free Official Book):** https://mml-book.github.io/
* **Immersive Linear Algebra (Interactive Visual Book):** https://immersivemath.com/ila/
* **Seeing Theory (Visual Introduction to Probability & Statistics):** https://seeing-theory.brown.edu/
* **MIT OpenCourseWare 18.06 — Linear Algebra (Gilbert Strang):** https://ocw.mit.edu/courses/18-06-linear-algebra-spring-2010/
* **The Matrix Calculus You Need For Deep Learning (Parr & Howard):** https://explained.ai/matrix-calculus/
* **NumPy & SciPy Official Documentation:** https://numpy.org/doc/ | https://docs.scipy.org/doc/scipy/
