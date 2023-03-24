#include "Screen.hpp"

namespace FM::Screen {
    Screen::Screen(struct SDL2_core core, std::shared_ptr<struct context> context)
    {
        this->core = core;
        this->context = context;
    }

    void Screen::draw()
    {
        std::cout << "Screen::draw()" << std::endl;
        for (std::shared_ptr<FM::SDL2::Drawable> drawable : this->drawables) {
            drawable->draw();
        }
    }
};