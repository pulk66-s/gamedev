#include "Screen.hpp"

namespace FM::Screen {
    Screen::Screen(struct SDL2_core core, std::shared_ptr<struct context> context)
    {
        this->core = core;
        this->context = context;
    }

    void Screen::draw()
    {
        if (this->drawableBg != nullptr)
            this->drawableBg->draw();
        for (std::shared_ptr<FM::SDL2::Drawable> drawable : this->drawables) {
            drawable->draw();
        }
    }

    std::string Screen::wantedScreen()
    {
        return this->_wantedScreen;
    }

    void Screen::wantedString(std::string screenName)
    {
        this->_wantedScreen = screenName;
    }
};