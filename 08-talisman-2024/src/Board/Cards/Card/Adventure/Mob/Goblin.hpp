#pragma once

#include "../Mob.hpp"

class Goblin : public Mob {
public:
    Goblin(): Mob("Goblin", STRENGTH, 2) {};
};
