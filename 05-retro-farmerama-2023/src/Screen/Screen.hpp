#ifndef __FM_SCREEN_SCREEN_HPP__
    #define __FM_SCREEN_SCREEN_HPP__
 
    #include <SDL2/SDL.h>
    #include <memory>
    #include <iostream>
 
    #include "ScreenNamespace.hpp"
    #include "SDL2/Renderer.hpp"

namespace FM::Screen {
    class Screen {
        protected:
            std::shared_ptr<FM::SDL2::Renderer> renderer = nullptr;

        public:
            Screen(std::shared_ptr<FM::SDL2::Renderer> renderer);

            void draw();
    };
};

#endif