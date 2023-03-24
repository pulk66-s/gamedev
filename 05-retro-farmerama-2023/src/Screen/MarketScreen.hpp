#ifndef __FM_SCREEN_MARKET_HPP__
    #define __FM_SCREEN_MARKET_HPP__

    #include "ScreenNamespace.hpp"
    #include "types.hpp"
    #include "Screen.hpp"
    #include "UI/Button/RectBtn.hpp"
    #include "UI/Button/TextBtn.hpp"
    #include "SDL2/Graphic/Text.hpp"
    #include "SDL2/Graphic/Rect.hpp"

    #include <vector>

namespace FM::Screen {
    class MarketScreen : public Screen {
        private:
            std::shared_ptr<UI::Button::RectBtn> btn = nullptr;
            std::vector<std::shared_ptr<UI::Button::TextBtn>> btns = {};

            void setupButtons();

        public:
            MarketScreen(struct SDL2_core core, std::shared_ptr<struct context> context);
            void update();
    };
};

#endif