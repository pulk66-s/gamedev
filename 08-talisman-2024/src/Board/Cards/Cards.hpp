#pragma once

#include <queue>
#include <memory>
#include "Card/Market.hpp"
#include "Card/Adventure.hpp"
#include "Card/Spell.hpp"
#include "Card/Card.hpp"

class Cards {
protected:
    std::queue<std::shared_ptr<Card>> cards;

public:
    Cards();
};

