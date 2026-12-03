#ifndef __RT_CLIENT_OBJECT_SCENE_ASCENE_HPP__
    #define __RT_CLIENT_OBJECT_SCENE_ASCENE_HPP__

    #include "SceneNamespace.hpp"
    #include "Scene/IScene.hpp"
    #include "Lib/SDL2/Graphic/Renderer.hpp"

namespace RT::GE::Scene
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