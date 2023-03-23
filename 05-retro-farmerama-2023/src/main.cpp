#include <iostream>
#include "SDL2/Window.hpp"
#include "SDL2/Event.hpp"
#include "SDL2/Renderer.hpp"
#include "SDL2/SDL2.hpp"
#include "Game/Game.hpp"
#include <SDL2/SDL.h>

int main()
{
    FM::SDL2::SDL2 sdl2;
    FM::SDL2::Window window;
    std::shared_ptr<FM::SDL2::Renderer> renderer = std::make_shared<FM::SDL2::Renderer>(window);
    std::shared_ptr<FM::SDL2::Event> event = std::make_shared<FM::SDL2::Event>();
    FM::Game::Game game(renderer);

    while (game.running()) {
        event->poll();
        if (event->isQuit()) {
            game.stop();
        }
        game.update(event);
    }
    return 0;
}