# 11 · Arcatek: Arcade plugin platform (2025, pair project)

A C++23 take on Epitech's *Arcade* project: a core program that loads games
and display back-ends as shared libraries at runtime. Written by
**Hugo Marrassé** and **Swan Sarli** (15 April – 16 May 2025). It is
unfinished: Pac-Man shows its map and a player that moves.

## Team and my role

| Contributor | Commits | Lines added | Work |
| --- | --- | --- | --- |
| **Hugo Marrassé** (me) | 4 | ~1,360 | Plugin loader, event system, display buffer, SDL2 back-end, Pac-Man |
| Swan Sarli | 4 | ~150 | Project setup: Makefile, `.clang-format`, `.gitignore`, first `Core` skeleton |

## Architecture

- **Plugin loading** (`Core/DLL/LDDLL`): a RAII wrapper around
  `dlopen`/`dlsym`/`dlclose` that returns `std::expected` instead of raw
  error codes, with a typed `getSymbol<Ret, Args...>()` that returns a
  `std::function`. Games export `createGame` and displays export
  `createDisplay`.
- **Decoupling with events** (`Core/Event`): the core, the game and the
  display never call each other directly. They talk through subjects and
  observers (`CloseAppSubject`, `KeyboardSubject`, `DrawSquareSubject`) held in
  a `GameEventManager` and a `DisplayEventManager`. The game publishes
  "draw square" events, the display collects and renders them, and keyboard
  and quit events go back the other way.
- **Display buffer** (`Core/Buffer`): `Vec2`, `Color`, `Square` and
  `IDrawable` primitives that do not depend on any graphics back-end.
- **Plugins** (`Lib/`): the `SDL2` display and the `Pacman` game (tile map
  loaded from `Map.txt`, walls, pac-gums, keyboard-controlled player).

## Build and run

Needs `g++` with C++23 support (`<expected>`) and SDL2.

```bash
make        # builds ./Arcatek, Bin/pacman.so and Bin/sdl2.so
make run    # ./Arcatek -g Bin/pacman.so -d Bin/sdl2.so
```

Note: the file named `res` at the root is a leftover Valgrind log, not a
resource folder.
