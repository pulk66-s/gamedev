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
    #include "ECS/Components/Movable.hpp"
    #include "ECS/Components/AComponent.hpp"
    #include "ECS/Components/SpriteSheet.hpp"
    #include "Lib/SDL2/Graphic/SpriteManager.hpp"
    #include "Lib/SDL2/Renderer.hpp"

    #include <unordered_map>
    #include <typeindex>

class RT::GE::ECS::ComponentManager {
    private:
    Lib::SDL2::Renderer &renderer;
    Lib::SDL2::Graphic::SpriteManager &spriteManager;
    std::unordered_map<std::type_index, std::unordered_map<Entity, Components::AComponent, Entity::HashFunction>> components;

    public:
    ComponentManager(Lib::SDL2::Renderer &renderer, Lib::SDL2::Graphic::SpriteManager &spriteManager);
    template<typename T>
    void registerComponent() {
        components.insert(std::make_pair(std::type_index(typeid(T)), std::unordered_map<Entity, Components::AComponent, Entity::HashFunction>()));
    }

    template<typename T>
    void addComponent(Entity entity, T component) {
        if (components.find(std::type_index(typeid(T))) == components.end()) {
            this->registerComponent<T>();
        }
        components[std::type_index(typeid(T))].insert(std::make_pair(entity, component));
    }

    template <typename T>
    std::unordered_map<Entity, Components::AComponent, Entity::HashFunction> &getComponents() {
        return (components[std::type_index(typeid(T))]);
    }
};

#endif