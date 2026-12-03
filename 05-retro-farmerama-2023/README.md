# 05 · Retro farm game prototype (2023)

A personal learning project inspired by the mechanics of the browser farming
game *Farmerama*. It is not affiliated with the original game. Written solo
in C++ with SDL2 over two days (23–24 March 2023, 5 commits). It is an early
prototype: it has the architecture, but almost no gameplay yet.

## What is there

- A small object-oriented SDL2 layer (`src/Lib/SDL2`): window, renderer,
  events, and drawables (rectangles, sprites, textures, text through SDL2_ttf).
- A screen system (`src/Screen`). `Game` owns named screens (`main`,
  `market`) and switches between them when a screen asks to.
- A UI button hierarchy (`src/UI/Button`): `Button`, `RectBtn`, `TextBtn`
  with click detection.
- Game context (`src/Game/Context`): player money and a building list, plus a
  `Building` base class and a `Farm` building drawn as a placeholder.

Clicking the button on the main screen opens the market screen.

## Build and run

Needs `g++`, SDL2 and SDL2_ttf.

```bash
make
./farmerama_retro
```

The font is not included: put any TTF font at `res/fonts/arial.ttf` (or change the path in the code).
