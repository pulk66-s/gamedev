#ifndef __RT_GAMEENGINE_ECS_COMPONENTS_SPRITESHEET_HPP__
    #define __RT_GAMEENGINE_ECS_COMPONENTS_SPRITESHEET_HPP__

    #include "ECSNamespace.hpp"
    #include "Lib/SDL2/Graphic/SpriteSheet.hpp"
    #include "Lib/SDL2/Graphic/SpriteManager.hpp"
    #include "Lib/SDL2/Renderer.hpp"
    #include "ECS/Components/AComponent.hpp"

class RT::GE::ECS::Components::SpriteSheet
 : public RT::GE::ECS::Components::AComponent {

    private:
    Lib::SDL2::Graphic::SpriteSheet spriteSheet;

    public:
    SpriteSheet(
        Lib::SDL2::Renderer &renderer,
        Lib::SDL2::Graphic::SpriteManager &spriteManager,
        std::string path,
        Utils::Vector2<int> nbSprite,
        Utils::Vector2<int> pos,
        Utils::Vector2<int> dim
    );
    ~SpriteSheet() {};

    void test() {};
    void draw();
    Lib::SDL2::Graphic::SpriteSheet getSpriteSheet() const;
    void setIndex(Utils::Vector2<int> index);
};

#endif