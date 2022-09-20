#include "ECS/Components/SpriteSheet.hpp"

namespace RT::GE::ECS::Components {

    SpriteSheet::SpriteSheet(
        Lib::SDL2::Renderer &renderer,
        Lib::SDL2::Graphic::SpriteManager &spriteManager,
        std::string path,
        Utils::Vector2<int> nbSprite,
        Utils::Vector2<int> pos,
        Utils::Vector2<int> dim
    ) : spriteSheet(renderer, spriteManager, path, nbSprite, pos, dim),
    AComponent("SpriteSheet") {}

    void SpriteSheet::draw() {
        this->spriteSheet.draw();
    }

    Lib::SDL2::Graphic::SpriteSheet SpriteSheet::getSpriteSheet() const {
        return (this->spriteSheet);
    }

    void SpriteSheet::setIndex(Utils::Vector2<int> index) {
        this->spriteSheet.setIndex(index);
    }

}