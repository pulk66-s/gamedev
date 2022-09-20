#ifndef __RT_GE_ECS_COMPONENT_MANAGER_HPP__
    #define __RT_GE_ECS_COMPONENT_MANAGER_HPP__

    #include "ECSNamespace.hpp"
    #include "ECS/Entity.hpp"
    #include "ECS/Components/Position.hpp"
    #include "ECS/Components/SpriteSheet.hpp"
    #include "Lib/SDL2/Graphic/SpriteManager.hpp"
    #include "Lib/SDL2/Renderer.hpp"

    #include <unordered_map>

class RT::GE::ECS::ComponentManager {

    private:
    Lib::SDL2::Renderer &renderer;
    Lib::SDL2::Graphic::SpriteManager &spriteManager;
    std::unordered_map<Entity, Components::Position, Entity::HashFunction> positions;
    std::unordered_map<Entity, Components::SpriteSheet *, Entity::HashFunction> spriteSheet;

    public:
    ComponentManager(Lib::SDL2::Renderer &renderer, Lib::SDL2::Graphic::SpriteManager &spriteManager);
    void addPosition(Entity entity, Components::Position position);
    void addPosition(Entity entity, int x, int y);
    void addPosition(Entity entity, Utils::Vector2<int> pos);
    void addDrawable(
        Entity entity,
        std::string path,
        Utils::Vector2<int> nbSprite,
        Utils::Vector2<int> pos,
        Utils::Vector2<int> dim
    );
    std::unordered_map<Entity, Components::SpriteSheet *, Entity::HashFunction> &getSpriteSheet();

};

#endif