# 12 · Lane-defence game in C (2025, early start)

The first commit of a personal learning project inspired by the lane-defence
mechanics of *Plants vs. Zombies*. It is not affiliated with the original
game or its publisher. Written solo in C (13 November 2025, 1 commit).

## What is there

- `src/params.c`: command-line parsing for `--width`, `--height` and
  `--frontend <lib>`.
- `src/logger.c`: coloured `log_info` / `log_error` helpers (variadic).
- `inc/front.h` and `lib/sdl2_frontend.c`: a rendering front-end interface
  (`front_t` with an `init` function pointer) and an SDL2 version built as
  `libsdl2_frontend.so`, so that the game can load its renderer at runtime,
  as in the Arcade projects. Nothing loads the front-end yet.

There is no gameplay yet.

## Build

```bash
make                      # ./pvz
make -C lib               # lib/libsdl2_frontend.so (needs SDL2 and pkg-config)
```
