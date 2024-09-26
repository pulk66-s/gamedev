#pragma once

#include "../Adventures.hpp"
#include "Board/Card/Adventure/Mob/Dragon.hpp"
#include "Board/Card/Adventure/Mob/Goblin.hpp"

class DefaultAdventures : public Adventures {
public:
    DefaultAdventures() {
        this->cards.push_back(std::make_shared<Dragon>());
        this->cards.push_back(std::make_shared<Goblin>());
    };
};
