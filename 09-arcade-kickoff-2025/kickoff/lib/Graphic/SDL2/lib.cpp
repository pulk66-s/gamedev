#include <iostream>
#include "src/Graphic/IDisplayModule.hpp"
#include "Lib.hpp"

__attribute__((constructor)) void constructor(void)
{
}

extern "C" IDisplayModule *getLib(void)
{
    return new SDL2Lib();
}

__attribute__((destructor)) void destructor(void)
{
}
