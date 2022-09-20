#include "ECS/Components/Moveable.hpp"

namespace RT::GE::ECS::Components {

    Moveable::Moveable(Utils::Vector2<int> speed)
    : speed(speed) {}

    Utils::Vector2<int> Moveable::getSpeed() const {
        return this->speed;
    }

    void Moveable::setSpeed(Utils::Vector2<int> speed) {
        this->speed = speed;
    }

    void Moveable::move(Utils::Vector2<int> &pos) {
        pos += this->speed;
    }

}