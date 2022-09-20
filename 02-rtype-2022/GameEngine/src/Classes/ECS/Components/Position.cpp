#include "ECS/Components/Position.hpp"

namespace RT::GE::ECS::Components {

    Utils::Vector2<int> *Position::operator->() {
        return (&pos);
    }

    Position::Position(Utils::Vector2<int> pos)
    : pos(pos), AComponent("position") {};

    Position::Position(int x, int y)
    : pos(x, y), AComponent("position") {};

    Position::Position()
    : pos(0, 0), AComponent("position") {};

}