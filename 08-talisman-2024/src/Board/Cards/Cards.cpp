#include "Cards.hpp"
#include <algorithm>

Cards::Cards()
{

}

void Cards::shuffle()
{
    std::random_shuffle(this->cards.begin(), this->cards.end());
}