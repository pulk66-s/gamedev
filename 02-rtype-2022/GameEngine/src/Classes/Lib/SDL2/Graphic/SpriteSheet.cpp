#include "Lib/SDL2/Graphic/SpriteSheet.hpp"

namespace RT::GE::Lib::SDL2::Graphic {
    
    SpriteSheet::SpriteSheet(
        Renderer &renderer, SpriteManager &spriteManager,
        std::string path, Utils::Vector2<int> nbSprite, Utils::Vector2<int> pos, Utils::Vector2<int> dim)
    : renderer(renderer) {
        this->texture = std::make_shared<Texture>(renderer, spriteManager, path);
        this->nbSprite = nbSprite;
        this->pos = pos;
        std::cout << "pos: " << this->pos.x << " " << this->pos.y << std::endl;
        this->srcDim = this->texture->getDim() / nbSprite;
        std::cout << "texture dim " << this->texture->getDim() << std::endl;
        this->dim = dim;
        this->srcPos = this->currIndex * this->srcDim;
        this->src = {this->srcPos.x, this->srcPos.y, this->srcDim.x, this->srcDim.y};
        std::cout << "Spritesheet init" << std::endl;
        std::cout << "srcPos: " << this->srcPos << " srcDim: " << this->srcDim << std::endl;
    }

    void SpriteSheet::draw() {
        std::cout << "draw" << std::endl;
        std::cout << "draw 2" << std::endl;
        std::cout << this->pos << std::endl;
        std::cout << this->dim << std::endl;
        SDL_Rect rect = {this->pos.x, this->pos.y, this->dim.x, this->dim.y};
        std::cout << "texture null -1" << std::endl;
        if (this->texture == nullptr) {
            std::cout << "texture null 0" << std::endl;
        }
        std::cout << "texture null 1" << std::endl;
        if (this->texture->getTexture() == nullptr) {
            std::cout << "texture null 2" << std::endl;
        }
        SDL_RenderCopy(this->renderer.getRenderer(), this->texture->getTexture(), &this->src, &rect);
    }

    void SpriteSheet::setIndex(Utils::Vector2<int> index) {
        this->currIndex = index;
        this->srcPos = this->currIndex * this->srcDim;
        this->src = {this->srcPos.x, this->srcPos.y, this->srcDim.x, this->srcDim.y};
    }

    void SpriteSheet::setPos(Utils::Vector2<int> pos) {
        this->pos = pos;
    }

    Utils::Vector2<int> SpriteSheet::getPos() {
        return (this->pos);
    }

}