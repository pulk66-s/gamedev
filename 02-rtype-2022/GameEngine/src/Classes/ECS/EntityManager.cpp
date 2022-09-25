#include "ECS/EntityManager.hpp"

namespace RT::GE::ECS {

    EntityManager::EntityManager(ComponentManager &componentManager)
    : componentManager(componentManager) {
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
            // TODO
        }
        return (entity);
    }

    void EntityManager::draw() {
    }

    void EntityManager::update() {

    }

}