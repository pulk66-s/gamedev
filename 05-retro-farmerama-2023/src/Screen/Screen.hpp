#ifndef __FM_SCREEN_SCREEN_HPP__
    #define __FM_SCREEN_SCREEN_HPP__
 
    #include <SDL2/SDL.h>
    #include <memory>
    #include <iostream>
    #include <vector>
 
    #include "ScreenNamespace.hpp"
    #include "SDL2/Renderer.hpp"
    #include "SDL2/Graphic/Drawable.hpp"

namespace FM::Screen {
    class Screen {
        protected:
            std::shared_ptr<FM::SDL2::Renderer> renderer = nullptr;
            std::vector<std::shared_ptr<FM::SDL2::Drawable>> drawables;

        public:
            Screen(std::shared_ptr<FM::SDL2::Renderer> renderer);

            void draw();
    };
};

#endif