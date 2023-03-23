#include "Game.hpp"

namespace FM::Game {
    Game::Game(std::shared_ptr<FM::SDL2::Renderer> renderer)
    {
        this->renderer = renderer;
        this->screen = std::make_shared<FM::Screen::MainScreen>(this->renderer);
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
        if (this->renderer)
            this->renderer->clear();
        this->draw();
        if (this->renderer)
            this->renderer->render();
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