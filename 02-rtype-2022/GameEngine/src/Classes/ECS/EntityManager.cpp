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
            Utils::Vector2<int> pos(data["pos"]["x"], data["pos"]["y"]);
            this->componentManager.addPosition(entity, pos);
        }
        if (data["sprite"] != nullptr) {
            std::string path = data["sprite"]["src"];
            if (data["sprite"]["dim"] == nullptr || data["sprite"]["nbSprite"] == nullptr || data["sprite"]["index"] == nullptr) {
                std::cerr << "ERROR : " << entity << " : " << name << " : " << "Missing sprite data" << std::endl;
                // Throw error please
            }
            Utils::Vector2<int> pos = data["pos"] != nullptr ? Utils::Vector2<int>(data["pos"]["x"], data["pos"]["y"]) : Utils::Vector2<int>(0, 0);
            Utils::Vector2<int> dim(data["sprite"]["dim"]["x"], data["sprite"]["dim"]["y"]);
            Utils::Vector2<int> nbSprite(data["sprite"]["nbSprite"]["x"], data["sprite"]["nbSprite"]["y"]);
            Utils::Vector2<int> index(data["sprite"]["index"]["x"], data["sprite"]["index"]["y"]);
            std::cout << "ENTITY data " << pos << " " << dim << " " << nbSprite << " " << index << std::endl;
            this->componentManager.addDrawable(entity, path, nbSprite, pos, dim);
        }
        return (entity);
    }

    void EntityManager::draw() {
        for (auto &drawable : this->componentManager.getSpriteSheet()) {
            drawable.second->draw();
            std::cout << "draw second" << std::endl;
        }
    }

    void EntityManager::update() {

    }

}