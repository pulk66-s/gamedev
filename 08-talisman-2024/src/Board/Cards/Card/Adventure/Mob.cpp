#include "Mob.hpp"

Mob::Mob(std::string name, MobType type, int amount)
    : Adventure(name, type == STRENGTH ? 2 : 3)
{
    this->type = type;
    this->amount = amount;
}
