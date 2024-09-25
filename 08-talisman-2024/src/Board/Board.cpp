#include "Board.hpp"

Board::Board(Case &cases, std::vector<std::shared_ptr<Player>> players)
{
    this->players = players;
    this->allCases = std::make_shared<Case>(cases);
}

Board::Board(std::shared_ptr<Case> cases)
{
    this->allCases = cases;
}

std::vector<std::shared_ptr<Case>> Board::getNextCases(int nbSteps)
{
    return this->allCases->getNextCases(nbSteps);
}
