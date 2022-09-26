#ifndef __RT_GAMEENGINE_LIB_SDL2_WINDOW_HPP__
    #define __RT_GAMEENGINE_LIB_SDL2_WINDOW_HPP__

    #include "Lib/SDL2Namespace.hpp"
    #include <SDL2/SDL.h>
    #include <iostream>

class RT::GE::Lib::SDL2::Window {
    private:
    SDL_Window *window;

    public:
    Window(const char *title, int x, int y, int w, int h);
    ~Window();
    SDL_Window *getWindow();
};

#endif