#ifndef __FM_SDL2_GRAPHIC_DRAWABLE_HPP__
    #define __FM_SDL2_GRAPHIC_DRAWABLE_HPP__
 
    #include <SDL2/SDL.h>
    #include <iostream>
    #include "types.hpp"
    #include "SDL2/Renderer.hpp"

namespace FM::SDL2 {
    class Drawable {
        public:
            Drawable(std::shared_ptr<FM::SDL2::Renderer> renderer);

            virtual void draw() = 0;

        protected:
            std::shared_ptr<FM::SDL2::Renderer> renderer;
    };
};

#endif