#include "RectBtn.hpp"

namespace FM::UI::Button {
    RectBtn::RectBtn(struct SDL2_core core, struct rect<int> dimensions, struct RGBA rcolor)
    : Button(core), SDL2::Rect(core.renderer, dimensions, rcolor)
    {
    }

    RectBtn::RectBtn(struct SDL2_core core, SDL2::Rect r)
    : Button(core), SDL2::Rect(r)
    {
    }

    bool RectBtn::click() {
        if (this->core.event->isClick()) {
            struct rect<int> rdim = this->dim();
            struct pos2<int> mpos = this->core.event->getClickPos();
            if (
                mpos.x >= rdim.pos.x && mpos.x <= rdim.pos.x + rdim.dim.w
                && mpos.y >= rdim.pos.y && mpos.y <= rdim.pos.y + rdim.dim.h
            ) {
                return true;
            }
        }
        return false;
    }
}