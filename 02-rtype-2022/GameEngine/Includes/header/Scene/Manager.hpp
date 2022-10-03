#ifndef __OBJECT_SCENE_MANAGER_HPP__
    #define __OBJECT_SCENE_MANAGER_HPP__

    #include "SceneNamespace.hpp"
    #include "Scene/IScene.hpp"
    #include "Scene/Factory.hpp"
    #include <memory>
    #include <GameEngineRendering.hpp>

namespace RT::GE::Scene
{
    class Manager
    {
        private:
        std::shared_ptr<AScene> currentScene;
        GE::Lib::SDL2::Renderer &renderer;

        public:
        Manager(GE::Lib::SDL2::Renderer &renderer);
        void render();
        void update();
    };
}

#endif