#include "ECS/ComponentManager.hpp"

namespace RT::GE::ECS {

    ComponentManager::ComponentManager(Lib::SDL2::Renderer &renderer, Lib::SDL2::Graphic::SpriteManager &spriteManager)
    : renderer(renderer), spriteManager(spriteManager) {}

}