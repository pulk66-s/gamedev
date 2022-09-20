#include "ECS/Components/Position.hpp"

namespace RT::GE::ECS::Components {

    Utils::Vector2<int> *Position::operator->() {
        return &pos;
    }

}