#include "Game.hpp"

namespace FM::Game {
    Game::Game(struct SDL2_core core)
    {
        this->core = core;
        this->context = std::make_shared<struct context>();
        this->screen = std::make_shared<FM::Screen::MainScreen>(this->core, this->context);
    }

    Game::~Game()
    {
    }

    void Game::draw()
    {
        if (this->screen)
            this->screen->draw();
    }

    void Game::update(std::shared_ptr<FM::SDL2::Event> evt)
    {
        if (this->core.renderer)
            this->core.renderer->clear();
        this->draw();
        if (this->core.renderer)
            this->core.renderer->render();
    }

    bool Game::running()
    {
        return this->run;
    }

    void Game::stop()
    {
        this->run = false;
    }
};