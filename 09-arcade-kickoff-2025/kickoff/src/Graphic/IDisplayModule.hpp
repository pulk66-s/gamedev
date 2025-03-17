#pragma once

#include <string>
#include <vector>

class IDisplayModule {
public:
    virtual void init() = 0;
    virtual void destroy() = 0;
    virtual void display() = 0;
    virtual void clear() = 0;
    virtual bool isOpen() const = 0;
    virtual void close() = 0;
    virtual std::vector<char> getInput() const = 0;
    virtual void drawRectangle(int x, int y, int width, int height, int color) = 0;
    virtual int getWidth() const = 0;
    virtual int getHeight() const = 0;

    virtual std::string getName() const = 0;
};
