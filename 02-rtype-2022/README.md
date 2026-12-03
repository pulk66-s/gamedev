# 02 · R-Type: networked C++ game engine (2022, team project)

An Epitech third-year group project (module B-CPP-500): build a game engine
in C++ and use it to make a networked, multiplayer shoot'em up in the style
of *R-Type*. This folder holds the repository as it was during the first two
weeks of work (19 Sep – 3 Oct 2022). The project is unfinished: there is an
engine skeleton and a networking layer, but no playable game yet.

## Team and my role

| Contributor | Non-merge commits | Main areas (from git history) |
| --- | --- | --- |
| **Hugo Marrassé** (me) | 74 | Engine architecture, ECS, SDL2 wrappers, scene system, JSON loading, TCP/UDP networking layer, splitting the engine into shared libraries, CircleCI branch |
| Bastien Boymond | 19 | Cross-platform build (Windows), fetching SDL2 through CMake, build automation |
| MayaHill | 3 | ECS systems; moved the window and graphics code into separate shared libraries |
| Lyne986 | 2 | Initial CMake project layout |
| Carpetic | 1 | Indentation fix in the server TCP code |

Counts come from `git log --full-history --no-merges -- 02-rtype-2022`. A plain
`git shortlog -sn -- 02-rtype-2022` shows fewer commits, because git hides
side branches when it simplifies history.

## Where the code is: checked-out tree vs. branches

The files you see here are the team's `master` branch, which only went as far
as the first engine skeleton. Most of the later work stayed on feature
branches. Those branches were merged into this monorepo **as history only**,
so their files are in git but not in the working tree:

| Commit | Branch | Contents |
| --- | --- | --- |
| `19caabf` | `hugo-marrasse_WIP_interface` | Latest state: ECS with systems, scenes, TCP/UDP networking compiled into a separate `.so` |
| `dd20b43` | `hugo-marrasse_WIP_comm-client-serv` | Client/server communication (TCP + non-blocking UDP) |
| `81ab38f` | `hugo-marrasse_WIP_circleci` | CircleCI pipeline (Linux and Windows build jobs) |

To browse the latest state:

```bash
git worktree add /tmp/rtype-latest 19caabf
ls /tmp/rtype-latest/02-rtype-2022
```

## Architecture (latest branch state, `19caabf`)

- **`GameEngine/`** is built as several shared libraries:
  `GameEngineRendering`, `GameEngineWindow`, `GameEngineUtils`,
  `GameEngineECS`, `GameEngineScene` and `GameEngineNetwork`.
  `client/` and `server/` link against them (see `install.sh`).
- **ECS** (`src/Classes/ECS`): `Entity`, `EntityManager`, a
  `ComponentManager` that stores components per type (`std::type_index`),
  a `SystemManager`, components (`Position`, `Movable`, `SpriteSheet`) and
  systems (`Position`, `RenderSystem`). Entities are described in JSON files
  (`assets/object/*.json`) and loaded with nlohmann/json.
- **SDL2 layer** (`src/Classes/Lib/SDL2`): RAII wrappers for the window,
  events, renderer, textures, surfaces, sprite sheets, a sprite cache and text.
- **Scenes** (`src/Classes/Scene`): a scene interface, an abstract scene, a
  factory and a manager.
- **Network** (`src/Classes/Network`): TCP and UDP clients and servers built on
  Boost.Asio. A `Manager` runs one thread per connection and passes messages
  through a queue (TCP) and a stack (UDP).

The checked-out `master` tree contains the earlier version: an SDL2 window
that runs a stub `EntityManager` update/draw loop.

## Build (checked-out tree)

Needs CMake ≥ 3.11, a C++17 compiler, SDL2, SDL2_image, SDL2_ttf and
nlohmann/json.

```bash
cd GameEngine && mkdir -p build && cd build && cmake .. && make
```

The latest branch also needs the Boost.Asio headers and has an `install.sh` script that
builds the engine, the client and the server.

## Assets

`GameEngine/assets/images/spaceShip.png` is a spaceship sprite sheet in the
style of the original *R-Type*. Its origin is not documented, so do not
reuse it. `assets/font/arial.ttf` is Microsoft's Arial font.
