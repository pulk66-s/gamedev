#include "Window.hpp"

namespace FM::SDL2 {
    Window::Window(std::string name, struct rect<int> rect)
    {
        this->window = SDL_CreateWindow(
            name.c_str(),
            rect.pos.x, rect.pos.y,
            rect.dim.w, rect.dim.h,
            SDL_WINDOW_SHOWN
        );
        if (this->window == nullptr) {
            std::cout << "SDL_CreateWindow Error: " << SDL_GetError() << std::endl;
        }
    }

    Window::~Window()
    {
        std::cout << "Destroying window" << std::endl;
        SDL_DestroyWindow(this->window);
    }

    SDL_Window *Window::get()
    {
        return this->window;
    }

    struct dim2<int> Window::dim()
    {
        int w, h;
        SDL_GetWindowSize(this->window, &w, &h);
        return {w, h};
    }
}
