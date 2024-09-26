#include "Board/Board.hpp"
#include "Player/Player.hpp"
#include "Player/Class/Assassin.hpp"
#include "Board/Cards/Adventures/DefaultAdventures.hpp"
#include "Board/Cards/Spells/DefaultSpells.hpp"
#include "Board/Cards/Markets/DefaultMarkets.hpp"
#include <iostream>

static std::shared_ptr<Case> getCases()
{
    return getClassicBoard();
}

static std::vector<std::shared_ptr<Player>> getPlayers()
{
    std::vector<std::shared_ptr<Player>> players = {};
    std::shared_ptr<Player> player = std::make_shared<Player>("player1", std::make_shared<Assassin>());

    players.push_back(player);
    return players;
}

static void emulate(Board &board)
{
    std::shared_ptr<Player> player = board.getPlayer(1);
    std::vector<std::shared_ptr<Case>> nexts = board.getNextCases(1, player);

    player->setCase(nexts[0]);

    std::vector<std::shared_ptr<Card>> cards = board.draw(player);
}

int main(void)
{
    DefaultAdventures adventureCards;
    DefaultSpells spellCards;
    DefaultMarkets marketCards;
    Board board(getCases(), getPlayers(), adventureCards, spellCards, marketCards);

    board.init();
    emulate(board);
    return 0;
}
