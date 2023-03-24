#ifndef __FM_SCREEN_MAINSCREEN_HPP__
    #define __FM_SCREEN_MAINSCREEN_HPP__

    #include <iostream>
    #include <memory>

    #include "ScreenNamespace.hpp"
    #include "Screen/Screen.hpp"
    #include "Game/Building/Farm.hpp"
    #include "SDL2/Graphic/Rect.hpp"
    #include "UI/Button/RectBtn.hpp"
    #include "types.hpp"

namespace FM::Screen {
    class MainScreen : public Screen {
        private:
            std::shared_ptr<UI::Button::RectBtn> btn = nullptr;

            void setupButtons();
            void update();

        public:
            MainScreen(struct SDL2_core core, std::shared_ptr<struct context> context);
    };
};

#endif