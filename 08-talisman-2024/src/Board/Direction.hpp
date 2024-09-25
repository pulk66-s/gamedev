#pragma once

enum Direction {
    NORTH,
    SOUTH,
    EAST,
    WEST
};

enum Direction opposite(enum Direction dir);
