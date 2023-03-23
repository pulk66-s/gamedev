#include "Building.hpp"

namespace FM::Game::Build {
    Building::Building(std::shared_ptr<SDL2::Renderer> renderer)
    : SDL2::Drawable(renderer)
    {
    }
};