#include "Player.hpp"

Player::Player(std::string name, std::shared_ptr<Class> pclass)
{
    this->name = name;
    this->pclass = pclass;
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
    os << "name: " << p.getName();
    os << " " << *p.getClass();
    if (p.getCurrCase())
        os << " case: {" << *p.getCurrCase() << "}";
    return os;
}

void Player::setCase(std::shared_ptr<Case> c)
{
    this->currCase = c;
}

std::shared_ptr<Class> Player::getClass() const
{
    return this->pclass;
}
