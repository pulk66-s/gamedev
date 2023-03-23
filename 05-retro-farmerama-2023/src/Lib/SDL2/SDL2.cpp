#include "SDL2/SDL2.hpp"

namespace FM::SDL2 {
    SDL2::SDL2()
    {
        if (SDL_Init(SDL_INIT_VIDEO) != 0) {
            std::cout << "SDL_Init Error: " << SDL_GetError() << std::endl;
        }
    }

    SDL2::~SDL2()
    {
        SDL_Quit();
    }
}