#include "Renderer.hpp"

namespace SDL2::Rendering {

    Renderer::Renderer(SDL2::Rendering::Window &window, int index, Uint32 flags)
    {
        this->renderer = SDL_CreateRenderer(window.get(), index, flags);
        SDL_SetRenderDrawBlendMode(this->renderer, SDL_BLENDMODE_BLEND);
        if (this->renderer == nullptr) {
            std::cerr << "SDL_CreateRenderer Error: " << SDL_GetError() << std::endl;
            exit(1);
        }
    }
    
    Renderer::~Renderer()
    {
        SDL_DestroyRenderer(this->renderer);
    }

};
