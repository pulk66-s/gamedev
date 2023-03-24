#ifndef __FM_GAME_GAME_HPP__
    #define __FM_GAME_GAME_HPP__

    #include "GameNamespace.hpp"
    #include "SDL2/Renderer.hpp"
    #include "SDL2/Event.hpp"
    #include "Screen/Screen.hpp"
    #include "Screen/MainScreen.hpp"
    #include "Screen/MarketScreen.hpp"
    #include "Game/Context/Context.hpp"

    #include <unordered_map>

namespace FM::Game {
    class Game {
        private:
            struct SDL2_core core;
            std::shared_ptr<FM::Screen::Screen> screen = nullptr;
            bool run = true;
            std::shared_ptr<struct context> context = nullptr;

            std::unordered_map<std::string, std::shared_ptr<FM::Screen::Screen>> screens;
            std::string currentScreen = "main";

            void setupScreens();
            void checkChangeScreen();

        public:
            Game(struct SDL2_core core);
            ~Game();

            void update(std::shared_ptr<FM::SDL2::Event> evt);
            void draw();

            bool running();
            void stop();
    };
};

#endif