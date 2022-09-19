#include "ECS/Entity.hpp"

std::ostream &operator<<(std::ostream &os, const RT::GE::ECS::Entity &entity) {
    os << "Entity " << entity.getId() << " " << entity.getName();
    return (os);
}

namespace RT::GE::ECS {

    std::size_t Entity::lastId = 0;

    Entity::Entity(std::string name) {
        this->id = ++Entity::lastId;
        this->name = name;
    }

    bool Entity::operator==(const Entity& otherEntity) const {
        return (this->id == otherEntity.id);
    }

    std::string Entity::getName() const {
        return (this->name);
    }

    std::size_t Entity::getId() const {
        return (this->id);
    }

}