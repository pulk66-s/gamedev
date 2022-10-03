#include "Object/Scene/Home.hpp"

namespace RT::Client::Object::Scene {

    Home::Home(GE::Lib::SDL2::Graphic::Renderer &renderer)
    : AScene(renderer)
    {
        this->text = std::make_shared<GE::Lib::SDL2::Graphic::Text>(
            this->renderer,
            "Hello World",
            GE::Utils::Vector2<int>(100, 100),
            GE::Utils::Vector2<int>(100, 100)
        );
    }

    void Home::update()
    {
    }

    void Home::render()
    {
        this->text->draw();
    }

    void Home::init()
    {
    }

}
