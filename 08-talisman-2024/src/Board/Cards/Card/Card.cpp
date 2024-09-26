#include "Card.hpp"

Card::Card(std::string name)
{
    this->name = name;
}

std::ostream& operator<<(std::ostream& os, const Card &c)
{
    os << "{ name: " << c.getName() << " }";

    return os;
}
