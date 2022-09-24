#include "ECS/Components/Position.hpp"

namespace RT::GE::ECS::Components {

    Position::Position(Utils::Vector2<int> pos)
    : pos(pos), AComponent("position") {};

    Position::Position(int x, int y)
    : pos(x, y), AComponent("position") {};

    Position::Position()
    : pos(0, 0), AComponent("position") {};

    Utils::Vector2<int> Position::get() {
        return (this->pos);
    }

    void Position::set(Utils::Vector2<int> pos) {
        this->pos = pos;
    }

}