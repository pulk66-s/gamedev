#include "Lib/SDL2/SDL2.hpp"

namespace RT::GameEngine::Lib::SDL2
{
    SDL2::SDL2()
    {
        if (SDL_Init(SDL_INIT_EVERYTHING) != 0) {
            std::cerr << "SDL_Init Error: " << SDL_GetError() << std::endl;
            exit(1);
        }
    }

    SDL2::~SDL2()
    {
        SDL_Quit();
    }
}