# TypeScript Engineering Roadmap (Levels 0–7)

> **From JavaScript to End-to-End Type-Safe Full-Stack, Backend & AI Systems Engineer** — Dependency-based, Termux-friendly, and industry-aligned.

---

## 1. Complete Learning Levels & Dependency Order

### LEVEL 0 — Compiler, `tsconfig.json` & Toolchain Setup
* **Prerequisites:** Core JavaScript (Levels 0–3).
* **Subtopics:**
  * **How TypeScript Works:** Static type checking at compile time and type erasure (transpiling `.ts` into clean `.js` for Node.js, Bun, or browsers).
  * **Environment Setup:** Installing `typescript` (`tsc`) and `tsx` for direct TypeScript execution in Node.js (`npm install -D typescript tsx @types/node`).
  * **Compiler Configuration (`tsconfig.json`):** Enabling `"strict": true` (`strictNullChecks`, `noImplicitAny`), `target`, `module`, `moduleResolution` (`bundler` vs. `nodenext`), and `noUncheckedIndexedAccess`.
* **Gate to Level 1:** Initialize a `tsconfig.json` with `"strict": true` and run a `.ts` script cleanly with `tsx` and `tsc --noEmit`.

### LEVEL 1 — Basic Types, Type Inference & Special Types
* **Prerequisites:** Level 0.
* **Subtopics:**
  * **Type Annotations vs. Inference:** Letting TypeScript infer local variables while explicitly annotating function boundaries and object contracts.
  * **Core Types:** `string`, `number`, `boolean`, `bigint`, `symbol`, typed arrays (`string[]`, `readonly number[]`), and fixed-length `tuple` types.
  * **Safety Top/Bottom Types:** Why `unknown` is safer than `any` (forcing type checks before use), `void` for functions without return values, and `never` for unreachable code or exhaustive checks.
  * **Union & Intersection Types:** Combining types with `|` (unions) and `&` (intersections), plus literal types (`"pending" | "success" | "error"`).
* **Gate to Level 2:** Replace every `any` in a multi-function script with strict types or `unknown`.

### LEVEL 2 — Object Contracts, Interfaces & Type Narrowing
* **Prerequisites:** Level 1.
* **Subtopics:**
  * **`interface` vs. `type` Aliases:** Defining object shapes, optional properties (`?`), `readonly` modifiers, index signatures (`Record<K, V>`), and when to prefer `type` vs. `interface`.
  * **Type Narrowing & Guards:** Narrowing union types using `typeof`, `in`, `instanceof`, truthiness checks, and custom type predicates (`val is User`).
  * **Discriminated Unions & Exhaustiveness:** Modeling state machines (e.g., API loading/success/error states) with a shared literal tag field and exhaustive `switch` checks via `never`.
  * **Assertions & `satisfies`:** Using `as const` for immutable literal inference and the `satisfies` operator to validate object shapes without widening inferred types.
* **Gate to Level 3:** Model an API response state machine using a discriminated union with an exhaustive `never` check.

### LEVEL 3 — Typed Functions, Classes & Declaration Files
* **Prerequisites:** Level 2.
* **Subtopics:**
  * **Typed Functions:** Parameter/return annotations, optional and default parameters, callback signatures, `this` parameters, and function overloads.
  * **Classes & OOP in TypeScript:** Access modifiers (`public`, `private`, `protected`), `readonly` fields, parameter properties, `abstract` classes, and `implements` for interface contracts.
  * **Modules & Ambient Declarations:** ES Modules (`import type` / `export type`), third-party type definitions (`@types/*`), and writing `.d.ts` declaration files.
* **Gate to Level 4:** Separate pure type exports (`import type`) from runtime code and write a `.d.ts` file for an untyped JavaScript module.

### LEVEL 4 — Generics & Built-In Utility Types
* **Prerequisites:** Level 3.
* **Subtopics:**
  * **Generic Functions, Interfaces & Classes:** Writing reusable, type-preserving abstractions (`function first<T>(items: T[]): T | undefined`).
  * **Generic Constraints & Defaults:** Restricting type parameters with `extends` (`<T extends { id: string }>`), `keyof`, and default generic type arguments.
  * **Standard Utility Types:** Transforming existing types without duplication using `Partial<T>`, `Required<T>`, `Readonly<T>`, `Pick<T, K>`, `Omit<T, K>`, `Record<K, V>`, `Exclude<T, U>`, `Extract<T, U>`, `ReturnType<T>`, and `Awaited<T>`.
* **Gate to Level 5:** Build a generic, type-safe API client wrapper where request payloads and response types are inferred automatically.

### LEVEL 5 — Type-Level Programming, Runtime Validation & Tooling
* **Prerequisites:** Level 4.
* **Subtopics:**
  * **Advanced Type Transformations:** Indexed access types (`User["profile"]`), `typeof` type queries, mapped types (`{ [K in keyof T]: ... }`), conditional types (`T extends U ? X : Y`), `infer`, and template literal types.
  * **Runtime Schema Validation (`Zod`):** Bridging the compile-time vs. runtime gap — validating external JSON/API/form inputs at runtime with `Zod` and inferring static types via `z.infer<typeof Schema>`.
  * **Linting, Formatting & Testing:** Type-aware linting with `typescript-eslint` or `Biome`, and unit/type testing with `Vitest`.
* **Gate to Level 6:** Validate external API payloads at runtime with `Zod` and share inferred TypeScript types across client and server modules.

### LEVEL 6 — Domain Specializations
Choose one primary track from Section 3 below.

### LEVEL 7 — Monorepo Scale, Compiler Internals & Frontier
* **Prerequisites:** Level 5 + Level 6.
* **Subtopics:** Scaling multi-package repositories with **TypeScript Project References** (`composite: true`) and `Turborepo`/`pnpm` workspaces, inspecting the TypeScript Compiler API / AST, and tracking native compiler acceleration efforts (such as Microsoft's Go-based native TypeScript compiler port, Project Corsa).

---

## 2. Why Each Topic Matters & Industry Applications

| Topic | Prerequisites | Why It Is Needed | Where It Is Used in Industry | Immediate Next Topic |
| :--- | :--- | :--- | :--- | :--- |
| **`tsconfig.json` (`strict: true`)** | JavaScript basics | Catches null/undefined dereferences and implicit `any` bugs at compile time | Generally required across production TypeScript teams | Basic & Union Types |
| **`unknown` & Type Narrowing** | Union Types | Forces safe runtime checks on untrusted inputs instead of bypassing the compiler | API response handlers, event listeners, form parsers | Discriminated Unions |
| **Discriminated Unions** | Type Narrowing | Makes impossible UI or workflow states unrepresentable in code | React/Redux state machines, async data fetching, webhook routers | Interfaces & Classes |
| **Generics & `keyof`** | Interfaces & Functions | Preserves strong type safety across reusable data structures and hooks | React hooks, ORM query builders, SDK wrappers | Built-in Utility Types |
| **Utility Types (`Pick`, `Omit`, `Partial`)** | Generics | Derives DTOs (create/update/public views) from a single source-of-truth model | Full-stack monorepos, REST/tRPC contracts | Mapped Types & `Zod` |
| **`Zod` Runtime Validation** | Utility Types | TypeScript types vanish at runtime; `Zod` validates real network/user data | Backend API middleware, environment config parsing, AI tool schemas | Full-Stack & AI Tracks |
| **`import type` & `.d.ts` Declarations** | ES Modules | Prevents circular runtime imports and types third-party JS libraries | Component libraries, monorepos, npm packages | Testing & Monorepos |

---

## 3. Specialization Tracks (Level 6)

* **Track 1 — Full-Stack Web Engineering:** Strongly typed `React` components & hooks → `Next.js` App Router & Server Actions → End-to-end typed data fetching (`TanStack Query` or `tRPC`) → Shared `Zod` schemas across frontend and backend.
* **Track 2 — Type-Safe Backend & APIs:** `Node.js` / `Bun` with `Fastify`, `Hono`, or `NestJS` → Type-safe SQL ORMs (`Drizzle ORM` or `Prisma`) → OpenAPI schema generation (`@hono/zod-openapi`) → Auth & background workers.
* **Track 3 — AI Web Apps & MCP Servers:** Streaming LLM responses and structured outputs with `Vercel AI SDK` (using `Zod` schemas for tool calls) → `LangChain.js` / `LlamaIndex.TS` → Building type-safe **Model Context Protocol (MCP)** servers and clients with the official `@modelcontextprotocol/sdk`.
* **Track 4 — Open-Source Libraries & Monorepos:** Multi-package workspaces (`pnpm` + `Turborepo`) → Bundling dual ESM/CJS packages with `tsup` or `Vite` → Automated `.d.ts` generation, semantic versioning (`Changesets`), and CLI tools (`Commander`/`Clack`).

---

## 4. Industry Technology Radar

| Classification | Definition | Technologies & Standards |
| :--- | :--- | :--- |
| **FOUNDATION** | Core language concepts essential across all TypeScript versions | Structural typing, `strict` mode, union/intersection types, type narrowing, discriminated unions, generics, utility types |
| **INDUSTRY CORE** | Widely adopted tools and libraries in production TS teams | TypeScript 5.x, `Zod`, `React`, `Next.js`, `Node.js`, `Prisma` / `Drizzle ORM`, `tRPC` / `Hono`, `Vitest`, `typescript-eslint` |
| **EMERGING** | Fast-growing tools and AI protocols gaining strong adoption | **`Biome`** (fast Rust-based linter/formatter), **`tsx`** (zero-config TS runner), **`Vercel AI SDK`**, **`MCP TypeScript SDK`**, Standard Schema spec |
| **EXPERIMENTAL** | Early-stage compiler/runtime initiatives still under active development | Native Go-based TypeScript compiler port (**Project Corsa** — targeting faster `tsc` builds) and native type-stripping flags in Node.js (`--experimental-strip-types`) |

---

## 5. Authoritative References & Official Documentation

* **Official TypeScript Handbook & Reference:** https://www.typescriptlang.org/docs/
* **TypeScript `tsconfig.json` Reference:** https://www.typescriptlang.org/tsconfig/
* **TypeScript Playground (Live Compiler & AST Explorer):** https://www.typescriptlang.org/play/
* **Zod Schema Validation Documentation:** https://zod.dev/
* **Drizzle ORM & Prisma Documentation:** https://orm.drizzle.team/ | https://www.prisma.io/docs
* **Hono & tRPC Documentation:** https://hono.dev/ | https://trpc.io/docs
* **Vercel AI SDK & MCP TypeScript SDK:** https://sdk.vercel.ai/docs | https://github.com/modelcontextprotocol/typescript-sdk
