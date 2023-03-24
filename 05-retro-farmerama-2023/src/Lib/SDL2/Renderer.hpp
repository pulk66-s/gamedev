#ifndef __SDL2_RENDERER_HPP__
    #define __SDL2_RENDERER_HPP__

    #include <SDL2/SDL.h>
    #include <iostream>
    #include "types.hpp"
    #include "SDL2/Window.hpp"

namespace FM::SDL2 {
    class Renderer {
        public:
            Renderer(FM::SDL2::Window &window);
            ~Renderer();

            void clear(struct RGBA color = {0, 0, 0, 255});
            void render();
            SDL_Renderer *get();

        private:
            SDL_Renderer *renderer;
    };
}

#endif