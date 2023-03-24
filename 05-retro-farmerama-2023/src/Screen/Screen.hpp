#ifndef __FM_SCREEN_SCREEN_HPP__
    #define __FM_SCREEN_SCREEN_HPP__
 
    #include <SDL2/SDL.h>
    #include <memory>
    #include <iostream>
    #include <vector>
 
    #include "ScreenNamespace.hpp"
    #include "SDL2/Renderer.hpp"
    #include "SDL2/Graphic/Drawable.hpp"
    #include "Game/Context/Context.hpp"

namespace FM::Screen {
    class Screen {
        protected:
            std::string _wantedScreen = "";
            struct SDL2_core core;
            std::vector<std::shared_ptr<SDL2::Drawable>> drawables;
            std::shared_ptr<struct context> context = nullptr;
            std::shared_ptr<SDL2::Drawable> drawableBg = nullptr;

        public:
            Screen(struct SDL2_core core, std::shared_ptr<struct context> context);

            void draw();
            virtual void update() = 0;

            std::string wantedScreen();
            void wantedString(std::string screenName);
            void background(std::shared_ptr<SDL2::Drawable> drawable);
            std::shared_ptr<SDL2::Drawable> background();
    };
};

#endif