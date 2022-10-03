#ifndef __RT_CLIENT_OBJECT_SCENE_FACTORY_HPP__
    #define __RT_CLIENT_OBJECT_SCENE_FACTORY_HPP__

    #include "Scene/AScene.hpp"
    #include "Scene/Home.hpp"
    #include "Scene/Manager.hpp"
    #include "SceneNamespace.hpp"
    #include <memory>
    #include "Lib/SDL2/Graphic/Renderer.hpp"

namespace RT::GE::Scene
{
    class Factory
    {
        public:
        static std::shared_ptr<AScene> createScene(const std::string &name, GE::Lib::SDL2::Graphic::Renderer &renderer);
    };
}

#endif