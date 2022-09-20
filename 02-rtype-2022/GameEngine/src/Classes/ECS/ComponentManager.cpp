#include "ECS/ComponentManager.hpp"

namespace RT::GE::ECS {

    ComponentManager::ComponentManager(Lib::SDL2::Renderer &renderer, Lib::SDL2::Graphic::SpriteManager &spriteManager)
    : renderer(renderer), spriteManager(spriteManager) {}

    void ComponentManager::addPosition(Entity entity, Components::Position position) {
        this->positions[entity] = position;
    }

    void ComponentManager::addPosition(Entity entity, int x, int y) {
        this->positions[entity] = Components::Position(x, y);
    }

    void ComponentManager::addPosition(Entity entity, Utils::Vector2<int> pos) {
        this->positions[entity] = Components::Position(pos);
    }

    void ComponentManager::addDrawable(
        Entity entity,
        std::string path,
        Utils::Vector2<int> nbSprite,
        Utils::Vector2<int> pos,
        Utils::Vector2<int> dim
    ) {
        this->spriteSheet[entity] = new Components::SpriteSheet(this->renderer, this->spriteManager, path, nbSprite, pos, dim);
    }

    std::unordered_map<Entity, Components::SpriteSheet *, Entity::HashFunction> &ComponentManager::getSpriteSheet() {
        return (this->spriteSheet);
    }

}