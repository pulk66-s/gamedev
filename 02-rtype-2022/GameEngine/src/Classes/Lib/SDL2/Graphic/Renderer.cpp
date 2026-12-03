#include "Lib/SDL2/Graphic/Renderer.hpp"

namespace RT::GE::Lib::SDL2::Graphic {

    Renderer::Renderer(Window::Window &window, int index, Uint32 flags)
    {
        this->renderer = SDL_CreateRenderer(window.getWindow(), index, flags);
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

    SDL_Renderer *Renderer::getRenderer()
    {
        return (this->renderer);
    }

    void Renderer::render()
    {
        SDL_RenderPresent(this->renderer);
    }

    bool Renderer::clear(int r, int g, int b, int a)
    {
        if (SDL_SetRenderDrawColor(this->renderer, r, g, b, a) != 0) {
            std::cerr << "SDL_SetRenderDrawColor Error: " << SDL_GetError() << std::endl;
            return (false);
        }
        return (SDL_RenderClear(this->renderer) == 0);
    }
}
