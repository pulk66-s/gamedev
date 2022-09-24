#include "main.hpp"

int main(void)
{
    RT::GE::Lib::SDL2::SDL2 sdl2;
    RT::GE::Lib::SDL2::Graphic::SpriteManager spriteManager;
    RT::GE::Lib::SDL2::Window window("GameEngine", 0, 0, 800, 600);
    RT::GE::Lib::SDL2::Renderer renderer(window, -1, SDL_RENDERER_ACCELERATED);
    RT::GE::Lib::SDL2::Event event;
    RT::GE::ECS::ComponentManager componentManager(renderer, spriteManager);
    RT::GE::ECS::SystemManager systemManager;
    RT::GE::ECS::EntityManager entityManager(componentManager, renderer, spriteManager);

    systemManager.addSystem<RT::GE::ECS::Systems::RenderSystem>();
    systemManager.addSystem<RT::GE::ECS::Systems::Position>();
    systemManager.init(componentManager);
    while (!event.isQuit()) {
        event.poll();
        renderer.clear(0, 0, 0, 255);
        systemManager.update(componentManager);
        renderer.render();
    }
    std::cout << "Hello World!" << std::endl;
    return (0);
}