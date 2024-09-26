#pragma once

enum Direction {
    NORTH,
    SOUTH,
    EAST,
    WEST,
    SOUTH_EAST,
    NORTH_WEST
};

enum Direction opposite(enum Direction dir);
