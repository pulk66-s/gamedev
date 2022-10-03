#include "Object/Scene/Manager.hpp"

namespace RT::Client::Object::Scene {

    Manager::Manager(GE::Lib::SDL2::Graphic::Renderer &renderer)
    : renderer(renderer)
    {
        this->currentScene = Factory::createScene("Home", this->renderer);
        this->currentScene->init();
    }

    void Manager::render()
    {
        this->currentScene->render();
    }

    void Manager::update()
    {
        this->currentScene->update();
    }

}