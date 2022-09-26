#ifndef __RT_GAMEENGINE_SDL2_SDL2_HPP__
    #define __RT_GAMEENGINE_SDL2_SDL2_HPP__

    #include "Lib/SDL2Namespace.hpp"

    #if defined(WIN32)
        #include <SDL.h>
        #include <SDL_image.h>
        #include <SDL_ttf.h>
    #else
        #include <SDL2/SDL.h>
        #include <SDL2/SDL_image.h>
        #include <SDL2/SDL_ttf.h>
    #endif

    #include <iostream>

class RT::GE::Lib::SDL2::SDL2 {
    public:
        SDL2();
        ~SDL2();
};

#endif