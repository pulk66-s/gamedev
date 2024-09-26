#pragma once

#include <deque>
#include <memory>
#include <vector>
#include <iostream>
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
    std::vector<std::shared_ptr<Card>> draw(int nb);
    std::vector<std::shared_ptr<Card>> getCards() const;
};

std::ostream& operator<<(std::ostream& os, const Cards &c);
