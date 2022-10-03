#include "Object/Scene/Factory.hpp"

namespace RT::Client::Object::Scene {

    std::shared_ptr<AScene> Factory::createScene(const std::string &name, GE::Lib::SDL2::Graphic::Renderer &renderer)
    {
        if (name == "Home") {
            return (std::make_shared<Home>(renderer));
        }
        return (nullptr);
    }

}