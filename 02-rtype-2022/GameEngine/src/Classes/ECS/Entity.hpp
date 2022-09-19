#ifndef __RT_GAMEENGINE_ECS_ENTITY_HPP__
    #define __RT_GAMEENGINE_ECS_ENTITY_HPP__

    #include "ECSNamespace.hpp"
    #include <string>

class RT::GE::ECS::Entity {

    private:
    static std::size_t lastId;
    std::size_t id;
    std::string name;

    public:
    Entity(std::string name="Unknown");
};

#endif