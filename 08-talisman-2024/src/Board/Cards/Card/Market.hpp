#pragma once

#include "Card.hpp"

class Market : public Card {
public:
    Market(std::string name, int priority);
};
