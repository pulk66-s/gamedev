#include "Player.hpp"

namespace FM::Game::Context {
    unsigned long int Player::money()
    {
        return this->_money;
    }

    void Player::money(unsigned long int amount)
    {
        this->_money = amount;
    }
}
