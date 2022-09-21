/*
** EPITECH PROJECT, 2022
** B-CPP-500-MPL-5-1-rtype-hugo.marrasse
** File description:
** EntityManager.cpp
*/

#include "ECS/EntityManager.hpp"

namespace RT::GE::ECS {

    EntityManager::EntityManager(ComponentManager &componentManager)
    : componentManager(componentManager) {
        const std::string objectPath = "assets/object";
        for (const auto &entry : std::filesystem::directory_iterator(objectPath)) {
            this->entities.insert(this->createEntity(entry.path()));
        }
        std::cout << "ENTITIES CREATED : " << this->entities.size() << std::endl;
        for (Entity entity : this->entities) {
            std::cout << entity << std::endl;
        }
    }

    Entity EntityManager::createEntity(std::string name) {
        Utils::JSON json(name);
        Entity entity(json.getData()["name"]);
        nlohmann::json data = json.getData();
        if (data["pos"] != nullptr) {
            Components::Position position(
                Utils::Vector2<int>(
                    data["pos"]["x"],
                    data["pos"]["y"]
                )
            );
            this->componentManager.addComponent<Components::Position>(entity, position);
        }
        if (data["speed"] != nullptr) {
            Components::Movable Movable(
                Utils::Vector2<int>(
                    data["speed"]["x"],
                    data["speed"]["y"]
                )
            );
            this->componentManager.addComponent<Components::Movable>(entity, Movable);
        }
        return (entity);
    }

    void EntityManager::draw() {
    }

    void EntityManager::update() {

    }

}