#include <vector>
#include "Game/IGameModule.hpp"
#include "Graphic/IDisplayModule.hpp"
#include "Engine.hpp"

void runEngine(std::vector<IDisplayModule *> libs, std::vector<IGameModule *> games)
{
    Engine engine(games, libs);

    engine.run();
}
