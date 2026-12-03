# 09 · Arcade kickoff demo: runtime-loaded game and graphics plugins (2025)

I wrote this as **teaching staff** at Epitech for the kickoff of the students'
*Arcade* project (March 2025). It is a minimal reference showing the key
technique the project needs: a core program that loads **games** and
**graphics back-ends** as shared libraries at runtime and switches between
them while it runs. The school's subject PDFs are not included.

## How it works

- Two interfaces: `IGameModule` (`init / update(input) / render(display) /
  destroy`) and `IDisplayModule` (`init / clear / display / getInput /
  drawRectangle / isOpen / close`).
- `src/main.cpp` takes `-g <game.so>` and `-l <display.so>` arguments, opens
  each library with `dlopen`, and finds its factory function with `dlsym`
  (`getGame` or `getLib`).
- `Engine::run()` is the main loop: read input from the current display,
  update the game, then let the game draw through the display interface.
  **`g`** switches to the next game and **`l`** to the next graphics library
  (destroying the old one and initialising the new one). Key code 127
  (Backspace/Delete) quits.
- Example plugins (deliberately tiny: they move a square):
  - games: `lib_arcade_snake.so`, `lib_arcade_pacman.so`
  - graphics: `lib_arcade_sdl2.so` (SDL2), `lib_arcade_ncurses.so` (ncurses)

## Build and run

Needs `g++`, SDL2 and ncurses.

```bash
cd kickoff
make          # builds ./arcade and the four .so plugins
make run      # ./arcade -g lib_arcade_snake.so -g lib_arcade_pacman.so -l lib_arcade_sdl2.so -l lib_arcade_ncurses.so
```
