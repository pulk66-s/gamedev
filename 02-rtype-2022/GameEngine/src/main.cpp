#include "main.hpp"

int main()
{
    RT::GE::Lib::SDL2::SDL2 sdl2;
    RT::GE::ECS::ComponentManager componentManager;
    RT::GE::ECS::EntityManager entityManager(componentManager);
    std::cout << "Hello World!" << std::endl;
    return (0);
}