# JavaScript Engineering Roadmap (Levels 0–7)

> **From Zero to Modern Web, Full-Stack, Node.js & AI Web Engineer** — Dependency-based, Termux-friendly, and industry-aligned.

---

## 1. Complete Learning Levels & Dependency Order

### LEVEL 0 — Runtime & Environment Setup
* **Prerequisites:** Basic terminal and browser navigation.
* **Subtopics:**
  * **JavaScript Engines & Runtimes:** How engines like **V8** (Chrome/Node.js), **SpiderMonkey** (Firefox), and **JavaScriptCore** (Safari/Bun) parse, JIT-compile, and execute JS.
  * **Environment Setup:** Browser DevTools Console, Node.js LTS (`pkg install nodejs-lts` in Termux on Android), and running `.js` scripts from the CLI (`node app.js`).
  * **Script Loading in Browsers:** `<script>` tags, `defer` vs. `async` attributes, and module scripts (`type="module"`).
* **Gate to Level 1:** Execute a standalone `.js` file in Node.js and inspect console output in Browser DevTools.

### LEVEL 1 — Core Syntax, Types & Functions
* **Prerequisites:** Level 0.
* **Subtopics:**
  * **Variables & Scoping:** Block-scoped `const` and `let` vs. legacy function-scoped `var`, and the Temporal Dead Zone (TDZ).
  * **Data Types & Coercion:** Primitives (`string`, `number`, `bigint`, `boolean`, `undefined`, `null`, `symbol`) vs. reference objects, `typeof`, truthy/falsy rules, and strict equality (`===`) vs. loose equality (`==`).
  * **Operators & Control Flow:** Arithmetic, logical (`&&`, `||`, `??` nullish coalescing), optional chaining (`?.`), `if`/`else`, `switch`, `for`, `for...of`, `for...in`, `while`.
  * **Functions:** Function declarations vs. expressions, arrow functions (`=>`), default/rest parameters, and functions as first-class values.
* **Gate to Level 2:** Write clean pure functions using `const`, `===`, `??`, and `?.` without relying on implicit type coercion.

### LEVEL 2 — Objects, Arrays & Data Handling
* **Prerequisites:** Level 1.
* **Subtopics:**
  * **Arrays & Higher-Order Methods:** Mutating vs. non-mutating methods, `.map()`, `.filter()`, `.reduce()`, `.find()`, `.some()`, `.every()`, and `.toSorted()` / `.toReversed()`.
  * **Objects & Destructuring:** Object literals, computed property names, object/array destructuring, spread/rest syntax (`...`), and shallow vs. deep cloning (`structuredClone()`).
  * **Keyed Collections:** `Map`, `Set`, `WeakMap`, and `WeakSet` (when to prefer `Map`/`Set` over plain objects and arrays).
  * **Strings, Regex & JSON:** Template literals, string manipulation, basic regular expressions, `JSON.parse()` / `JSON.stringify()`, and `try`/`catch`/`finally` error handling.
* **Gate to Level 3:** Transform and aggregate nested JSON API payloads using `.map()`, `.filter()`, `.reduce()`, destructuring, and `Map`/`Set`.

### LEVEL 3 — Execution Internals, Prototypes & Modularity
* **Prerequisites:** Level 2.
* **Subtopics:**
  * **Execution Context & Call Stack:** Creation vs. execution phases, lexical environment, scope chain, and hoisting behavior.
  * **Closures:** How inner functions retain access to outer lexical variables, practical uses (data encapsulation, factories, memoization), and avoiding unintended memory retention.
  * **Prototypes & `this` Binding:** Prototype chain (`[[Prototype]]`), `Object.create()`, implicit/explicit `this` binding (`.call()`, `.apply()`, `.bind()`), and how arrow functions inherit lexical `this`.
  * **ES6+ Classes & Modules:** `class`, `constructor`, `extends`, `super`, private fields (`#field`), static methods, and standard **ES Modules** (`import` / `export` vs. legacy CommonJS `require`).
* **Gate to Level 4:** Explain how closures and the prototype chain work under the hood and organize a multi-file project with ES Modules.

### LEVEL 4 — Asynchronous JavaScript & Event Loop
* **Prerequisites:** Level 3.
* **Subtopics:**
  * **Concurrency Model:** Single-threaded execution, Web APIs / libuv thread pool, callback queue (macrotasks), microtask queue (Promises), and the **Event Loop**.
  * **Promises:** States (`pending`, `fulfilled`, `rejected`), `.then()` / `.catch()` / `.finally()`, and combinators (`Promise.all`, `Promise.allSettled`, `Promise.race`, `Promise.any`).
  * **Modern Async Syntax:** `async` / `await`, sequential vs. concurrent execution patterns, and error handling with `try`/`catch`.
  * **Network Requests & Streams:** `fetch()` API, `AbortController` for request cancellation/timeouts, and reading streaming responses (`ReadableStream` — essential for LLM token streaming).
* **Gate to Level 5:** Fetch multiple endpoints concurrently with `Promise.allSettled`, `async`/`await`, and `AbortController` timeouts.

### LEVEL 5 — Browser DOM, Tooling & Testing
* **Prerequisites:** Level 4.
* **Subtopics:**
  * **Browser DOM & Events:** Querying and updating the DOM safely (`textContent` vs. `innerHTML` XSS risks), event bubbling/capturing, event delegation, and Web Storage (`localStorage`, `sessionStorage`).
  * **Package Management & Bundling:** `npm` / `pnpm`, `package.json`, semantic versioning, lockfiles, and modern build tools (`Vite`).
  * **Code Quality & Testing:** Linting and formatting with `ESLint` and `Prettier` (or `Biome`), unit/integration testing with `Vitest` or `Jest`, and Git `.gitignore` hygiene (`node_modules/`).
* **Gate to Level 6:** Build and test a modular JS application bundled with `Vite` and verified with `Vitest` and `ESLint`.

### LEVEL 6 — Domain Specializations
Choose one primary track from Section 3 below.

### LEVEL 7 — Performance, V8 Internals & Frontier
* **Prerequisites:** Level 5 + Level 6.
* **Subtopics:** Memory profiling and fixing detached DOM / closure leaks in DevTools, off-main-thread compute with **Web Workers** and `SharedArrayBuffer`, running compiled C/C++/Rust in the browser via **WebAssembly (Wasm)**, and deploying low-latency edge functions (Cloudflare Workers / Deno).

---

## 2. Why Each Topic Matters & Industry Applications

| Topic | Prerequisites | Why It Is Needed | Where It Is Used in Industry | Immediate Next Topic |
| :--- | :--- | :--- | :--- | :--- |
| **`const`/`let` & Strict Equality (`===`)** | Runtime setup | Reduces accidental global leaks and implicit type-coercion bugs | Every modern frontend and Node.js codebase | Arrays, Objects & Functions |
| **Array Methods (`map`/`filter`/`reduce`)** | Functions & Arrays | Enables declarative, immutable data pipelines | React UI rendering, API response shaping, state updates | Destructuring & `Map`/`Set` |
| **Closures & Lexical Scope** | Execution context | Powers encapsulated state, callbacks, and functional hooks | React hooks, middleware factories, module patterns | Prototypes & ES Modules |
| **Event Loop & Microtasks** | Closures & Callbacks | Explains UI freezing, async execution order, and race conditions | High-throughput Node.js APIs, interactive web apps | Promises & `async`/`await` |
| **`async`/`await` & `Fetch` Streams** | Promises | Handles non-blocking network calls and chunked responses cleanly | REST/GraphQL clients, real-time AI/LLM chat streaming | DOM, `npm` & `Vite` |
| **DOM & Event Delegation** | `async`/`await` & Arrays | Updates browser interfaces efficiently without attaching thousands of listeners | Interactive web portals, dashboards, rich text editors | Frontend Frameworks (`React`) |
| **`npm`/`pnpm`, `ESLint` & `Vitest`** | ES Modules | Standardizes dependencies, code style, and automated regression checks | Production web teams and CI/CD pipelines | TypeScript & Specializations |

---

## 3. Specialization Tracks (Level 6)

* **Track 1 — Frontend Web Engineering:** Component architecture with `React` (or `Vue`/`Svelte`) → Meta-frameworks (`Next.js` / `Remix`) → Client/server state management (`TanStack Query`, `Zustand`) → Styling (`Tailwind CSS`) & Web Accessibility (WCAG).
* **Track 2 — Backend Engineering (Node.js):** `Node.js` runtime internals (streams, buffers, child processes) → Web frameworks (`Fastify` / `Express` / `Hono`) → Relational & document databases (`PostgreSQL` with `Prisma`/`Drizzle`, `MongoDB`) → Caching (`Redis`) & Auth (OAuth2, JWT, HTTP-only cookies).
* **Track 3 — Full-Stack Web Applications:** End-to-end REST & GraphQL APIs → Server-Side Rendering (SSR) & Server Actions → Real-time communication (`WebSockets` / `Socket.io`) → Cloud deployment (`Docker`, Vercel, Cloudflare).
* **Track 4 — AI Web Apps & Agent Interfaces:** Streaming LLM interfaces with `Vercel AI SDK` or `LangChain.js` → Structured tool calling & RAG pipelines → Connecting web/local tools using the **Model Context Protocol (MCP)** SDK.
* **Track 5 — Cross-Platform Mobile & Desktop:** Mobile apps with `React Native` & `Expo` → Lightweight desktop apps with `Tauri` or `Electron`.

---

## 4. Industry Technology Radar

| Classification | Definition | Technologies & Standards |
| :--- | :--- | :--- |
| **FOUNDATION** | Long-term core language concepts across all JS runtimes | Lexical scope, closures, prototypes, Event Loop, Promises, `async`/`await`, ES Modules, Fetch API, DOM |
| **INDUSTRY CORE** | Widely adopted tools and frameworks in professional web teams | ES2023+, `Node.js` LTS, `React`, `Next.js`, `Vite`, `npm`/`pnpm`, `ESLint`, `Vitest`/`Jest`, `Tailwind CSS` |
| **EMERGING** | Fast-growing runtimes, toolchains, and AI web SDKs gaining adoption | **`Biome`** (all-in-one fast linter/formatter), **`Bun`** & **`Deno`** runtimes, **`Hono`** (ultrafast edge web framework), **`Vercel AI SDK`**, **MCP JS/TS SDK** |
| **EXPERIMENTAL** | Early-stage TC39 proposals still evolving before broad browser support | TC39 Pattern Matching proposal, Signals standardization proposal, and Temporal API polyfill-to-native rollout |

---

## 5. Authoritative References & Official Documentation

* **MDN Web Docs (Mozilla JavaScript Reference & Guides):** https://developer.mozilla.org/en-US/docs/Web/JavaScript
* **ECMAScript Language Specification (TC39):** https://tc39.es/ecma262/
* **JavaScript.info (Modern JavaScript Tutorial):** https://javascript.info/
* **Node.js Official Documentation:** https://nodejs.org/docs/latest/api/
* **Vite & Vitest Official Documentation:** https://vite.dev/ | https://vitest.dev/
* **React & Next.js Documentation:** https://react.dev/ | https://nextjs.org/docs
* **Vercel AI SDK & MCP TypeScript/JS SDK:** https://sdk.vercel.ai/docs | https://github.com/modelcontextprotocol/typescript-sdk
