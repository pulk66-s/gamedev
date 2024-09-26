#pragma once

#include "../Mob.hpp"

class Dragon : public Mob {
public:
    Dragon(): Mob("Dragon", STRENGTH, 8) {};
};
