#pragma once

#include "../Adventure.hpp"

enum MobType {
    STRENGTH,
    CRAFT
};

class Mob : public Adventure {
protected:
    MobType type;
    int amount;

public:
    Mob(std::string name, MobType type, int amount);
};
