#ifndef __FM_GAME_BUILDING_FARM_HPP__
    #define __FM_GAME_BUILDING_FARM_HPP__

    #include "SDL2/Graphic/Rect.hpp"
    #include "SDL2/Renderer.hpp"
    #include "Building.hpp"

namespace FM::Game::Build {
    class Farm : public Building {
        public:
            Farm(std::shared_ptr<FM::SDL2::Renderer> renderer);
            void draw();

        private:
            std::shared_ptr<FM::SDL2::Renderer> renderer;
            FM::SDL2::Rect drawRect;
    };
};

#endif