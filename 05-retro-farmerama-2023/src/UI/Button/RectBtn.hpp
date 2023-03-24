#ifndef __FM_UI_BUTTON_RECTBUTTON_HPP__
    #define __FM_UI_BUTTON_RECTBUTTON_HPP__

    #include "UI/UINamespace.hpp"
    #include "Button.hpp"
    #include "SDL2/Graphic/Rect.hpp"
    #include "SDL2/Renderer.hpp"
    #include "SDL2/Event.hpp"
    #include "types.hpp"
    #include "Game/Context/Context.hpp"

namespace FM::UI::Button {
    class RectBtn : public Button, public SDL2::Rect {
        public:
            RectBtn(struct SDL2_core core, struct rect<int> dimensions, struct RGBA rcolor = {255, 255, 255, 255});
            RectBtn(struct SDL2_core core, SDL2::Rect r);
            bool click();
    };
};

#endif