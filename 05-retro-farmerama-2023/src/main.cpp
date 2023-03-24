#include <iostream>
#include "SDL2/Window.hpp"
#include "SDL2/Event.hpp"
#include "SDL2/Renderer.hpp"
#include "SDL2/SDL2.hpp"
#include "Game/Context/Context.hpp"
#include "Game/Game.hpp"
#include <SDL2/SDL.h>

int main()
{
    FM::SDL2::SDL2 sdl2;
    std::shared_ptr<FM::SDL2::Window> window = std::make_shared<FM::SDL2::Window>();
    std::shared_ptr<FM::SDL2::Renderer> renderer = std::make_shared<FM::SDL2::Renderer>(*window);
    std::shared_ptr<FM::SDL2::Event> event = std::make_shared<FM::SDL2::Event>();
    struct SDL2_core core = {
        .renderer = renderer,
        .event = event,
        .window = window
    };
    FM::Game::Game game(core);

    while (game.running()) {
        event->poll();
        if (event->isQuit()) {
            game.stop();
        }
        game.update(event);
    }
    return 0;
}