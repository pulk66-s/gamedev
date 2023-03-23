#include "Texture.hpp"

namespace FM::SDL2 {
    Texture::Texture(std::shared_ptr<FM::SDL2::Renderer> renderer, std::string path)
    : Drawable(renderer)
    {
        this->path = path;
        this->texture = SDL_CreateTextureFromSurface(this->renderer->get(), SDL_LoadBMP(this->path.c_str()));
    }

    void Texture::draw()
    {
        std::cout << "Drawing texture" << std::endl;
    }
};