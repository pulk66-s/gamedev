#include "Sprite.hpp"

namespace FM::SDL2 {
    Sprite::Sprite(std::shared_ptr<FM::SDL2::Renderer> renderer, std::string path)
    : Drawable(renderer), texture(renderer, path)
    {
        this->path = path;
    }

    void Sprite::draw()
    {
        std::cout << "Drawing texture" << std::endl;
        this->texture.draw();
    }
}