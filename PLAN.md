# The 6-month braid

Three tracks — **CS fundamentals · systems (C/C++/Rust) · AI** — at ~8–12 hrs/week.

**Principle:** one *primary spine* at a time, the other two kept warm. Not three equal thirds — that moves everything too slowly to feel progress, which is how people stall.

> The two habits in [README.md](./README.md) (one-layer-down + the log) run through *all* phases. They're the engine. The phases below are just what I point the engine at.

---

## Phase 1 — Weeks 1–8 · CS fundamentals as the spine

Foundation first. It makes C, Rust, *and* the math in AI dramatically easier later.

- **Primary:** [Nand2Tetris](https://www.nand2tetris.org/) projects 1–6 — build a computer from NAND gates → CPU → assembler. First half is free.
- **Build:** start [CodeCrafters](https://codecrafters.io/) "Build your own Shell" or "git" in **C**. Forces pointers/memory while Nand2Tetris explains *why* they exist. Perfect pairing.
- **Warm-keep:** Karpathy [Zero-to-Hero](https://karpathy.ai/zero-to-hero.html) video 1 (`micrograd`) — one watch-and-recode pass. Don't let it go cold.
- Reference: [Teach Yourself CS](https://teachyourselfcs.com/) — north star for *what* to learn and in what order.

## Phase 2 — Weeks 9–16 · Systems as the spine (C → Rust)

Now I have the mental model of the machine. Build real tools with it.

- **Primary:** finish a CodeCrafters track in C (HTTP server or Redis), *then* rebuild a smaller one in **Rust**. Same project in both languages is where Rust's ownership model finally clicks — you feel what it's protecting you from.
- **Read just-in-time:** [The Rust Book](https://doc.rust-lang.org/book/), only as the project needs it.
- **Warm-keep:** Nand2Tetris projects 7–12 (VM + compiler), slow burn.
- Later depth: *Rust in Action* → *Rust Atomics and Locks*.

## Phase 3 — Weeks 17–26 · AI as the spine

Now I have Python fluency, systems intuition, and patience for low-level detail — the exact prerequisites that make AI *not* feel like magic.

- **Primary:** full [Karpathy Zero-to-Hero](https://karpathy.ai/zero-to-hero.html) — build my own GPT from scratch. Then [fast.ai](https://www.fast.ai/) for applied/top-down.
- **Math just-in-time:** when a lecture uses a gradient or matrix op I don't get, *that's* when I go learn it (3Blue1Brown for intuition). Never front-load math.
- **Build:** reproduce one small paper, or train a model on my own dataset.
- **Warm-keep:** a hard Rust/systems kata weekly so it doesn't atrophy.

---

## Progress

| Phase | Weeks | Status |
|-------|-------|--------|
| 1 · Fundamentals | 1–8   | ⬜ not started |
| 2 · Systems      | 9–16  | ⬜ not started |
| 3 · AI           | 17–26 | ⬜ not started |
