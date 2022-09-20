/*
** EPITECH PROJECT, 2022
** B-CPP-500-MPL-5-1-rtype-hugo.marrasse
** File description:
** EntityManager.hpp
*/

#ifndef __RT_GAMEENGINE_ECS_ENTITYMANAGER_HPP__
    #define __RT_GAMEENGINE_ECS_ENTITYMANAGER_HPP__

    #include "ECSNamespace.hpp"
    #include "ECS/Entity.hpp"
    #include "Utils/JSON.hpp"
    #include "Utils/Vector2.hpp"

    #include <unordered_set>
    #include <string>
    #include <iostream>
    #include <filesystem>

class RT::GE::ECS::EntityManager {

    private:
    std::unordered_set<Entity, Entity::HashFunction> entities;

    public:
    EntityManager(ComponentManager &componentManager);
    Entity createEntity(std::string name, ComponentManager &componentManager);

};

#endif