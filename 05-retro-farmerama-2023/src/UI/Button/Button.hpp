#ifndef __FM_UI_BUTTON_BUTTON_HPP__
    #define __FM_UI_BUTTON_BUTTON_HPP__

    #include "UI/UINamespace.hpp"
    #include "Game/Context/Context.hpp"

namespace FM::UI::Button {
    class Button {
        protected:
            struct SDL2_core core;

        public:
            Button(struct SDL2_core core);

            virtual bool click() = 0;
    };
};

#endif