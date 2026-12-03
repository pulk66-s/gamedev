/*
** EPITECH PROJECT, 2022
** B-CPP-500-MPL-5-1-rtype-hugo.marrasse
** File description:
** EntityManager.cpp
*/

#include "ECS/EntityManager.hpp"

namespace RT::GE::ECS {

    EntityManager::EntityManager(ComponentManager &componentManager, Lib::SDL2::Graphic::Renderer &renderer, Lib::SDL2::Graphic::SpriteManager &spriteManager)
    : componentManager(componentManager), renderer(renderer), spriteManager(spriteManager) {
        const std::string objectPath = "assets/object";
        for (const auto& entry : std::filesystem::directory_iterator(objectPath)) {
            std::string path{ entry.path().u8string() };
            this->entities.insert(this->createEntity(path));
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
        if (data["sprite"] != nullptr) {
            std::string basePath = "../assets/";
            std::string path = basePath + std::string(data["sprite"]["src"]);
            Utils::Vector2<int> nbSprite(
                data["sprite"]["nbSprite"]["x"],
                data["sprite"]["nbSprite"]["y"]
            );
            Utils::Vector2<int> pos(
                data["pos"]["x"],
                data["pos"]["y"]
            );
            Utils::Vector2<int> dim(
                data["sprite"]["dim"]["x"],
                data["sprite"]["dim"]["y"]
            );
            Utils::Vector2<int> index(
                data["sprite"]["index"]["x"],
                data["sprite"]["index"]["y"]
            );
            std::shared_ptr<Components::SpriteSheet> spriteSheet = std::make_shared<Components::SpriteSheet>(
                this->renderer,
                this->spriteManager,
                path, nbSprite, pos, dim
            );
            spriteSheet->setIndex(index);
            this->componentManager.addComponent<Components::SpriteSheet>(entity, spriteSheet);
        }
        return (entity);
    }

}