#ifndef __FM_SCREEN_MAINSCREEN_HPP__
    #define __FM_SCREEN_MAINSCREEN_HPP__

    #include <iostream>

    #include "ScreenNamespace.hpp"
    #include "Screen/Screen.hpp"
    #include "Game/Building/Farm.hpp"
    #include "SDL2/Graphic/Rect.hpp"

namespace FM::Screen {
    class MainScreen : public Screen {
        public:
            MainScreen(std::shared_ptr<FM::SDL2::Renderer> renderer);
    };
};

#endif