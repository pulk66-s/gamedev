#include <iostream>
#include "src/Game/IGameModule.hpp"
#include "Game.hpp"

__attribute__((constructor)) void constructor(void)
{
}

extern "C" IGameModule *getGame(void)
{
    return new PacmanGame();
}

__attribute__((destructor)) void destructor(void)
{
}
