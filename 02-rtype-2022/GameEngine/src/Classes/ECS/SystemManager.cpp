/*
** EPITECH PROJECT, 2022
** B-CPP-500-MPL-5-1-rtype-hugo.marrasse
** File description:
** SystemManager.cpp
*/

#include "SystemManager.hpp"

namespace RT::GE::ECS {

    void SystemManager::init(ComponentManager &componentManager)
    {
        for (auto& pair : this->_systems) {
            std::shared_ptr<Systems::ASystem> system = pair.second;
            system->init(componentManager);
            std::cerr << pair.first.name() << " init" << std::endl;
        }
    }

    void SystemManager::update(ComponentManager &componentManager)
    {
        for (auto& pair : this->_systems) {
            std::shared_ptr<Systems::ASystem> system = pair.second;
            system->update(componentManager);
            // std::cerr << pair.first.name() << " updated" << std::endl;
        }
    }

}