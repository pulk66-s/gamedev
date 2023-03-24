#ifndef __FM_GAME_CONTEXT_CONTEXT_HPP__
    #define __FM_GAME_CONTEXT_CONTEXT_HPP__

    #include "Buildings.hpp"
    #include "SDL2/Renderer.hpp"
    #include "SDL2/Event.hpp"

struct context {
    FM::Game::Context::Buildings buildings;
};

struct SDL2_core {
    std::shared_ptr<FM::SDL2::Renderer> renderer;
    std::shared_ptr<FM::SDL2::Event> event;
};

#endif