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
        for (int i = 0; i < this->_systems.size(); i++) {
            this->_systems[i].init(/*list with all components*/);
        }
    }

    void SystemManager::update(/*list with all components*/)
    {
        for (int i = 0; i < this->_systems.size(); i++) {
            this->_systems[i].update(/*list with all components*/);
        }
    }
}