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
        case SOUTH_EAST:
            return NORTH_WEST;
        case NORTH_WEST:
            return SOUTH_EAST;
        default:
            return NORTH;
    }
}
