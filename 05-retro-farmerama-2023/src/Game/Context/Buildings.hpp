#ifndef __FM_GAME_CONTEXT_BUILDINGS_HPP__
    #define __FM_GAME_CONTEXT_BUILDINGS_HPP__

    #include "Game/Building/Building.hpp"
    #include <vector>
    #include <memory>

namespace FM::Game::Context {
    class Buildings {
        private:
            std::vector<std::shared_ptr<Build::Building>> buildings;

        public:
            Buildings();
            void add(std::shared_ptr<Build::Building> building);
    };
};

#endif
