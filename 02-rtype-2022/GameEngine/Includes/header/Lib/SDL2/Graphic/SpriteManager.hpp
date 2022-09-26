#ifndef __LIB_SDL2_SPRITE_MANAGER_HPP__
    #define __LIB_SDL2_SPRITE_MANAGER_HPP__

    #include "Lib/SDL2Namespace.hpp"
    #include "Lib/SDL2/Graphic/Surface.hpp"
    #include <unordered_map>
    #include <string>
    #include <memory>
    #include <iostream>
    #if defined(WIN32)
        #include <SDL.h>
        #include <SDL_image.h>
    #else
        #include <SDL2/SDL.h>
        #include <SDL2/SDL_image.h>
    #endif


class RT::GE::Lib::SDL2::Graphic::SpriteManager {

    private:
    std::unordered_map<std::string, std::shared_ptr<Surface>> sprites;

    public:
    SpriteManager();
    std::shared_ptr<Surface> getSprite(std::string path);

};

#endif