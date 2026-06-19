# learning

My deliberate path to getting genuinely good at engineering — **CS fundamentals, systems (C/C++/Rust), and AI** — braided into one 6-month plan.

Full roadmap: **[PLAN.md](./PLAN.md)** · Daily log: **[log/](./log/)**

---

## How this repo actually helps me

A plan you read once is useless. This repo is a **system that runs** — it makes the habits
mechanical and gives me back signal:

```sh
./learn next       # what to work on right now, this phase
./learn log        # scaffold + open today's entry (no blank-page friction)
./learn status     # 🔥 streak, day count, current phase
./learn syllabus   # every "confused me" note, auto-compiled into a to-do list
```

The killer feature is `syllabus`: every time I log what confused me, it gets collected into
a single running list. **My confusions become my curriculum, automatically** — no deciding
what to study next, the repo tells me. The streak in `status` rebuilds the Replit-100-Days
"don't break the chain" momentum. And every phase folder holds the *actual code* I build, so
this is where I work, not just where I plan.

```
learn                  ← the CLI that runs the system
PLAN.md                ← the 6-month braid + progress table
log/                   ← dated entries: what I built + what confused me
phase-1-fundamentals/
  shell-in-c/          ← runnable starter: `make run` works right now
phase-2-systems/
phase-3-ai/
```

---

## The two habits that actually make me good

Courses and projects are the *what*. These two habits are the *engine* — they're what turns hours into skill instead of into tutorial-watching. Everything else is negotiable; these are not.

### 1. The "one layer down" habit

> Every week, pick **one** thing I used without understanding, and learn how it works underneath.

I use abstractions constantly — a `HashMap`, an HTTP request, `malloc`, an optimizer, `git commit`. Normally you use them and move on. This habit says: once a week, stop and crack **one** of them open.

- Not all of them — that's paralysis. **Exactly one.** Pick the one that nagged at me most this week.
- Go down *one* layer, not to the bottom of the universe. Used a HashMap? Learn how hashing + collision buckets work. That's enough. Next time go one layer deeper still.
- Write the answer in my own words in the log. If I can't explain it simply, I didn't get it yet.

**Why it works:** depth compounds. Most people stay at the same layer forever and plateau. Going one layer down each week means in a year I understand the stack 50 layers deeper than someone who just kept building on top. This is the single biggest difference between "writes code" and "engineer."

### 2. The public log

> A dated entry every session: **what I built + what confused me.**

The Replit 100 Days challenge worked because progress was *visible and a thing existed every day*. This rebuilds that loop. See [log/README.md](./log/README.md) for the template.

- **What I built** — even ugly. A commit, a script, a failed experiment. Something that exists now and didn't before.
- **What confused me** — this is the gold. My confusion log *is* my personalized syllabus. Next week's "one layer down" target usually comes straight from here.

**Why it works:** it makes momentum visible (fights the "interest idk" dip), and it turns confusion from a bad feeling into a to-do list. You can't improve what you don't track.

---

## The one rule

**Every session ends with something that exists** — a commit, a working binary, a notebook that trains. If a session produces nothing runnable, the session failed, no matter how many hours went in.

## Weekly shape (~10 hrs)

| Time | What |
|------|------|
| 6 hrs | **Primary track** — current phase's deep focus |
| 3 hrs | **Build** — a thing that runs by end of week |
| 1 hr  | **Warm-keep** — one kata/chapter from a track I'm *not* focused on |

See [PLAN.md](./PLAN.md) for the full 6-month phase breakdown.
