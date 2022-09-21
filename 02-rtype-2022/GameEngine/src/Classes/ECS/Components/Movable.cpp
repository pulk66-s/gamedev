#include "ECS/Components/Movable.hpp"

namespace RT::GE::ECS::Components {

    Movable::Movable(Utils::Vector2<int> speed)
    : speed(speed) {}

    Utils::Vector2<int> Movable::getSpeed() const {
        return this->speed;
    }

    void Movable::setSpeed(Utils::Vector2<int> speed) {
        this->speed = speed;
    }

    void Movable::move(Utils::Vector2<int> &pos) {
        pos += this->speed;
    }

}