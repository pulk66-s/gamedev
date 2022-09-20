/*
** EPITECH PROJECT, 2022
** B-CPP-500-MPL-5-1-rtype-hugo.marrasse
** File description:
** SystemManager.hpp
*/

#ifndef __RT_GAMEENGINE_ECS_SYSTEMMANAGER_HPP__
    #define __RT_GAMEENGINE_ECS_SYSTEMMANAGER_HPP__

    #include "Systems/ASystem.hpp"
    #include <memory>
    #include <unordered_map>
    #include <vector>
    #include <algorithm>

class RT::GE::ECS::SystemManager {
    private:
        std::vector<Systems::ASystem> _systems;

    public:
        template <typename SystemType>
        void addSystem() {
            if (std::find(myVector.begin(), myVector.end(), SystemType) != this->_systems.end()) {
                std::error << "System already exists" << std::endl;
            } else {
                this->_systems.push_back(SystemType());
            }
        }

        template <typename SystemType>
        void removeSystem() {
            this->_systems.erase(std::remove(this->_systems.begin(), this->_systems.end(), SystemType), this->_systems.end());
        };

        void init(/*list with all components*/);
        void update(/*list with all components*/);
};

#endif