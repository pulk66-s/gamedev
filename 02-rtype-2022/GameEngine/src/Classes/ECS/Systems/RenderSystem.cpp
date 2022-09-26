/*
** EPITECH PROJECT, 2022
** B-CPP-500-MPL-5-1-rtype-hugo.marrasse
** File description:
** RenderSystem.cpp
*/

#include "RenderSystem.hpp"

namespace RT::GE::ECS::Systems {

    void RenderSystem::init(ComponentManager &componentManager)
    {

    }

    void RenderSystem::update(ComponentManager &componentManager)
    {
        std::unordered_map<Entity, std::shared_ptr<Components::AComponent>, Entity::HashFunction> drawables = componentManager.getComponents<Components::SpriteSheet>();
        for (auto &drawable : drawables) {
            std::shared_ptr<Components::Position> cPosition = componentManager.getComponent<Components::Position>(drawable.first);
            std::shared_ptr<Components::SpriteSheet> spriteSheet = std::dynamic_pointer_cast<Components::SpriteSheet>(drawable.second);
            Utils::Vector2<int> pos = cPosition->get();
            spriteSheet->getSpriteSheet().setPos(pos);
            spriteSheet->draw();
        }
    }
}
