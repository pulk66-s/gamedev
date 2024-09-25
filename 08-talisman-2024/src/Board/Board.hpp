#pragma once

#include "Case/Case.hpp"
#include "Player/Player.hpp"
#include <memory>
#include <vector>

class Board {
private:
    std::shared_ptr<Case> allCases;
    std::vector<std::shared_ptr<Player>> players = {};

public:
    Board(Case &cases, std::vector<std::shared_ptr<Player>> players = {});
    Board(std::shared_ptr<Case> cases, std::vector<std::shared_ptr<Player>> players = {});
    std::vector<std::shared_ptr<Case>> getNextCases(int nbSteps);
    std::shared_ptr<Player> getPlayer(size_t nb);
    void init();
};

std::shared_ptr<Case> getClassicBoard();
