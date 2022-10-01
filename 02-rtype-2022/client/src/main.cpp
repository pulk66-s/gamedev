#define SDL_MAIN_HANDLED
#include "main.hpp"

int main(void)
{
    RT::GE::Lib::SDL2::SDL2 sdl2;
    RT::GE::Lib::SDL2::Graphic::SpriteManager spriteManager;
    RT::GE::Lib::SDL2::Window window("GameEngine", 0, 0, 800, 600);
    RT::GE::Lib::SDL2::Renderer renderer(window, -1, SDL_RENDERER_ACCELERATED);
    RT::GE::Lib::SDL2::Event event;
    RT::Client::Conn::Manager manager;

    manager.createTCP("127.0.0.1", 8902);
    manager.createTCP("127.0.0.1", 8903);
    while (!event.isQuit()) {
        event.poll();
        renderer.clear(0, 0, 0, 255);
        renderer.render();
    }
    std::cout << "Hello World!" << std::endl;
    return (0);
}
