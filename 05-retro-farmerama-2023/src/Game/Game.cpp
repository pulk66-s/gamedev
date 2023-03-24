#include "Game.hpp"

namespace FM::Game {
    Game::Game(struct SDL2_core core)
    {
        this->core = core;
        this->context = std::make_shared<struct context>();
        this->setupScreens();
        this->screen = this->screens[this->currentScreen];
    }

    Game::~Game()
    {
    }

    void Game::draw()
    {
        if (this->screen)
            this->screen->draw();
    }

    void Game::setupScreens()
    {
        this->screens["main"] = std::make_shared<FM::Screen::MainScreen>(this->core, this->context);
        this->screens["market"] = std::make_shared<FM::Screen::MarketScreen>(this->core, this->context);
    }

    void Game::update(std::shared_ptr<FM::SDL2::Event> evt)
    {
        if (this->core.renderer)
            this->core.renderer->clear();
        this->draw();
        if (this->core.renderer)
            this->core.renderer->render();
        this->screen->update();
        this->checkChangeScreen();
    }

    void Game::checkChangeScreen()
    {
        std::string wantedScreen = this->screen->wantedScreen();

        if (wantedScreen != "")
            this->screen = this->screens[wantedScreen];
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