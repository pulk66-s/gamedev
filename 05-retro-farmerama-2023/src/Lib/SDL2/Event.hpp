#ifndef __SDL2_EVENT_HPP__
    #define __SDL2_EVENT_HPP__

    #include <SDL2/SDL.h>

namespace FM::SDL2 {
    class Event {
        private:
            SDL_Event event;

        public:
            Event();

            void poll();
            bool isQuit();
    };
};

#endif