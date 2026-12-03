# 01 · Prison-builder prototype (2022)

A personal learning project inspired by the build-and-manage mechanics of
*Prison Architect*. It is not affiliated with or endorsed by the original
game or its publisher. Written solo in C++ over one week (26 Aug – 1 Sep 2022,
25 commits).

## What it does

- SDL2 window with a tile grid map and a background floor (`src/Object/Map`).
- A building menu (`src/Object/Menu`) with room, staff and material icons,
  the player's money and income, and on-screen error / success notifications
  (for example "not enough money").
- Buying walls costs money and spawns brick items; walls are first shown as a
  preview, then built (`src/Object/Tile/Wall`).
- Rooms such as a delivery area (`src/Object/Tile/Room`).
- NPCs ("PNJ") created through a factory. Workmen pick up tasks from a task
  manager (`src/Object/PNJ/Tasks`), walk to the bricks, carry them and place
  the walls.

## Code structure

| Path | Role |
| --- | --- |
| `src/Lib/SDL2` | Thin C++ wrappers over SDL2: window, renderer, events, camera, textures, sprite sheets, text, shapes |
| `src/Object/Map` | Map, grid and background |
| `src/Object/Tile` | Tile manager, walls, rooms, abstract tile and factory |
| `src/Object/PNJ` | NPCs, workman behaviour, task system |
| `src/Object/Items` | Items carried by workers (bricks) |
| `src/Object/Menu` | In-game UI, player money, notifications |
| `src/Global` | `Vector2<T>` template and a small exception hierarchy |

The code relies on abstract base classes, factories and managers for each kind
of object.

## Build and run

Needs `g++`, SDL2, SDL2_image and SDL2_ttf (for example
`libsdl2-dev libsdl2-image-dev libsdl2-ttf-dev` on Debian/Ubuntu).

```bash
make
./prisonArchitect
```

The Makefile builds with `-fsanitize=address` and `-g3` by default.

## Assets

Sprites and fonts are not included in this repository (the ones used during
development were third-party assets). Add your own tiles under `res/sprites/` and a
TTF font under `res/font/` to run the prototype.
