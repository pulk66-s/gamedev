/*
** EPITECH PROJECT, 2022
** B-CPP-500-MPL-5-1-rtype-hugo.marrasse
** File description:
** ComponentManager.hpp
*/

#ifndef __RT_GE_ECS_COMPONENT_MANAGER_HPP__
    #define __RT_GE_ECS_COMPONENT_MANAGER_HPP__

    #include "ECSNamespace.hpp"
    #include "ECS/Entity.hpp"
    #include "ECS/Components/Position.hpp"

    #include <unordered_map>

class RT::GE::ECS::ComponentManager {
    private:
    std::unordered_map<Entity, Components::Position, Entity::HashFunction> positions;

    public:
    void addPosition(Entity entity, Components::Position position);
    void addPosition(Entity entity, int x, int y);
    void addPosition(Entity entity, Utils::Vector2<int> pos);

};

#endif