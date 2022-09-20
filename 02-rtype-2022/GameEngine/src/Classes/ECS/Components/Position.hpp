/*
** EPITECH PROJECT, 2022
** B-CPP-500-MPL-5-1-rtype-hugo.marrasse
** File description:
** Position.hpp
*/

#ifndef __RT_GE_ECS_COMPONENTS_POSITION_HPP__
    #define __RT_GE_ECS_COMPONENTS_POSITION_HPP__

    #include "ECSNamespace.hpp"
    #include "Utils/Vector2.hpp"

struct RT::GE::ECS::Components::Position {
    Utils::Vector2<int> pos;

    Position(RT::GE::Utils::Vector2<int> pos) : pos(pos) {};
    Position(int x, int y) : pos(x, y) {};
    Position() : pos(0, 0) {};

    Utils::Vector2<int> *operator->() {
        return &pos;
    }
};

#endif