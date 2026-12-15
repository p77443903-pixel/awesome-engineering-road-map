# Linux, Git, Docker & Cloud Infrastructure Roadmap (Levels 0–7)

> **From Command-Line & Git Mastery to Containers, CI/CD, Cloud Deployment & GPU Infrastructure** — Dependency-based, Termux-friendly, and industry-aligned.

---

## 1. Complete Learning Levels & Dependency Order

### LEVEL 0 — Linux Filesystem & CLI Foundations
* **Prerequisites:** Basic computer and terminal navigation.
* **Subtopics:**
  * **Linux Filesystem Hierarchy:** Understanding `/home`, `/etc`, `/var`, `/usr`, `/bin`, `/tmp`, and `/dev`, plus absolute vs. relative paths.
  * **Core CLI Navigation & File Ops:** `pwd`, `ls -la`, `cd`, `mkdir -p`, `cp`, `mv`, `rm`, `find`, `ln -s` (symlinks), and archive utilities (`tar`, `gzip`, `unzip`).
  * **Permissions & Ownership:** Users, groups, read/write/execute bits (`chmod` symbolic & octal like `755`/`644`), `chown`, and privilege escalation (`sudo`).
  * **Pipes, Redirection & Environment:** Standard streams (`stdin`, `stdout`, `stderr`), piping (`|`), redirection (`>`, `>>`, `2>&1`), environment variables (`export`, `env`), and configuring `PATH` in `~/.bashrc`.
* **Gate to Level 1:** Navigate directories, set executable permissions on a script, and chain commands using pipes and redirection.

### LEVEL 1 — Text Processing, Bash Scripting & Process Management
* **Prerequisites:** Level 0.
* **Subtopics:**
  * **CLI Text & JSON Streams:** Searching and transforming logs and configs with `grep` (regex), `sed`, `awk`, `cut`, `sort`, `uniq`, `wc`, `head`/`tail`, and `jq` for JSON API payloads.
  * **Bash Scripting:** Writing reliable automation scripts with `#!/usr/bin/env bash`, variables, conditionals (`[[ ... ]]`), `for`/`while` loops, functions, exit codes (`$?`), and strict error flags (`set -euo pipefail`).
  * **Processes & Services:** Inspecting CPU/RAM usage (`ps aux`, `top`/`htop`, `free -h`, `df -h`), signals (`kill`, `SIGTERM` vs. `SIGKILL`), background jobs (`nohup`), `systemd` service management (`systemctl`, `journalctl`), and scheduled tasks (`cron`).
* **Gate to Level 2:** Write a Bash automation script with `set -euo pipefail` that parses JSON/log output and exits cleanly on failure.

### LEVEL 2 — Networking, SSH & Remote Servers
* **Prerequisites:** Level 1.
* **Subtopics:**
  * **Networking Fundamentals:** IPv4/IPv6 addressing, CIDR notation, private vs. public IPs, localhost (`127.0.0.1`) vs. `0.0.0.0`, TCP vs. UDP, and common service ports (`22`, `80`, `443`, `5432`, `8000`).
  * **DNS, HTTP/TLS & Diagnostics:** Domain resolution (`dig`, `nslookup`, `/etc/hosts`), HTTP methods/headers and HTTPS/TLS certificates, firewall rules (`ufw`), and debugging connectivity (`curl -v`, `ss -tulpn`, `ping`, `traceroute`).
  * **Remote Linux Operations:** Generating SSH key pairs (`ssh-keygen -t ed25519`), configuring `~/.ssh/config`, remote sessions (`ssh`), persistent terminal workspaces (`tmux`), and incremental file sync (`rsync`).
* **Gate to Level 3:** Connect to a remote Linux machine via SSH keys, inspect open listening ports with `ss`, and test an HTTP endpoint with `curl`.

### LEVEL 3 — Git Version Control & Collaboration
* **Prerequisites:** Level 0 + Level 2 (SSH keys for GitHub).
* **Subtopics:**
  * **Git Internals & Core Workflow:** Working tree, staging area (`git add`), repository history (`git commit`), commits as a Directed Acyclic Graph (DAG), `git status`, `git diff`, and `git log --oneline --graph`.
  * **Branching & History Integration:** Feature branches (`git switch -c`), `git merge` (fast-forward vs. 3-way), `git rebase` for clean linear history, and resolving merge conflicts.
  * **Recovery & Workspace Tools:** Temporary context switching (`git stash`), safe history undoing (`git revert` for shared branches vs. `git reset --soft/--mixed/--hard` locally), and recovering lost commits via `git reflog`.
  * **Team Hygiene & Security:** Pull Requests, semantic commit messages, `.gitignore` rules, and keeping API keys or `.env` secrets out of Git history.
* **Gate to Level 4:** Create a feature branch, resolve a merge conflict, recover a reset commit via `git reflog`, and push cleanly via SSH.

### LEVEL 4 — Containers & Docker Engineering
* **Prerequisites:** Level 1 + Level 2 + Level 3.
* **Subtopics:**
  * **Container Architecture:** How containers isolate processes on a shared Linux kernel using **namespaces**, **cgroups** (CPU/RAM limits), and layered union filesystems, compared to full Virtual Machines.
  * **Writing Production `Dockerfile`s:** Base image selection (`slim` / `distroless`), layer caching order (copying `requirements.txt` or `package.json` before source code), `.dockerignore`, **multi-stage builds** to shrink image size, and running as a non-root `USER`.
  * **Storage, Networking & Compose:** Named volumes vs. bind mounts, bridge networks, port publishing (`-p`), environment injection (`--env-file`), and multi-container stacks (`API + PostgreSQL + Redis`) with **Docker Compose**.
* **Gate to Level 5:** Package a Python or Node.js API with a multi-stage `Dockerfile` and orchestrate it alongside a database using `docker compose`.

### LEVEL 5 — CI/CD Automation & Cloud Foundations
* **Prerequisites:** Level 3 + Level 4.
* **Subtopics:**
  * **CI/CD Pipelines (`GitHub Actions`):** Triggering automated workflows on push/PR to run linters, unit tests, and Docker image builds/pushes to a container registry (`GHCR` / `Docker Hub`).
  * **Cloud Compute & Storage:** Provisioning cloud Linux VMs (AWS EC2 / GCP Compute Engine), object storage buckets (`S3` / GCS / MinIO) for datasets and model weights, and managed databases.
  * **Cloud Networking & IAM Security:** Virtual Private Clouds (`VPC`), public vs. private subnets, Security Groups / firewall rules, and least-privilege **IAM** roles instead of hardcoded cloud credentials.
* **Gate to Level 6:** Configure a `GitHub Actions` workflow that runs tests on every PR and deploys a containerized service behind scoped IAM permissions.

### LEVEL 6 — Domain Specializations
Choose one primary track from Section 3 below.

### LEVEL 7 — Kernel Internals, eBPF & Scale Frontier
* **Prerequisites:** Level 5 + Level 6.
* **Subtopics:** Deep Linux kernel isolation (cgroups v2, seccomp profiles), kernel-space observability and networking with **eBPF** (`bpftrace`, `Cilium`), progressive delivery strategies (blue/green and canary rollouts), and multi-region high-availability architectures.

---

## 2. Why Each Topic Matters & Industry Applications

| Topic | Prerequisites | Why It Is Needed | Where It Is Used in Industry | Immediate Next Topic |
| :--- | :--- | :--- | :--- | :--- |
| **Linux CLI, Permissions & `PATH`** | Terminal basics | Most cloud servers, GPU nodes, and containers run headless Linux | Cloud VMs, training clusters, Termux/local dev environments | Bash Scripting & Processes |
| **`grep`, `jq` & Bash Automation** | CLI & Pipes | Automates repetitive data preprocessing, log inspection, and setup tasks | Data ingestion scripts, server health checks, build hooks | Networking & SSH |
| **Ports, DNS, `curl` & `SSH`** | Processes & CLI | Lets you debug unreachable APIs, firewall blocks, and remote GPU servers | Cloud deployments, API debugging, remote model training | Git Version Control |
| **Git Branching, `rebase` & `reflog`** | CLI & SSH | Enables safe team collaboration and recovery from mistaken commits | Virtually all software and AI engineering repositories | Docker & Containers |
| **Multi-Stage `Dockerfile` & Compose** | Linux, Networking & Git | Packages code and exact dependencies so apps run identically everywhere | Microservices, RAG APIs, reproducible ML training jobs | CI/CD & Cloud Foundations |
| **`GitHub Actions`, `S3` & `IAM`** | Git & Docker | Automates testing/deployment while protecting cloud storage and keys | Production web apps, model artifact pipelines, SaaS infra | GPU Cloud & Kubernetes Tracks |

---

## 3. Specialization Tracks (Level 6)

* **Track 1 — GPU Cloud & AI Model Infrastructure:** NVIDIA drivers & `nvidia-container-toolkit` (`--gpus all`) → Provisioning cloud GPU instances (AWS, GCP, RunPod, Modal, Lambda) → Serving LLMs in containers with `vLLM` or `Triton Inference Server` and caching weights on fast volumes.
* **Track 2 — Kubernetes & Cloud-Native Orchestration:** Core objects (`Pods`, `Deployments`, `Services`, `Ingress`, `ConfigMaps`, `Secrets`) → Packaging apps with `Helm` → Horizontal Pod Autoscaling (HPA) and GPU node pools.
* **Track 3 — Infrastructure as Code (IaC) & GitOps:** Declarative cloud provisioning with `Terraform` / `OpenTofu` → Server configuration with `Ansible` → Automated cluster sync via GitOps (`ArgoCD` / `Flux`).
* **Track 4 — Observability, SRE & DevSecOps:** Metrics collection (`Prometheus`), dashboards & alerting (`Grafana`), distributed tracing (`OpenTelemetry`), container image vulnerability scanning (`Trivy`), and incident postmortems.

---

## 4. Industry Technology Radar

| Classification | Definition | Technologies & Standards |
| :--- | :--- | :--- |
| **FOUNDATION** | Core operating system, networking, and version-control fundamentals | Linux filesystem & permissions, Bash, TCP/IP, DNS, HTTP/TLS, SSH, Git DAG, containers (namespaces/cgroups) |
| **INDUSTRY CORE** | Widely adopted tools across modern software, DevOps, and AI teams | `Ubuntu` / `Debian` Linux, `Git` & `GitHub Actions`, `Docker` & `Docker Compose`, `Kubernetes`, `Terraform`, `AWS` / `GCP` (`S3`, `IAM`), `Prometheus` & `Grafana` |
| **EMERGING** | Fast-growing infrastructure tools simplifying cloud, GPU, and edge workflows | **`OpenTofu`** (open-source Terraform fork), **`Modal` / `RunPod`** (serverless GPU infra), **`Podman`**, **`Cilium` (eBPF networking)**, **`Coolify` / `Kamal`** (lightweight self-hosted PaaS) |
| **EXPERIMENTAL** | Newer sandboxing and compute primitives gaining traction for AI agents | **MicroVMs (`Firecracker` / `Kata Containers`)** for safe AI agent code execution and **WebAssembly (`WASI`)** server-side sandboxes |

---

## 5. Authoritative References & Official Documentation

* **The Linux Command Line (William Shotts — Free Official Book):** https://linuxcommand.org/tlcl.php
* **Pro Git Book (Scott Chacon & Ben Straub — Official Free Book):** https://git-scm.com/book/en/v2
* **Docker Official Documentation & Best Practices:** https://docs.docker.com/get-started/ | https://docs.docker.com/build/building/best-practices/
* **GitHub Actions Official Documentation:** https://docs.github.com/en/actions
* **Kubernetes Official Tutorials & Documentation:** https://kubernetes.io/docs/tutorials/
* **Terraform / OpenTofu Documentation:** https://developer.hashicorp.com/terraform/docs | https://opentofu.org/docs/
* **NVIDIA Container Toolkit Documentation:** https://docs.nvidia.com/datacenter/cloud-native/container-toolkit/latest/
