#ifndef __FM_UI_BUTTON_TEXTBTN_HPP__
    #define __FM_UI_BUTTON_TEXTBTN_HPP__

    #include "SDL2/Graphic/Drawable.hpp"
    #include "SDL2/Graphic/Text.hpp"
    #include "UI/UINamespace.hpp"
    #include "UI/Button/Button.hpp"
    #include "UI/Button/TextBtn.hpp"
    #include "types.hpp"

namespace FM::UI::Button {
    class TextBtn : public Button, public SDL2::Text {
        public:
            TextBtn(struct SDL2_core core, SDL2::Text const &text);

            bool click();
    };
};

#endif