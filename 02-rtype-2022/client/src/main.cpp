#define SDL_MAIN_HANDLED
#include "main.hpp"

int main(void)
{
    RT::GE::Lib::SDL2::SDL2 sdl2;
    RT::GE::Lib::SDL2::Graphic::SpriteManager spriteManager;
    RT::GE::Lib::SDL2::Window window("GameEngine", 0, 0, 800, 600);
    RT::GE::Lib::SDL2::Graphic::Renderer renderer(window, -1, SDL_RENDERER_ACCELERATED);
    RT::GE::Lib::SDL2::Window::Event event;
    RT::Client::Conn::Manager manager;
    std::shared_ptr<RT::Client::Conn::Queue> tcpQueue = manager.getTCPQueue();
    std::shared_ptr<RT::Client::Conn::Stack> udpStack = manager.getUDPStack();
    RT::GE::Scene::Manager sceneManager(renderer);

    manager.createUDP("127.0.0.1", 8999);
    manager.get("udp", "127.0.0.1", 8999)->send("Hello World! from UDP");
    while (!event.isQuit()) {
        std::string message = udpStack->pop();
        if (message != "") {
            std::cout << "UDP: " << message << std::endl;
        }
        event.poll();
        sceneManager.update();
        renderer.clear(0, 0, 0, 255);
        sceneManager.render();
        renderer.render();
    }
    std::cout << "Hello World!" << std::endl;
    return (0);
}
