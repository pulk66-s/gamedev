#include "Lib/SDL2/SDL2.hpp"

namespace RT::GE::Lib::SDL2
{
    SDL2::SDL2()
    {
        SDL_SetMainReady();
        if (SDL_Init(SDL_INIT_EVERYTHING) != 0) {
            std::cerr << "SDL_Init Error: " << SDL_GetError() << std::endl;
            exit(1);
        }
        if (IMG_Init(IMG_INIT_PNG) != IMG_INIT_PNG) {
            std::cerr << "IMG_Init Error: " << IMG_GetError() << std::endl;
            exit(1);
        }
        if (TTF_Init() != 0) {
            std::cerr << "TTF_Init Error: " << TTF_GetError() << std::endl;
            exit(1);
        }
    }

    SDL2::~SDL2()
    {
        TTF_Quit();
        IMG_Quit();
        SDL_Quit();
    }
}