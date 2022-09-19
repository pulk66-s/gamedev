#include "ECS/EntityManager.hpp"

namespace RT::GE::ECS {

    EntityManager::EntityManager() {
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
        return (entity);
    }

}