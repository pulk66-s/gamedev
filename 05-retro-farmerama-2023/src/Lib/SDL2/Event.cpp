#include "Event.hpp"

namespace FM::SDL2 {
    Event::Event()
    {
        this->event = SDL_Event();
    }

    void Event::poll()
    {
        SDL_PollEvent(&this->event);
    }

    bool Event::isQuit()
    {
        return this->event.type == SDL_QUIT;
    }
    
    bool Event::isClick()
    {
        return this->event.type == SDL_MOUSEBUTTONDOWN;
    }

    struct pos2<int> Event::getClickPos()
    {
        struct pos2<int> pos;
        pos.x = this->event.button.x;
        pos.y = this->event.button.y;
        return pos;
    }
}