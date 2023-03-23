#ifndef __FM_SDL2_GRAPHIC_TEXTURE_HPP__
    #define __FM_SDL2_GRAPHIC_TEXTURE_HPP__
 
    #include "SDL2/Graphic/Drawable.hpp"
    #include <SDL2/SDL.h>

namespace FM::SDL2 {
    class Texture : public Drawable {
        public:
            Texture(std::shared_ptr<FM::SDL2::Renderer> renderer, std::string path);
            void draw();

        private:
            std::string path;
            SDL_Texture *texture;
    };
};

#endif