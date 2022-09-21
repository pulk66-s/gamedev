#include "ECS/EntityManager.hpp"

namespace RT::GE::ECS {

    EntityManager::EntityManager(ComponentManager &componentManager, Lib::SDL2::Renderer &renderer, Lib::SDL2::Graphic::SpriteManager &spriteManager)
    : componentManager(componentManager), renderer(renderer), spriteManager(spriteManager) {
        const std::string objectPath = "assets/object";
        for (const auto &entry : std::filesystem::directory_iterator(objectPath)) {
            std::string path{entry.path().string()};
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
            Components::SpriteSheet spriteSheet(
                this->renderer,
                this->spriteManager,
                data["sprite"]["src"],
                Utils::Vector2<int>(
                    data["sprite"]["nbSprite"]["x"],
                    data["sprite"]["nbSprite"]["y"]
                ),
                Utils::Vector2<int>(
                    data["pos"]["x"],
                    data["pos"]["y"]
                ),
                Utils::Vector2<int>(
                    data["sprite"]["dim"]["x"],
                    data["sprite"]["dim"]["y"]
                )
            );
            spriteSheet.setIndex(Utils::Vector2<int>(
                data["sprite"]["index"]["x"],
                data["sprite"]["index"]["y"]
            ));
            this->componentManager.addComponent<Components::SpriteSheet>(entity, spriteSheet);
        }
        return (entity);
    }

}