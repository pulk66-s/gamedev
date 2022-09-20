#ifndef __RT_GAMEENGINE_ECSNAMESPACE_HPP__
    #define __RT_GAMEENGINE_ECSNAMESPACE_HPP__

namespace RT::GE::ECS {
    class Entity;
    class EntityManager;
    class SystemManager;
    class ComponentManager;
    namespace Components {
        struct Position;
    };
    namespace Systems {
        class ASystem;
        class RenderSystem;
    };
};

#endif