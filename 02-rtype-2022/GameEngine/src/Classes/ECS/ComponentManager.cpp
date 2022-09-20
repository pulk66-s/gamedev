#include "ECS/ComponentManager.hpp"

namespace RT::GE::ECS {

    ComponentManager::ComponentManager(Lib::SDL2::Renderer &renderer, Lib::SDL2::Graphic::SpriteManager &spriteManager)
    : renderer(renderer), spriteManager(spriteManager) {}

    void ComponentManager::draw() {
        for (auto &component : this->components[std::type_index(typeid(Components::SpriteSheet))]) {
            std::cout << 1 << std::endl;
            Components::AComponent *abstract = &component.second;
            std::cout << 2 << std::endl;
            Components::SpriteSheet *spriteSheet = dynamic_cast<Components::SpriteSheet *>(abstract);
            std::cout << 3 << std::endl;
            spriteSheet->draw();
            std::cout << 4 << std::endl;
        }
    }

}