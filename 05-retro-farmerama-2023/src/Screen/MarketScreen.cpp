#include "MarketScreen.hpp"

namespace FM::Screen {
    MarketScreen::MarketScreen(struct SDL2_core core, std::shared_ptr<struct context> context)
    : Screen(core, context)
    {
        SDL2::Rect r(core.renderer, {{300, 300}, {200, 200}}, {0, 255, 0, 255});
        this->btn = std::make_shared<UI::Button::RectBtn>(core, r);
        this->drawables.push_back(this->btn);
        this->drawableBg = std::make_shared<FM::SDL2::Rect>(FM::SDL2::Rect(
            this->core.renderer,
            (struct rect<int>) {
                .pos = {0, 0},
                .dim = this->core.window->dim()
            },
            {.r = 255, .g = 255, .b = 255, .a = 255}
        ));
        this->setupButtons();
    }

    void MarketScreen::setupButtons()
    {
        std::shared_ptr<UI::Button::TextBtn> txtBtn = std::make_shared<UI::Button::TextBtn>(
            this->core,
            SDL2::Text(this->core.renderer, "Test")
        );
        this->btns.push_back(txtBtn);
        this->drawables.push_back(txtBtn);
    }

    void MarketScreen::update()
    {
        
    }
};