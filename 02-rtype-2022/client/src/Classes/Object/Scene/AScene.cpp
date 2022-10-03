#include "Object/Scene/AScene.hpp"

namespace RT::Client::Object::Scene {

    AScene::AScene(GE::Lib::SDL2::Graphic::Renderer &renderer)
    : renderer(renderer)
    {
    }

    std::string AScene::changeScene()
    {
        return (this->wantChangeScene);
    }

    void AScene::changeScene(std::string name)
    {
        this->wantChangeScene = name;
    }

}