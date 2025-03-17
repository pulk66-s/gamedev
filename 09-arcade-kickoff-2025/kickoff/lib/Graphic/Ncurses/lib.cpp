#include <iostream>
#include "src/Graphic/IDisplayModule.hpp"
#include "Lib.hpp"

__attribute__((constructor)) void constructor(void)
{
}

extern "C" IDisplayModule *getLib(void)
{
    return new NcurseLib();
}

__attribute__((destructor)) void destructor(void)
{
}
