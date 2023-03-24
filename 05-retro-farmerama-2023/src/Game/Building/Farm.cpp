#include "Farm.hpp"

namespace FM::Game::Build {
    Farm::Farm(std::shared_ptr<FM::SDL2::Renderer> renderer)
    : Building(renderer, "farm"), drawRect(renderer,
        {
            .pos = {0, 0},
            .dim = {100, 100}
        },
        {139, 69, 19, 255}
    )
    {
        this->renderer = renderer;
    }

    void Farm::draw()
    {
        this->drawRect.draw();
    }
}
