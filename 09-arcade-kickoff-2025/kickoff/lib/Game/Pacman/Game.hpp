#include "src/Game/IGameModule.hpp"
#include "src/Graphic/IDisplayModule.hpp"

class PacmanGame : public IGameModule {
public:
    PacmanGame() {

    }

    ~PacmanGame() {

    }

    std::string getName() const {
        return "Pacman";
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
        display->drawRectangle(x, y, 10, 10, 0x00FF00);
    }

    void destroy() {

    }

private:
    int x = 0;
    int y = 0;
    int score = 0;
    int lives = 3;
};
