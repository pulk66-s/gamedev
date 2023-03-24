#include "MainScreen.hpp"

namespace FM::Screen {
    MainScreen::MainScreen(struct SDL2_core core, std::shared_ptr<struct context> context)
    : Screen(core, context)
    {
        this->drawableBg = std::make_shared<FM::SDL2::Rect>(FM::SDL2::Rect(
            this->core.renderer,
            (struct rect<int>) {
                .pos = {0, 0},
                .dim = this->core.window->dim()
            },
            {.r = 0, .g = 100, .b = 0, .a = 255}
        ));
        std::shared_ptr<FM::Game::Build::Farm> farm = std::make_shared<FM::Game::Build::Farm>(this->core.renderer);
        this->drawables.push_back(farm);
        this->setupButtons();
    }

    void MainScreen::setupButtons()
    {
        SDL2::Rect r(
            this->core.renderer,
            (struct rect<int>) {
                .pos = {0, 400},
                .dim = {100, 100}
            },
            {.r = 255, .g = 0, .b = 0, .a = 255}
        );
        this->btn = std::make_shared<UI::Button::RectBtn>(this->core, r);
        this->drawables.push_back(this->btn);
    }

    void MainScreen::update()
    {
        if (this->btn->click()) {
            std::cout << "CLICK" << std::endl;
            this->_wantedScreen = "market";
        }
    }
};
