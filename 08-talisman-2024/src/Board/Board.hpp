#pragma once

#include "Case/Case.hpp"
#include "Player/Player.hpp"
#include "Cards/Cards.hpp"
#include "Cards/Markets.hpp"
#include "Cards/Spells.hpp"
#include "Cards/Adventures.hpp"
#include <memory>
#include <vector>

class Board {
private:
    std::shared_ptr<Case> allCases;
    std::vector<std::shared_ptr<Player>> players = {};
    Adventures adventureCards;
    Spells spellCards;
    Markets marketCards;

public:
    Board(
        Case &cases, 
        std::vector<std::shared_ptr<Player>> players,
        Adventures &adventureCards,
        Spells &spellCards,
        Markets &marketCards
    );
    Board(
        std::shared_ptr<Case> cases,
        std::vector<std::shared_ptr<Player>> players,
        Adventures &adventureCards,
        Spells &spellCards,
        Markets &marketCards
    );
    std::vector<std::shared_ptr<Case>> getNextCases(int nbSteps, std::shared_ptr<Player> player);
    std::shared_ptr<Player> getPlayer(size_t nb);
    Adventures &getAdventures();
    void init();
    std::vector<std::shared_ptr<Card>> draw(std::shared_ptr<Player> player);
};

std::shared_ptr<Case> getClassicBoard();
