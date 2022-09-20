#include "ECS/ComponentManager.hpp"

namespace RT::GE::ECS {

    ComponentManager::ComponentManager(Lib::SDL2::Renderer &renderer, Lib::SDL2::Graphic::SpriteManager &spriteManager)
    : renderer(renderer), spriteManager(spriteManager) {}

    // template<typename T>
    // void ComponentManager::resgisterComponent() {
    //     components.insert(std::make_pair(std::type_index(typeid(T)), std::unordered_map<Entity, Components::AComponent, Entity::HashFunction>()));
    // }

}