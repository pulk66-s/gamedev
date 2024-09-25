#pragma once

#include <string>
#include <iostream>
#include "Board/Case.hpp"

class Player {
private:
    std::string name;
    std::shared_ptr<Case> currCase;

    int maxHp = 3;
    int hp = 3;

    int maxIntellect = 3;
    int intellect = 3;

    int maxStrength = 3;
    int strength = 3;

    int gold = 1;

    int maxDestiny = 3;
    int destiny = 3;

public:
    Player(std::string name, std::shared_ptr<Case> startingCase);
    std::shared_ptr<Case> getCurrCase() const;
    std::string getName() const;
    void setCase(std::shared_ptr<Case> c);

    void setMaxHp(int nb) { this->maxHp = nb; };
    int getMaxHp() const { return this->maxHp; };
    void addMaxHp(int nb) { this->maxHp += nb; };

    void setHp(int nb) { this->hp = nb; };
    int getHp() const { return this->hp; };
    void addHp(int nb) { this->hp += nb; };

    void setMaxIntellect(int nb) { this->maxIntellect = nb; };
    int getMaxIntellect() const { return this->maxIntellect; };
    void addMaxIntellect(int nb) { this->maxIntellect += nb; };

    void setIntellect(int nb) { this->intellect = nb; };
    int getIntellect() const { return this->intellect; };
    void addIntellect(int nb) { this->intellect += nb; };

    void setMaxStrength(int nb) { this->maxStrength = nb; };
    int getMaxStrength() const { return this->maxStrength; };
    void addMaxStrength(int nb) { this->maxStrength += nb; };

    void setStrength(int nb) { this->strength = nb; };
    int getStrength() const { return this->strength; };
    void addStrength(int nb) { this->strength += nb; };

    void setGold(int nb) { this->gold = nb; };
    int getGold() const { return this->gold; };
    void addGold(int nb) { this->gold += nb; };

    void setMaxDestiny(int nb) { this->maxDestiny = nb; };
    int getMaxDestiny() const { return this->maxDestiny; };
    void addMaxDestiny(int nb) { this->maxDestiny += nb; };

    void setDestiny(int nb) { this->destiny = nb; };
    int getDestiny() const { return this->destiny; };
    void addDestiny(int nb) { this->destiny += nb; };
};

std::ostream& operator<<(std::ostream& os, const Player &dt);
