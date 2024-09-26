#include "Cards.hpp"
#include <algorithm>
#include <chrono>
#include <random>

Cards::Cards()
{

}

void Cards::shuffle()
{
    unsigned seed = std::chrono::system_clock::now().time_since_epoch().count();

    std::shuffle(this->cards.begin(), this->cards.end(), std::default_random_engine(seed));
}

std::vector<std::shared_ptr<Card>> Cards::draw(int nb)
{
    std::vector<std::shared_ptr<Card>> res;

    for (int i = 0; i < nb; i++) {
        res.push_back(this->cards[0]);
        this->cards.pop_front();
    }
    return res;
}

std::vector<std::shared_ptr<Card>> Cards::getCards() const
{
    std::vector<std::shared_ptr<Card>> res;

    for (std::shared_ptr<Card> c : this->cards) {
        res.push_back(c);
    }
    return res;
}

std::ostream& operator<<(std::ostream& os, const Cards &obj)
{
    std::vector<std::shared_ptr<Card>> cards = obj.getCards();

    os << "Cards: [ ";
    for (std::shared_ptr<Card> c : cards) {
        os << *c << ", ";
    }
    os << "]" << std::endl;
    return os;
}