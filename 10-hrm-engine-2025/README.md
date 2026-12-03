# 10 · Puzzle-programming engine in Rust (2025, work in progress)

A personal learning project inspired by the puzzle-programming mechanics of
*Human Resource Machine*. It is not affiliated with the original game. The
engine runs a small assembly-like language: a worker takes values from an
input queue, works on them in memory cells, and drops them on an output queue.
The goal was to expose it as a web service. Written solo in Rust (one `wip`
commit, 28 March 2025).

## What is there

- **Interpreter** (`src/engine.rs`, `src/engine/algo/action.rs`): an
  `AlgoAction` enum with `Take` / `Drop` (from input, output or a memory
  cell), `Throw`, `Add`, `Subtract`, `Multiply`, `Divide`, `Increment`,
  `Decrement`, `Jump` and `ConditionalJump` (zero / non-zero / positive /
  negative). The interpreter keeps a program counter, reports errors with
  `Result<_, String>` (empty cell, division by zero, …) and stops after 10,000
  steps to guard against infinite loops.
- **Memory** (`src/engine/memory`): a 2D grid of `Cell` values (empty or
  integer). The worker holds one value in hand.
- **Levels** (`src/lvl.rs`): a level is a memory size, an input queue and an
  expected output. Only level 1 is defined.
- **Sessions** (`src/session*`): a `SessionDirector` that gives each player
  session a UUID. It is not wired to the web server yet.
- **Web server** (`src/main.rs`): a Rocket 0.5 skeleton with one
  `/create_session` route that only increments a counter.

## Status

This is an unfinished snapshot. The interpreter is the main part. The HTTP
layer is a placeholder and may need fixes before it compiles.

```bash
cargo build
```
