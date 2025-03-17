#pragma once

#include <string>
#include "src/Graphic/IDisplayModule.hpp"

class IGameModule {
private:
    // virtual ~IGameModule() = default;

public:
    virtual void init() = 0;
    virtual void update(std::vector<char> input) = 0;
    virtual void render(IDisplayModule *display) = 0;
    virtual void destroy() = 0;
    virtual std::string getName() const = 0;
};
