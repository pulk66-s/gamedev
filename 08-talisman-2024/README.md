# 08 · Board-game rules engine (2024)

A personal learning project that models the board and card mechanics of the
board game *Talisman*. It is not affiliated with the original game or its
publishers. Written solo in C++17 over two days (25–26 September 2024,
11 commits). It runs in the console and has no graphics.

## What is there

- **Board as a graph** (`src/Board`): each space (`Case`) links to its
  neighbours by `Direction`. `ClassicBoard.cpp` builds the three rings of the
  classic board, about 35 space types such as Village, Chapel, Crypt or
  Portal of Power, and the links between the rings.
- **Movement**: `Board::getNextCases(nbSteps, player)` lists the spaces a
  player can reach in a given number of steps. Each class has its own
  starting space.
- **Cards** (`src/Board/Cards`): card sets for adventures (with mobs, e.g. a
  dragon and a goblin), spells and markets. The decks are shuffled at start-up and players draw from them.
- **Players and classes** (`src/Player`): `Player`, with `Assassin` and
  `Dwarf` classes.
- `main.cpp` sets up a board with one player, moves them once and draws
  cards.

The space and card names come from the original game. No artwork or rule
text from it is included.

## Build and run

```bash
make
./talisman
```
