#ifndef __RT_GAMEENGINE_SDL2_SDL2_HPP__
    #define __RT_GAMEENGINE_SDL2_SDL2_HPP__

    #include "Lib/SDL2Namespace.hpp"

    #include <SDL2/SDL.h>
    #include <SDL2/SDL_image.h>
    #include <SDL2/SDL_ttf.h>
    #include <iostream>

class RT::GE::Lib::SDL2::SDL2 {
    public:
        SDL2();
        ~SDL2();
};

#endif