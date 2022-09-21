/*
** EPITECH PROJECT, 2022
** B-CPP-500-MPL-5-1-rtype-hugo.marrasse
** File description:
** ComponentManager.cpp
*/

#include "ECS/ComponentManager.hpp"

namespace RT::GE::ECS {

    ComponentManager::ComponentManager(Lib::SDL2::Renderer &renderer, Lib::SDL2::Graphic::SpriteManager &spriteManager)
    : renderer(renderer), spriteManager(spriteManager) {}

}