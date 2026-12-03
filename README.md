# Games & game engines, 2022 → 2025

Twelve game and engine projects by **Hugo Marrassé**, in the order I made
them: from SDL2 prototypes in C++ to a networked ECS engine built in a team,
runtime plugin architectures, and Rust interpreters and simulations. Most are
short learning sprints (a few days to two weeks) and several are unfinished.
I keep them for their code and design, not as finished games.

Each folder used to be its own repository. They were imported here **with
their full git history**, so `git log -- <folder>` shows the original commits
and dates.

## Timeline

| # | Folder | Period | Language / libs | What | Highlights | Commits¹ | Team |
|---|---|---|---|---|---|---|---|
| 01 | [`01-prison-architect-2022`](01-prison-architect-2022) | Aug–Sep 2022 | C++, SDL2, SDL2_image, SDL2_ttf | Prison-builder prototype inspired by *Prison Architect* | Workers with a task queue fetch bricks and build walls; money and notifications UI; factories and managers | 25 | Solo |
| 02 | [`02-rtype-2022`](02-rtype-2022) | Sep–Oct 2022 | C++17, CMake, SDL2, nlohmann/json, Boost.Asio | *R-Type*-style networked game engine (Epitech) | ECS, entities defined in JSON, engine split into shared libraries, TCP/UDP client–server layer, CircleCI | 99 (74 mine) | Team of 5 |
| 03 | [`03-rust-game-2023`](03-rust-game-2023) | Jan 2023 | Rust (std only) | First Rust game skeleton | Generic `Pos2<T>`, `Move` trait, level manager | 3 | Solo |
| 04 | [`04-pico8-2023`](04-pico8-2023) | Feb 2023 | Lua, PICO-8 | Platformer cart and a beginner tutorial (in French) | Teaching material: physics, animation, camera, tile map | 4 | Solo |
| 05 | [`05-retro-farmerama-2023`](05-retro-farmerama-2023) | Mar 2023 | C++, SDL2, SDL2_ttf | Farm game prototype inspired by *Farmerama* | Screen manager, UI button hierarchy, OOP SDL2 layer | 5 | Solo |
| 06 | [`06-hayday-simulation-2023`](06-hayday-simulation-2023) | Apr 2023 | Rust (std only) | Terminal farm-economy simulation inspired by *Hay Day* | REPL with commands for buying, planting, harvesting, feeding and crafting; traits plus enum dispatch | 23 | Solo |
| 07 | [`07-dnd-2023`](07-dnd-2023) | Nov 2023 | C++17, Dear ImGui, SDL2, nlohmann/json | D&D character sheet manager | Immediate-mode GUI widgets, characters saved in JSON, dice notation | 10 | Solo |
| 08 | [`08-talisman-2024`](08-talisman-2024) | Sep 2024 | C++17 | Board-game rules engine inspired by *Talisman* | Board as a graph of spaces in three rings, shuffled card decks, character classes | 11 | Solo |
| 09 | [`09-arcade-kickoff-2025`](09-arcade-kickoff-2025) | Mar 2025 | C++, `dlopen`, SDL2, ncurses | Kickoff demo I wrote **as teaching staff** | Games and renderers loaded as `.so` plugins and swapped while running | 1 | Solo (staff) |
| 10 | [`10-hrm-engine-2025`](10-hrm-engine-2025) | Mar 2025 | Rust, Rocket, uuid | Puzzle-programming engine inspired by *Human Resource Machine* | Interpreter for a small instruction set, with jumps and a step limit; web API started | 1 | Solo |
| 11 | [`11-arcade-2025`](11-arcade-2025) | Apr–May 2025 | C++23, `dlopen`, SDL2 | "Arcatek" Arcade platform | RAII `dlopen` wrapper returning `std::expected`; observer-based event bus between core, game and display; Pac-Man | 8 (4 mine, ~90% of lines) | Pair |
| 12 | [`12-pvz-2025`](12-pvz-2025) | Nov 2025 | C, SDL2 | First commit of a lane-defence game inspired by *Plants vs. Zombies* | CLI parsing, logger, renderer interface to load at runtime | 1 | Solo |

¹ Non-merge commits, counted with `git log --full-history --no-merges -- <folder>`.

## Engineering highlights

- **Entity-Component-System**: R-Type ([`02`](02-rtype-2022)). The
  `ComponentManager` stores components in a map keyed by `std::type_index`,
  then by entity. Systems (`RenderSystem`, `Position`) go through every
  entity that has a given component. Entities are described in JSON files
  (`assets/object/*.json`). The latest version is on branch commit `19caabf`;
  see the folder README.
- **Client/server networking**: R-Type ([`02`](02-rtype-2022)). TCP and UDP
  client and server classes built on Boost.Asio, with one thread per
  connection and message queues, packaged as a separate
  `GameEngineNetwork` shared library used by both client and server.
- **Runtime plugin architecture**: Arcade ([`09`](09-arcade-kickoff-2025),
  [`11`](11-arcade-2025)) and PvZ ([`12`](12-pvz-2025)). Games and graphics
  back-ends are built as `.so` files, loaded with `dlopen`/`dlsym` through
  `extern "C"` factory functions, and switched while the program runs. In
  `11`, `LDDLL::getSymbol<Ret, Args...>()` returns an
  `std::expected<std::function<…>, std::string>`, and the core, games and
  displays talk only through observer/subject event managers.
- **Interpreter design**: HRM engine ([`10`](10-hrm-engine-2025)). The
  instruction set is a Rust `enum`, every instruction returns a `Result`, and
  runaway programs are stopped after 10,000 steps.
- **Simulation and game rules modelling**: Hay Day ([`06`](06-hayday-simulation-2023))
  and Talisman ([`08`](08-talisman-2024)). Game state is kept separate from
  input/output. The board is a graph of linked spaces, and buildings are
  dispatched through traits and enums.
- **Graphics wrappers in C++**: [`01`](01-prison-architect-2022),
  [`02`](02-rtype-2022), [`05`](05-retro-farmerama-2023). Each wraps SDL2 in
  RAII classes for the window, renderer, events, textures, sprite sheets and
  text, with sprite caching and a camera.
- **Teaching**: the PICO-8 tutorial ([`04`](04-pico8-2023)) and the Arcade
  kickoff ([`09`](09-arcade-kickoff-2025)) were written to teach students.

## Repository layout

```
.
├── 01-prison-architect-2022/   C++/SDL2 builder prototype
├── 02-rtype-2022/              C++ ECS + networked engine (team)
├── 03-rust-game-2023/          Rust skeleton
├── 04-pico8-2023/              PICO-8 cart + French tutorial
├── 05-retro-farmerama-2023/    C++/SDL2 farm prototype
├── 06-hayday-simulation-2023/  Rust terminal simulation
├── 07-dnd-2023/                C++/ImGui character manager
├── 08-talisman-2024/           C++ board-game rules engine
├── 09-arcade-kickoff-2025/     C++ plugin demo (teaching)
├── 10-hrm-engine-2025/         Rust interpreter + Rocket API (WIP)
├── 11-arcade-2025/             C++23 plugin platform (pair)
└── 12-pvz-2025/                C + SDL2 start
```

Every folder has its own README with build instructions. Typical
dependencies: `g++`/`gcc`, `make`, CMake (for `02`), SDL2 and its
image/ttf add-ons, ncurses, nlohmann/json, Dear ImGui (`07`), and a Rust
toolchain (`03`, `06`, `10`).

## History and housekeeping

- Original commits, authors and dates are kept. Nothing was rewritten.
- In `02-rtype-2022`, the team's unmerged feature branches were merged in
  **as history only**: their files are in git but not in the working tree.
  See that folder's README to check them out.
- Build outputs and vendored third-party code (for example the SDL2 sources
  under `_deps`) were removed. PICO-8 itself and the school's subject PDFs
  are not included.

## Names, trademarks and assets

Several projects are **learning projects inspired by the mechanics** of
commercial games (*Prison Architect*, *R-Type*, *Farmerama*, *Hay Day*,
*Talisman*, *Human Resource Machine*, *Plants vs. Zombies*, *Pac-Man*). Those
names belong to their owners. These projects are not affiliated with or
endorsed by them, and no logos are used. Some prototypes contain placeholder
sprites whose origin is not documented (see the folder READMEs). They are not
my work and are not offered for reuse.

## Credits

- **R-Type (02)**: Hugo Marrassé, Bastien Boymond, MayaHill, Lyne986,
  Carpetic (Epitech, 2022).
- **Arcatek (11)**: Hugo Marrassé, Swan Sarli (Epitech, 2025).
- All other folders: Hugo Marrassé.
- Third-party libraries: SDL2, Dear ImGui, nlohmann/json, Boost.Asio, Rocket,
  ncurses, PICO-8 (Lexaloffle Games).
