#include "Scene/AScene.hpp"

namespace RT::GE::Scene {

    AScene::AScene(GE::Lib::SDL2::Renderer &renderer)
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