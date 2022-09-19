#ifndef __SDL2_RENDERING_WINDOW_HPP__
    #define __SDL2_RENDERING_WINDOW_HPP__

    #include "RenderingNamespace.hpp"

extern class SDL2::Rendering::Window {
    private:
    SDL_Window *window;

    public:
    Window(const char *title, int x, int y, int w, int h);
    ~Window();
    SDL_Window *get();
};

#endif