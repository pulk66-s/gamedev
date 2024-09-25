#include "Direction.hpp"

enum Direction opposite(enum Direction dir)
{
    switch (dir) {
        case NORTH:
            return SOUTH;
        case SOUTH:
            return NORTH;
        case EAST:
            return WEST;
        case WEST:
            return EAST;
        default:
            return NORTH;
    }
}
