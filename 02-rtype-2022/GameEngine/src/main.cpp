#include "main.hpp"

int main()
{
    RT::GE::Lib::SDL2::SDL2 sdl2;
    RT::GE::Lib::SDL2::Graphic::SpriteManager spriteManager;
    RT::GE::Lib::SDL2::Window window("GameEngine", 0, 0, 800, 600);
    RT::GE::Lib::SDL2::Renderer renderer(window, -1, SDL_RENDERER_ACCELERATED);
    RT::GE::ECS::ComponentManager componentManager(renderer, spriteManager);
    RT::GE::ECS::EntityManager entityManager(componentManager, renderer, spriteManager);
    RT::GE::Lib::SDL2::Event event;

    while (!event.isQuit()) {
        event.poll();
        renderer.clear(0, 0, 0, 255);
        // sprite.draw();
        for (auto component : componentManager.getComponents<RT::GE::ECS::Components::SpriteSheet>()) {
            std::shared_ptr<RT::GE::ECS::Components::SpriteSheet> spriteSheet = std::dynamic_pointer_cast<RT::GE::ECS::Components::SpriteSheet>(component.second);
            spriteSheet->draw();
        }
        renderer.render();
    }
    return (0);
}