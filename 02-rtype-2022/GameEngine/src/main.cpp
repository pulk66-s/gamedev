#include "main.hpp"

int main()
{
    RT::GE::Lib::SDL2::SDL2 sdl2;
    RT::GE::Lib::SDL2::Graphic::SpriteManager spriteManager;
    RT::GE::Lib::SDL2::Window window("GameEngine", 0, 0, 800, 600);
    RT::GE::Lib::SDL2::Renderer renderer(window, -1, SDL_RENDERER_ACCELERATED);
    RT::GE::ECS::ComponentManager componentManager(renderer, spriteManager);
    RT::GE::ECS::EntityManager entityManager(componentManager);
    RT::GE::Lib::SDL2::Event event;

    RT::GE::ECS::SystemManager systemManager;
    systemManager.addSystem<RT::GE::ECS::Systems::RenderSystem>();
    systemManager.addSystem<RT::GE::ECS::Systems::RenderSystem>();
    systemManager.init(componentManager);

    while (!event.isQuit()) {
        systemManager.update(componentManager);
        event.poll();
        entityManager.update();
        renderer.clear(0, 0, 0, 255);
        entityManager.draw();
        renderer.render();
    }
    systemManager.removeSystem<RT::GE::ECS::Systems::RenderSystem>();
    systemManager.removeSystem<RT::GE::ECS::Systems::RenderSystem>();
    std::cout << "Hello World!" << std::endl;
    return (0);
}