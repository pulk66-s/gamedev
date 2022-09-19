#ifndef __SDL2_RENDERING_RENDERER_HPP__
    #define __SDL2_RENDERING_RENDERER_HPP__

#include "RenderingNamespace.hpp"
#include "Window.hpp"
#include <SDL2/SDL.h>
#include <iostream>

extern class SDL2::Rendering::Renderer {

    public:
    Renderer::Renderer(SDL2::Rendering::Window &window, int index, Uint32 flags)
    ~Renderer();

};

#endif