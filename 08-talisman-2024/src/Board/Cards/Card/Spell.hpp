#pragma once

#include "Card.hpp"

class Spell : public Card {
public:
    Spell(std::string name, int priority);
};
