#ifndef __FM_GAME_CONTEXT_PLAYER_HPP__
    #define __FM_GAME_CONTEXT_PLAYER_HPP__

    #define DEFAULT_MONEY_AMOUT 100

namespace FM::Game::Context {
    class Player {
        private:
            unsigned long int _money = DEFAULT_MONEY_AMOUT;
        
        public:
            unsigned long int money();
            void money(unsigned long int amount);
    };
};

#endif