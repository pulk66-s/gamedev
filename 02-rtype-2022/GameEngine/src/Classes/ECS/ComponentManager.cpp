#include "ECS/ComponentManager.hpp"

namespace RT::GE::ECS {

    void ComponentManager::addPosition(Entity entity, Components::Position position) {
        this->positions[entity] = position;
    }

    void ComponentManager::addPosition(Entity entity, int x, int y) {
        this->positions[entity] = Components::Position(x, y);
    }

    void ComponentManager::addPosition(Entity entity, Utils::Vector2<int> pos) {
        this->positions[entity] = Components::Position(pos);
    }

}