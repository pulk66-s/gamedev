#pragma once

#include "Case.hpp"
#include <memory>
#include <vector>

class Board {
private:
    std::shared_ptr<Case> allCases;

public:
    Board(Case &cases);
    Board(std::shared_ptr<Case> cases);
    std::vector<std::shared_ptr<Case>> getNextCases(int nbSteps);
};
