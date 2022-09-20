/*
** EPITECH PROJECT, 2022
** B-CPP-500-MPL-5-1-rtype-hugo.marrasse
** File description:
** EntityManager.cpp
*/

#include "ECS/EntityManager.hpp"

namespace RT::GE::ECS {

    EntityManager::EntityManager(ComponentManager &componentManager) {
        const std::string objectPath = "assets/object";
        for (const auto &entry : std::filesystem::directory_iterator(objectPath)) {
            this->entities.insert(this->createEntity(entry.path(), componentManager));
        }
        std::cout << "ENTITIES CREATED : " << this->entities.size() << std::endl;
        for (Entity entity : this->entities) {
            std::cout << entity << std::endl;
        }
    }

    Entity EntityManager::createEntity(std::string name, ComponentManager &componentManager) {
        Utils::JSON json(name);
        Entity entity(json.getData()["name"]);
        if (json.getData()["pos"] != nullptr) {
            Utils::Vector2<int> pos(json.getData()["pos"]["x"], json.getData()["pos"]["y"]);
            std::cout << "POS : " << pos << std::endl;
        }
        return (entity);
    }

}