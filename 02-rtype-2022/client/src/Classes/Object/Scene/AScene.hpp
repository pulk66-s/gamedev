#ifndef __RT_CLIENT_OBJECT_SCENE_ASCENE_HPP__
    #define __RT_CLIENT_OBJECT_SCENE_ASCENE_HPP__

    #include "ObjectNamespace.hpp"
    #include "Object/Scene/IScene.hpp"
    #include <GameEngineRendering.hpp>

namespace RT::Client::Object::Scene
{
    class AScene : public IScene
    {
        private:
        std::string wantChangeScene = "";

        protected:
        GE::Lib::SDL2::Graphic::Renderer &renderer;

        public:
        AScene(GE::Lib::SDL2::Graphic::Renderer &renderer);
        virtual void update() = 0;
        virtual void render() = 0;
        virtual void init() = 0;
        std::string changeScene();
        void changeScene(std::string name);
    };
};

#endif