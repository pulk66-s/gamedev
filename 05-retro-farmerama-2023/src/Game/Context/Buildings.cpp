#include "Buildings.hpp"

namespace FM::Game::Context {
    Buildings::Buildings()
    {
    }

    void Buildings::add(std::shared_ptr<Build::Building> building)
    {
        this->buildings.push_back(building);
    }
};
