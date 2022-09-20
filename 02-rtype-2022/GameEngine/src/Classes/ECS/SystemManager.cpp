/*
** EPITECH PROJECT, 2022
** B-CPP-500-MPL-5-1-rtype-hugo.marrasse
** File description:
** SystemManager.cpp
*/

#include "SystemManager.hpp"

namespace RT::GE::ECS {
    void SystemManager::init(/*list with all components*/)
    {
        for (auto& pair : this->_systems) {
            std::shared_ptr<Systems::ASystem> system = pair.second;
            system->init(/*list with all components*/);
            std::cerr << pair.first.name() << " init" << std::endl;
        }
    }

    void SystemManager::update(/*list with all components*/)
    {
        for (auto& pair : this->_systems) {
            std::shared_ptr<Systems::ASystem> system = pair.second;
            system->update(/*list with all components*/);
            // std::cerr << pair.first.name() << " updated" << std::endl;
        }
    }
}