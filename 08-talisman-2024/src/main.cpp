#include "Board/Board.hpp"
#include "Player/Player.hpp"

int main(void)
{
    Case start("starting");
    Case second("second");
    Player player("player1", std::make_shared<Case>(start));

    start.setNext(EAST, second);
    second.setNext(WEST, start);

    Board board(start);
    std::vector<std::shared_ptr<Case>> cases = board.getNextCases(1);

    std::cout << player << std::endl;
    for (std::shared_ptr<Case> c : cases) {
        std::cout << "== " << *c << std::endl;
    }
    return 0;
}
