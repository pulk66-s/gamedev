#pragma once

#include <deque>
#include <memory>
#include "Card/Market.hpp"
#include "Card/Adventure.hpp"
#include "Card/Spell.hpp"
#include "Card/Card.hpp"

class Cards {
protected:
    std::deque<std::shared_ptr<Card>> cards;

public:
    Cards();
    void shuffle();
};
