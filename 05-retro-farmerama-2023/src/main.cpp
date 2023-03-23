#include <iostream>
#include "SDL2/Window.hpp"
#include "SDL2/Event.hpp"
#include "SDL2/Renderer.hpp"
#include "SDL2/SDL2.hpp"
#include <SDL2/SDL.h>

int main()
{
    FM::SDL2::SDL2 sdl2;
    FM::SDL2::Window window;
    FM::SDL2::Renderer renderer(window);
    FM::SDL2::Event event;
    bool running = true;

    std::cout << "Hello, World!" << std::endl;
    while (running) {
        event.poll();
        if (event.isQuit()) {
            running = false;
        }

        renderer.clear({255, 0, 0, 255});
        renderer.render();
    }
    return 0;
}