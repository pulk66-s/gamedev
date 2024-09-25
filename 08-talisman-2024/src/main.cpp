#include "Board/Board.hpp"
#include "Player/Player.hpp"

int main(void)
{
    Case start("starting");
    Case second("second");
    std::shared_ptr<Player> player = std::make_shared<Player>("player1", std::make_shared<Case>(start));
    std::vector<std::shared_ptr<Player>> players = {};

    players.push_back(player);
    start.setNext(EAST, second);
    second.setNext(WEST, start);

    Board board(start, players);
    std::vector<std::shared_ptr<Case>> cases = board.getNextCases(1);

    std::cout << *player << std::endl;
    for (std::shared_ptr<Case> c : cases) {
        std::cout << "== " << *c << std::endl;
    }
    return 0;
}
