#include "MainScreen.hpp"

namespace FM::Screen {
    MainScreen::MainScreen(std::shared_ptr<FM::SDL2::Renderer> renderer)
    : Screen(renderer)
    {
        std::shared_ptr<FM::Game::Build::Farm> farm = std::make_shared<FM::Game::Build::Farm>(this->renderer);
        this->drawables.push_back(farm);
    }
};

