#ifndef __RT_GE_ECS_COMPONENTS_POSITION_HPP__
    #define __RT_GE_ECS_COMPONENTS_POSITION_HPP__

    #include "ECSNamespace.hpp"
    #include "Utils/Vector2.hpp"

class RT::GE::ECS::Components::Position {

    private:
    Utils::Vector2<int> pos;

    public:
    Position(RT::GE::Utils::Vector2<int> pos) : pos(pos) {};
    Position(int x, int y) : pos(x, y) {};
    Position() : pos(0, 0) {};

    Utils::Vector2<int> *operator->();
};

#endif