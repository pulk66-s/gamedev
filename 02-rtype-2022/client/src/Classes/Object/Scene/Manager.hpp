#ifndef __OBJECT_SCENE_MANAGER_HPP__
    #define __OBJECT_SCENE_MANAGER_HPP__

    #include "ObjectNamespace.hpp"
    #include "Object/Scene/IScene.hpp"
    #include "Object/Scene/Factory.hpp"
    #include <memory>
    #include <GameEngineRendering.hpp>

namespace RT::Client::Object::Scene
{
    class Manager
    {
        private:
        std::shared_ptr<AScene> currentScene;
        GE::Lib::SDL2::Graphic::Renderer &renderer;

        public:
        Manager(GE::Lib::SDL2::Graphic::Renderer &renderer);
        void render();
        void update();
    };
}

#endif