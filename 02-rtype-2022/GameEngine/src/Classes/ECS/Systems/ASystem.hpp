/*
** EPITECH PROJECT, 2022
** B-CPP-500-MPL-5-1-rtype-hugo.marrasse
** File description:
** System.hpp
*/

#ifndef __RT_GAMEENGINE_ECS_ASYSTEM_HPP__
    #define __RT_GAMEENGINE_ECS_ASYSTEM_HPP__

    #include "ECSNamespace.hpp"
    #include "ECS/Entity.hpp"

class RT::GE::ECS::Systems::ASystem {
    private:
        Entity _entity;

    public:
        ASystem(Entity entity): _entity(entity) {};
        virtual void init(/*list with all components*/);
        virtual void update(/*list with all components*/);
};

#endif