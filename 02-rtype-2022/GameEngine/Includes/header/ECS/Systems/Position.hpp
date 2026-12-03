#ifndef __RT_GE_ECS_SYSTEMS_POSITION_HPP__
    #define __RT_GE_ECS_SYSTEMS_POSITION_HPP__

    #include "ECS/Systems/ASystem.hpp"
    #include "ECSNamespace.hpp"
    #include "ECS/ComponentManager.hpp"

class RT::GE::ECS::Systems::Position : public RT::GE::ECS::Systems::ASystem {
    public:
    Position();

    void update(ComponentManager &componentManager);
    void init(ComponentManager &componentManager);
};

#endif