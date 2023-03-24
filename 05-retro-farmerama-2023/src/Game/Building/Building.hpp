#ifndef __FM_GAME_BUILDING_BUILDING_HPP__
    #define __FM_GAME_BUILDING_BUILDING_HPP__

    #include <string>

    #include "Building.hpp"
    #include "SDL2/Graphic/Drawable.hpp"
    #include "SDL2/Renderer.hpp"

namespace FM::Game::Build {
    class Building : public SDL2::Drawable {
        private:
            std::string name = "";

        public:
            Building(std::shared_ptr<SDL2::Renderer> renderer, std::string name = "");

            virtual void draw() = 0;
            std::string getName();
            void setName(std::string name);
    };
};

#endif