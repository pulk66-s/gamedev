#ifndef __RT_CLIENT_OBJECT_SCENE_FACTORY_HPP__
    #define __RT_CLIENT_OBJECT_SCENE_FACTORY_HPP__

    #include "Object/Scene/AScene.hpp"
    #include "Object/Scene/Home.hpp"
    #include "Object/Scene/Manager.hpp"
    #include "ObjectNamespace.hpp"
    #include <memory>
    #include <GameEngineRendering.hpp>

namespace RT::Client::Object::Scene
{
    class Factory
    {
        public:
        static std::shared_ptr<AScene> createScene(const std::string &name, GE::Lib::SDL2::Graphic::Renderer &renderer);
    };
}

#endif