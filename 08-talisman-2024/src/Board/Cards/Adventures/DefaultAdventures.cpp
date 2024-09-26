#include "DefaultAdventures.hpp"

DefaultAdventures::DefaultAdventures()
{
    this->cards.push_back(std::make_shared<Dragon>());
    this->cards.push_back(std::make_shared<Goblin>());
}