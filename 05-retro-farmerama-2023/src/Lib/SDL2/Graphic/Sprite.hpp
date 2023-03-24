#ifndef __FM_SDL2_SPRITE_HPP__
    #define __FM_SDL2_SPRITE_HPP__

    #include "SDL2/Graphic/Drawable.hpp"
    #include "SDL2/Graphic/Texture.hpp"
    #include <SDL2/SDL.h>

namespace FM::SDL2 {
    class Sprite : public Drawable {
        public:
            Sprite(std::shared_ptr<FM::SDL2::Renderer> renderer, std::string path);
            void draw();
        private:
            std::shared_ptr<FM::SDL2::Renderer> renderer;
            std::string path;
            FM::SDL2::Texture texture;
    };
};

#endif