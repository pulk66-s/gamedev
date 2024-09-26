#pragma once

#include "../Adventure.hpp"

enum MobType {
    STRENGTH,
    CRAFT
};

class MobCard : public Adventure {
protected:
    MobType type;
    int amount;

public:
    MobCard(std::string name, MobType type, int amount);
};
