# Machine Learning & Deep Learning Roadmap (Levels 0–7)

> **From Tabular Data & Classical ML to Neural Networks, PyTorch, Vision & Production MLOps** — Dependency-based, practical, and industry-aligned.

---

## 1. Complete Learning Levels & Dependency Order

### LEVEL 0 — Data Foundations, EDA & Leakage Prevention
* **Prerequisites:** Python (`NumPy`, `Pandas`) and basic statistics/linear algebra.
* **Subtopics:**
  * **Exploratory Data Analysis (EDA):** Inspecting distributions, outliers, class imbalance, and correlations (`Pandas`, `Polars`, `Matplotlib`/`Seaborn`).
  * **Data Cleaning & Preprocessing:** Handling missing values (imputation vs. dropping), categorical encoding (One-Hot, Ordinal, Target encoding), and feature scaling (`StandardScaler`, `MinMaxScaler`, `RobustScaler`).
  * **Splitting & Leakage Prevention:** Train/Validation/Test splits, time-based splits for temporal data, and fitting preprocessors strictly on training folds (`scikit-learn` `Pipeline` & `ColumnTransformer`).
* **Gate to Level 1:** Build an end-to-end preprocessing `Pipeline` that transforms raw mixed-type tabular data without data leakage.

### LEVEL 1 — Classical Supervised Learning
* **Prerequisites:** Level 0.
* **Subtopics:**
  * **Linear Models:** Linear Regression (OLS), Logistic Regression for classification, and regularization ($L_1$ Lasso, $L_2$ Ridge, ElasticNet) to control overfitting.
  * **Distance & Margin Models:** k-Nearest Neighbors (k-NN) and Support Vector Machines (linear & RBF kernels).
  * **Tree-Based Ensembles:** Decision Trees (Gini/Entropy splits), Bagging & **Random Forests**, and **Gradient Boosted Decision Trees (GBDT)** (`XGBoost`, `LightGBM`, `CatBoost` — the dominant standard for tabular data).
* **Gate to Level 2:** Train, tune, and compare a regularized linear baseline against `LightGBM`/`XGBoost` on a tabular dataset.

### LEVEL 2 — Unsupervised Learning & Rigorous Model Evaluation
* **Prerequisites:** Level 1.
* **Subtopics:**
  * **Clustering:** K-Means (elbow/silhouette analysis), DBSCAN (density-based), and Hierarchical Clustering.
  * **Dimensionality Reduction & Visualization:** Principal Component Analysis (PCA) for variance compression, plus `t-SNE` and `UMAP` for high-dimensional embedding visualization.
  * **Validation & Error Analysis:** Stratified k-fold cross-validation, confusion matrices, Precision, Recall, F1-score, PR-AUC (for imbalanced classes), ROC-AUC, and regression metrics (MAE, RMSE, $R^2$).
* **Gate to Level 3:** Diagnose underfitting vs. overfitting using learning curves and select the right metric for an imbalanced classification problem.

### LEVEL 3 — Neural Network Foundations
* **Prerequisites:** Level 1 + Multivariate Calculus (Chain Rule) & Linear Algebra.
* **Subtopics:**
  * **Perceptrons & MLPs:** Multi-Layer Perceptrons, linear transformations ($Wx + b$), and non-linear activation functions (`ReLU`, `GELU`, `SiLU`/`Swish`, `Sigmoid`, `Softmax`).
  * **Loss Functions & Backpropagation:** MSE, Binary Cross-Entropy, Categorical Cross-Entropy, forward pass, and reverse-mode gradient flow via the chain rule.
  * **Training Mechanics:** Weight initialization (`Xavier`/`Glorot`, `Kaiming`/`He`), optimizers (`SGD` with Momentum, `Adam`, `AdamW`), learning rate schedules, and regularization (`Dropout`, weight decay, `BatchNorm`, `LayerNorm`).
* **Gate to Level 4:** Implement a 2-layer neural network forward and backward pass from scratch in `NumPy` and verify gradient convergence.

### LEVEL 4 — Deep Learning Engineering with PyTorch
* **Prerequisites:** Level 3.
* **Subtopics:**
  * **Tensors & Autograd:** `torch.Tensor` creation, device placement (`cpu` / `cuda`), broadcasting, and dynamic computation graphs (`requires_grad`, `.backward()`).
  * **Modular Model Design:** Subclassing `nn.Module`, organizing layers (`nn.Linear`, `nn.Sequential`), custom loss functions, and `Dataset` + `DataLoader` batching pipelines.
  * **Production Training Loops:** Separating `model.train()` and `model.eval()` (`torch.no_grad()`), gradient clipping, mixed-precision training (`torch.amp`), checkpointing (`state_dict`), and reproducibility seeds.
* **Gate to Level 5:** Build a clean, modular `PyTorch` training script with validation metrics, learning rate scheduling, and model checkpointing.

### LEVEL 5 — Core Architectures: Computer Vision & Sequences
* **Prerequisites:** Level 4.
* **Subtopics:**
  * **Convolutional Neural Networks (CNNs):** 2D convolutions, stride, padding, pooling, receptive fields, and residual skip connections (`ResNet`).
  * **Sequence Modeling Foundations:** Recurrent networks (`RNN`, `LSTM`, `GRU`), vanishing gradients, and sequence-to-sequence bottlenecks.
  * **Self-Attention & Transformers:** Scaled Dot-Product Attention, Multi-Head Attention, positional encodings, and encoder/decoder Transformer blocks.
  * **Transfer Learning:** Fine-tuning pretrained vision/language backbones (feature extraction vs. full fine-tuning).
* **Gate to Level 6:** Fine-tune a pretrained `ResNet` or `Transformer` backbone on a custom domain dataset and analyze failure cases.

### LEVEL 6 — Domain Specializations
Choose one primary track from Section 3 below.

### LEVEL 7 — Distributed Scale & Kernel Optimization Frontier
* **Prerequisites:** Level 5 + Level 6.
* **Subtopics:** Multi-GPU training strategies (**Data Parallelism / DDP**, **Fully Sharded Data Parallel / FSDP**, Pipeline Parallelism), post-training quantization (`INT8`, `FP8`, `INT4` QAT/PTQ), graph compilation (`torch.compile`), inference engines (`ONNX Runtime`, `TensorRT`), and custom GPU kernels (`Triton` / `CUDA`).

---

## 2. Why Each Topic Matters & Industry Applications

| Topic | Prerequisites | Why It Is Needed | Where It Is Used in Industry | Immediate Next Topic |
| :--- | :--- | :--- | :--- | :--- |
| **Train/Val/Test & `Pipeline`s** | `Pandas` & `NumPy` | Prevents data leakage so offline accuracy reflects real-world performance | Every production ML pipeline across finance, health, and retail | Linear Models & Ensembles |
| **Gradient Boosting (`XGBoost`/`LightGBM`)** | Decision Trees & CV | Delivers strong accuracy and fast inference on structured tabular datasets | Fraud detection, credit scoring, churn prediction, demand forecasting | Evaluation Metrics & Error Analysis |
| **Precision/Recall & PR-AUC** | Supervised Models | Accuracy misleads on rare events; PR-AUC measures true detection quality | Medical screening, spam/malware filters, anomaly alerts | Neural Network Foundations |
| **Backpropagation & `AdamW`** | Calculus & Linear Algebra | Explains vanishing/exploding gradients and why normalization stabilizes training | Training all deep neural networks across vision, audio, and text | `PyTorch` Engineering |
| **`PyTorch` `Dataset` & `DataLoader`** | Neural Net Basics | Streams large datasets in parallel batches without exhausting RAM/VRAM | Computer vision, speech, and multimodal training pipelines | CNNs, Attention & Transfer Learning |
| **Self-Attention & Transfer Learning** | `PyTorch` Modules | Reuses foundation representations instead of training costly models from scratch | Document AI, visual inspection, LLM & multimodal systems | Domain Specializations & MLOps |

---

## 3. Specialization Tracks (Level 6)

* **Track 1 — Computer Vision & Multimodal AI:** Vision Transformers (`ViT`) & modern ConvNets (`ConvNeXt`) → Object Detection (`YOLO`, `RT-DETR`) → Segmentation (`SAM` / `Mask2Former`) → Diffusion image generation & Vision-Language Models (VLMs).
* **Track 2 — NLP & Sequence Modeling:** Subword tokenization (BPE / WordPiece) → Encoder models (`BERT` / `DeBERTa` for classification & NER) → Decoder Transformers & `Hugging Face` `transformers` fine-tuning.
* **Track 3 — Tabular, Time-Series & Recommender Systems:** Domain feature engineering → `LightGBM` / `CatBoost` ensembles → Time-series forecasting (`Temporal Fusion Transformer`, `Chronos`) → Two-tower retrieval and ranking models.
* **Track 4 — MLOps & Production Model Serving:** Experiment tracking (`MLflow`, `Weights & Biases`) → Data/model versioning (`DVC`) → Portable export (`ONNX`) and low-latency serving (`Triton Inference Server`, `FastAPI`) → Data/concept drift monitoring.
* **Track 5 — Reinforcement Learning & Decision AI:** Markov Decision Processes (MDPs) → Value-based (`DQN`) & Policy Gradient methods (`PPO`) → Post-training preference alignment (`DPO`, `GRPO`).

---

## 4. Industry Technology Radar

| Classification | Definition | Technologies & Standards |
| :--- | :--- | :--- |
| **FOUNDATION** | Core ML and deep learning concepts that remain relevant across model generations | Bias-variance tradeoff, cross-validation, regularization, gradient descent, backpropagation, CNNs, self-attention, transfer learning |
| **INDUSTRY CORE** | Widely adopted libraries and frameworks across production AI teams | `scikit-learn`, `PyTorch`, `XGBoost`, `LightGBM`, `NumPy`, `Pandas`, `Hugging Face transformers`, `ONNX Runtime`, `MLflow` |
| **EMERGING** | Fast-growing tools and techniques improving speed and efficiency | **`Polars`** (high-speed DataFrames), **`torch.compile`**, **`Triton`** GPU kernels, **Vision-Language Models (VLMs)**, **`GRPO`** reinforcement fine-tuning |
| **EXPERIMENTAL** | Active research architectures exploring alternatives to standard Transformers | State-Space Models (**Mamba**), Liquid / Test-Time Training (TTT) layers, and 1-bit / sub-4-bit native quantization training |

---

## 5. Authoritative References & Official Documentation

* **Scikit-Learn User Guide (Classical ML & Evaluation):** https://scikit-learn.org/stable/user_guide.html
* **PyTorch Official Tutorials & Documentation:** https://pytorch.org/tutorials/ | https://pytorch.org/docs/stable/
* **Dive into Deep Learning (Interactive Open Book with PyTorch):** https://d2l.ai/
* **Fast.ai — Practical Deep Learning for Coders:** https://course.fast.ai/
* **Hugging Face Courses (NLP, Vision & Audio):** https://huggingface.co/learn
* **The Illustrated Transformer (Jay Alammar):** https://jalammar.github.io/illustrated-transformer/
* **ONNX & ONNX Runtime Documentation:** https://onnx.ai/ | https://onnxruntime.ai/docs/
