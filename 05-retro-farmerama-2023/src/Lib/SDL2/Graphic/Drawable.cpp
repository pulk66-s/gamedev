#include "Drawable.hpp"

namespace FM::SDL2 {
    Drawable::Drawable(std::shared_ptr<FM::SDL2::Renderer> renderer)
    {
        this->renderer = renderer;
    }
};