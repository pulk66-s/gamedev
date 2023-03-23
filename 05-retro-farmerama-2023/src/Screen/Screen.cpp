#include "Screen.hpp"

namespace FM::Screen {
    Screen::Screen(std::shared_ptr<FM::SDL2::Renderer> renderer)
    {
        this->renderer = renderer;
    }

    void Screen::draw()
    {
        std::cout << "Screen::draw()" << std::endl;
    }
};