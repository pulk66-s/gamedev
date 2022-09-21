/*
** EPITECH PROJECT, 2022
** B-CPP-500-MPL-5-1-rtype-hugo.marrasse
** File description:
** SystemManager.hpp
*/

#ifndef __RT_GAMEENGINE_ECS_SYSTEMMANAGER_HPP__
    #define __RT_GAMEENGINE_ECS_SYSTEMMANAGER_HPP__

    #include "Systems/ASystem.hpp"
    #include "ComponentManager.hpp"
    #include <memory>
    #include <unordered_map>
    #include <algorithm>
    #include <iostream>
    #include <typeindex>

class RT::GE::ECS::SystemManager {
    private:
        std::unordered_map<std::type_index, std::shared_ptr<Systems::ASystem>> _systems;

    public:
        template <typename SystemType>
        void addSystem() {
            std::type_index systemType = std::type_index(typeid(SystemType));

            if (this->_systems.find(systemType) != this->_systems.end()) {
                std::cerr << "System already exists" << std::endl;
            } else {
                std::shared_ptr system = std::make_shared<SystemType>();
                this->_systems[systemType] = system;
            }
        }

        template <typename SystemType>
        void removeSystem() {
            std::type_index systemType = std::type_index(typeid(SystemType));

            if (this->_systems.find(systemType) != this->_systems.end()) {
                this->_systems.erase(systemType);
            } else {
                std::cerr << "System doesn't exist" << std::endl;
            }
        };

        void init(ComponentManager &componentManager);
        void update(ComponentManager &componentManager);
};

#endif