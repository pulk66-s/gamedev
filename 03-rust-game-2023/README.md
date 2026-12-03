# 03 · First Rust game skeleton (2023)

A very small first step into Rust, written solo on 5 January 2023 (3 commits,
about 120 lines). It is a starting point for a game, not a game.

## What is there

- `Pos2<T>`, a generic 2D position, and a `Move` trait (`src/modules/pos.rs`).
- `Car`, an entity that implements `Move` and `Display` (`src/data/car.rs`).
- `Level` and `LevelManager`, levels stored in a `HashMap` by name
  (`src/level/manager.rs`).
- `main.rs` registers two levels and prints the manager.

It uses only the standard library, with no game or graphics crate.

## Run

```bash
cd tm_basic_game
cargo run
```
