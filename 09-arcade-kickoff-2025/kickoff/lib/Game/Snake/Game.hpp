#include "src/Game/IGameModule.hpp"
#include "src/Graphic/IDisplayModule.hpp"
#include <iostream>

class SnakeGame : public IGameModule {
    std::string getName() const {
        return "Snake";
    }

    void init() {

    }

    void update(std::vector<char> input) {
        for (char c : input) {
            if (c == 'z') {
                this->y -= 10;
            } else if (c == 's') {
                this->y += 10;
            } else if (c == 'q') {
                this->x -= 10;
            } else if (c == 'd') {
                this->x += 10;
            }
        }
    }

    void render(IDisplayModule *display) {
        display->drawRectangle(this->x, this->y, 10, 10, 0xFF0000);
    }

    void destroy() {

    }

private:
    int x = 0;
    int y = 0;
};
