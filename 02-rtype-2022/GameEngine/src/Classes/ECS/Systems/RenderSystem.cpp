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
        auto& positions = componentManager.getComponents<RT::GE::ECS::Components::Position>();
        // auto& drawables = componentManager.getComponents<RT::GE::ECS::Components::Drawable>();

        for (auto& position : positions) {
            Entity entity = position.first;
            // drawables[entity].draw(position.second);
        }


    }
}
