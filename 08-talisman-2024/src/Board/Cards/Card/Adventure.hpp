#pragma once

#include "Card.hpp"

enum AdventureType {
    MOB,
    UNKNOWN
};

class Adventure : public Card {
protected:
    AdventureType type = UNKNOWN;
    int priority;

public:
    Adventure(std::string name, int priority);
};
