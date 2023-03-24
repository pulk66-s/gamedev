#include "TextBtn.hpp"

namespace FM::UI::Button {
    TextBtn::TextBtn(struct SDL2_core core, SDL2::Text const &text)
    : Button(core), SDL2::Text(text)
    {

    }

    bool TextBtn::click()
    {
        return false;
    }
}