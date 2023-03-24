#ifndef __SDL2_WINDOW_HPP__
    #define __SDL2_WINDOW_HPP__

    #include <memory>
    #include <string>
    #include <SDL2/SDL.h>
    #include <iostream>
    #include "types.hpp"

namespace FM::SDL2 {
    class Window {
        private:
            SDL_Window *window;

        public:
            Window(std::string name = "Window", struct rect<int> rect = {0, 0, 1200, 900});
            ~Window();

            SDL_Window *get();
            struct dim2<int> dim();
    };
};

#endif