#include "Building.hpp"

namespace FM::Game::Build {
    Building::Building(std::shared_ptr<SDL2::Renderer> renderer, std::string name)
    : SDL2::Drawable(renderer)
    {
        this->name = name;
    }

    std::string Building::getName()
    {
        return this->name;
    }

    void Building::setName(std::string name)
    {
        this->name = name;
    }
};