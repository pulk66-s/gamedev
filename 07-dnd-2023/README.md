# 07 · D&D character sheet manager (2023)

A desktop tool to create and manage *Dungeons & Dragons* (5th edition style)
characters, built solo in C++ with Dear ImGui on SDL2 over five days
(15–19 November 2023, 10 commits).

## Features

- Create a character with a form, or load one from JSON (`files/players/*.json`).
  Characters are serialised with nlohmann/json.
- Character sheet widgets: identity, class, alignment, level, HP, stats,
  armour class, inventory (weapons, armour, items), skills and spells.
  Saving throws are set in the creation form. Coins are part of the character
  data saved in JSON.
- Classes: `Fighter` and `Paladin`. Example skill: `DivineSmite`. Example
  spells: `Fireball` and `AcideSplash`, with per-level spell limits.
- Dice rolls written in `NdM+B` notation (`src/Player/Dice.hpp`).
- An immediate-mode GUI made of widget classes (`src/Graphic/Widget`) and a
  menu factory (`src/Graphic/Menus`).

## Build and run

Needs `g++` (C++17), SDL2 (`sdl2-config`), nlohmann/json (headers in
`/usr/include/nlohmann`) and Dear ImGui.

`lib/imgui` was a git submodule (pinned at commit `46843b6`). The
`.gitmodules` file was not kept, so clone ImGui into it by hand:

```bash
git clone https://github.com/ocornut/imgui lib/imgui
git -C lib/imgui checkout 46843b683bd4311382acd4daabc59df4870b0710
make && ./dnd
```
