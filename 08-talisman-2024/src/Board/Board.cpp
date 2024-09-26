#include "Board.hpp"

Board::Board(
    Case &cases, 
    std::vector<std::shared_ptr<Player>> players,
    Adventures &adventureCards,
    Spells &spellCards,
    Markets &marketCards
) {
    this->players = players;
    this->allCases = std::make_shared<Case>(cases);
    this->adventureCards = adventureCards;
    this->spellCards = spellCards;
    this->marketCards = marketCards;
}

Board::Board(
    std::shared_ptr<Case> cases,
    std::vector<std::shared_ptr<Player>> players,
    Adventures &adventureCards,
    Spells &spellCards,
    Markets &marketCards
) {
    this->players = players;
    this->allCases = cases;
    this->adventureCards = adventureCards;
    this->spellCards = spellCards;
    this->marketCards = marketCards;
}

std::vector<std::shared_ptr<Case>> Board::getNextCases(int nbSteps, std::shared_ptr<Player> player)
{
    return player->getCurrCase()->getNextCases(nbSteps);
}

void Board::init()
{
    this->adventureCards.shuffle();
    this->spellCards.shuffle();
    this->marketCards.shuffle();
    for (std::shared_ptr<Player> p : this->players) {
        std::shared_ptr<Case> c = this->allCases->findCase(p->getClass()->getStartingCaseName());

        p->setCase(c);
    }
}

std::shared_ptr<Player> Board::getPlayer(size_t nb)
{
    if (nb - 1 > this->players.size())
        return nullptr;
    return this->players[nb - 1];
}

Adventures &Board::getAdventures()
{
    return this->adventureCards;
}

std::vector<std::shared_ptr<Card>> Board::draw(std::shared_ptr<Player> player)
{
    return this->adventureCards.draw(player->getCurrCase()->getDrawingCards());
}