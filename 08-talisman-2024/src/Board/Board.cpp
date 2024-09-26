#include "Board.hpp"

Board::Board(Case &cases, std::vector<std::shared_ptr<Player>> players)
{
    this->players = players;
    this->allCases = std::make_shared<Case>(cases);
}

Board::Board(std::shared_ptr<Case> cases, std::vector<std::shared_ptr<Player>> players)
{
    this->allCases = cases;
    this->players = players;
}

std::vector<std::shared_ptr<Case>> Board::getNextCases(int nbSteps)
{
    return this->allCases->getNextCases(nbSteps);
}

void Board::init()
{
    for (std::shared_ptr<Player> p : this->players) {
        std::shared_ptr<Case> c = this->allCases->findCase(p->getCurrClass()->getStartingCaseName());

        p->setCase(c);
    }
}

std::shared_ptr<Player> Board::getPlayer(size_t nb)
{
    if (nb - 1 > this->players.size())
        return nullptr;
    return this->players[nb - 1];
}
