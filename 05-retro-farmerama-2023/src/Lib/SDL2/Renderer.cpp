#include "Renderer.hpp"

namespace FM::SDL2 {
    Renderer::Renderer(FM::SDL2::Window &window)
    {
        std::cout << "Creating renderer" << std::endl;
        this->renderer = SDL_CreateRenderer(
            window.get(),
            -1,
            SDL_RENDERER_ACCELERATED | SDL_RENDERER_PRESENTVSYNC
        );
        if (this->renderer == nullptr) {
            std::cout << "SDL_CreateRenderer Error: " << SDL_GetError() << std::endl;
        }
    }

    Renderer::~Renderer()
    {
        std::cout << "Destroying renderer" << std::endl;
        if (this->renderer != nullptr)
            SDL_DestroyRenderer(this->renderer);
        std::cout << "END Destroying renderer" << std::endl;
    }

    void Renderer::clear(struct RGBA color)
    {
        SDL_SetRenderDrawColor(
            this->renderer,
            color.r, color.g, color.b, color.a
        );
        SDL_RenderClear(this->renderer);
    }

    void Renderer::render()
    {
        SDL_RenderPresent(this->renderer);
    }

    SDL_Renderer *Renderer::get()
    {
        return this->renderer;
    }
}