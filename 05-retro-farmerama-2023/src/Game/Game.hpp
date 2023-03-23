#ifndef __FM_GAME_GAME_HPP__
    #define __FM_GAME_GAME_HPP__

    #include "GameNamespace.hpp"
    #include "SDL2/Renderer.hpp"
    #include "SDL2/Event.hpp"
    #include "Screen/Screen.hpp"
    #include "Screen/MainScreen.hpp"

namespace FM::Game {
    class Game {
        private:
            std::shared_ptr<FM::SDL2::Renderer> renderer = nullptr;
            std::shared_ptr<FM::Screen::Screen> screen = nullptr;
            bool run = true;

        public:
            Game(std::shared_ptr<FM::SDL2::Renderer> renderer);
            ~Game();

            void update(std::shared_ptr<FM::SDL2::Event> evt);
            void draw();

            bool running();
            void stop();
    };
};

#endif