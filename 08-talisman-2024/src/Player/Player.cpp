#include "Player.hpp"

Player::Player(std::string name, std::shared_ptr<Case> startingCase)
{
    this->name = name;
    this->currCase = startingCase;
}

std::shared_ptr<Case> Player::getCurrCase() const
{
    return this->currCase;
}

std::string Player::getName() const
{
    return this->name;
}

std::ostream& operator<<(std::ostream& os, const Player& p)
{
    os << "name: " << p.getName() << " case: {" << *p.getCurrCase() << "}";
    return os;
}

void Player::setCase(std::shared_ptr<Case> c)
{
    this->currCase = c;
}
