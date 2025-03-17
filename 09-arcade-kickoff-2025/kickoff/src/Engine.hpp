#pragma once

#include "Game/IGameModule.hpp"
#include "Graphic/IDisplayModule.hpp"
#include <vector>
#include <iostream>
#include <string>

class Engine {
public:
    Engine(std::vector<IGameModule *> game, std::vector<IDisplayModule *> display) {
        this->game = game;
        this->display = display;
    }

    ~Engine() {
        
    }

    void run() {
        this->game[this->currentGame]->init();
        this->display[this->currentDisplay]->init();
        while (this->display[this->currentDisplay]->isOpen()) {
            std::vector<char> keys = this->display[this->currentDisplay]->getInput();

            this->display[this->currentDisplay]->clear();
            this->game[this->currentGame]->update(keys);
            this->game[this->currentGame]->render(this->display[this->currentDisplay]);
            this->display[this->currentDisplay]->display();
            for (char key : keys) {
                if (key == 127) {
                    this->display[this->currentDisplay]->close();
                } else if (key == 'g') {
                    this->switchGame();
                } else if (key == 'l') {
                    this->switchDisplay();
                }
            }
        }
        this->game[this->currentGame]->destroy();
        this->display[this->currentDisplay]->destroy();
    }

    void switchGame() {
        this->currentGame = (this->currentGame + 1) % this->game.size();
    }

    void switchDisplay() {
        this->display[this->currentDisplay]->destroy();
        this->currentDisplay = (this->currentDisplay + 1) % this->display.size();
        this->display[this->currentDisplay]->init();
    }

private:
    std::vector<IGameModule *> game = {};
    std::vector<IDisplayModule *> display = {};
    int currentGame = 0;
    int currentDisplay = 0;
};

void runEngine(std::vector<IDisplayModule *> libs, std::vector<IGameModule *> games);
