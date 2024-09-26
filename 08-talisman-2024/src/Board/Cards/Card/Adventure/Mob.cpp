#include "Mob.hpp"

MobCard::MobCard(std::string name, MobType type, int amount)
    : Adventure(name, type == STRENGTH ? 2 : 3)
{
    this->type = type;
    this->amount = amount;
}
