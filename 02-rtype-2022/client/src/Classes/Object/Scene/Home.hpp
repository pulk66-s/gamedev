#ifndef __RT_CLIENT_OBJECT_SCENE_HOME_HPP__
    #define __RT_CLIENT_OBJECT_SCENE_HOME_HPP__

    #include <GameEngineRendering.hpp>
    #include "ObjectNamespace.hpp"
    #include "Object/Scene/AScene.hpp"

namespace RT::Client::Object::Scene
{
    class Home : public AScene
    {
        private:
        std::shared_ptr<GE::Lib::SDL2::Graphic::Text> text;

        public:
        Home(GE::Lib::SDL2::Graphic::Renderer &renderer);
        void update();
        void render();
        void init();
    };
};

#endif