#include "main.hpp"

int main()
{
    RT::GE::Lib::SDL2::SDL2 sdl2;
    RT::GE::ECS::ComponentManager componentManager;
    RT::GE::ECS::EntityManager entityManager(componentManager);
    RT::GE::Lib::SDL2::Window window("GameEngine", 0, 0, 800, 600);
    RT::GE::Lib::SDL2::Renderer renderer(window, -1, SDL_RENDERER_ACCELERATED);
    RT::GE::Lib::SDL2::Event event;
    RT::GE::Lib::SDL2::Graphic::Text text(
        renderer, "Hello World",
        RT::GE::Utils::Vector2<int>(0, 0),
        RT::GE::Utils::Vector2<int>(800, 600)
    );
    RT::GE::Lib::SDL2::Graphic::SpriteManager spriteManager;
    RT::GE::Lib::SDL2::Graphic::SpriteSheet spriteSheet(
        renderer, spriteManager, "assets/images/spaceShip.png",
        RT::GE::Utils::Vector2<int>(12, 4),
        RT::GE::Utils::Vector2<int>(100, 100),
        RT::GE::Utils::Vector2<int>(100, 100)
    );
    spriteSheet.setIndex(RT::GE::Utils::Vector2<int>(3, 1));

    RT::GE::ECS::SystemManager systemManager;
    systemManager.addSystem<RT::GE::ECS::Systems::RenderSystem>();
    systemManager.addSystem<RT::GE::ECS::Systems::RenderSystem>();
    systemManager.init();

    while (!event.isQuit()) {
        systemManager.update();
        event.poll();
        renderer.clear(0, 0, 0, 255);
        text.draw();
        spriteSheet.draw();
        renderer.render();
    }
    systemManager.removeSystem<RT::GE::ECS::Systems::RenderSystem>();
    systemManager.removeSystem<RT::GE::ECS::Systems::RenderSystem>();
    std::cout << "Hello World!" << std::endl;
    return (0);
}