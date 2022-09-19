#include "ECS/Entity.hpp"

namespace RT::GE::ECS {

    std::size_t Entity::lastId = 0;

    Entity::Entity(std::string name) {
        this->id = ++Entity::lastId;
        this->name = name;
    }

}