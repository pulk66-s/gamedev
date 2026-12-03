# 06 · Farm economy simulation in the terminal (2023, Rust)

A personal learning project inspired by the farming and production loop of
*Hay Day*. It is not affiliated with the original game. Written solo in Rust,
with the standard library only, over four days (14–17 April 2023, 23 commits).

## What it does

A text REPL (`> ` prompt) runs a small farm economy:

| Command | Effect |
| --- | --- |
| `help`, `status`, `exit` | Basics, player status |
| `buy` | Buy farmland, a chicken coop or chickens |
| `inv` | Show the inventory (silo and barn) |
| `plant` / `harvest` | Grow and harvest wheat on fields |
| `feed` | Feed the chickens |
| `create` / `collect` | Make chicken feed in the feed mill ("provenderie"), then collect it |

At start-up the farm has 6 wheat fields, a silo, a barn with chicken feed, a
chicken coop and 3 chickens (`src/main.rs`).

## Code structure

- `src/game`: `Context` (game state), `Player`, `Board`.
- `src/objects`: buildings (farm, silo, barn, coop, feed mill) behind a
  `Building` trait, with an enum (`BuildingType`) used to dispatch between them.
- `src/crop`, `src/animals`: crop types (wheat) and animals (chicken).
- `src/tty`: one module per command, plus the command parser.

## Run

```bash
cargo run
```
