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
}