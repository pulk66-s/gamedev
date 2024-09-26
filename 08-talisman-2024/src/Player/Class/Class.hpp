#pragma once

#include <string>

class Class {
protected:
    std::string startingCaseName;
    std::string className;

    int maxHp = 3;
    int hp = 3;

    int maxCraft = 3;
    int craft = 3;

    int maxStrength = 3;
    int strength = 3;

    int gold = 1;

    int maxDestiny = 3;
    int destiny = 3;

public:
    std::string getClassName() const { return this->className; };
    std::string getStartingCaseName() const { return this->startingCaseName; };

    void setMaxHp(int nb) { this->maxHp = nb; };
    int getMaxHp() const { return this->maxHp; };
    void addMaxHp(int nb) { this->maxHp += nb; };

    void setHp(int nb) { this->hp = nb; };
    int getHp() const { return this->hp; };
    void addHp(int nb) { this->hp += nb; };

    void setMaxCraft(int nb) { this->maxCraft = nb; };
    int getMaxCraft() const { return this->maxCraft; };
    void addMaxCraft(int nb) { this->maxCraft += nb; };

    void setCraft(int nb) { this->craft = nb; };
    int getCraft() const { return this->craft; };
    void addCraft(int nb) { this->craft += nb; };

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

std::ostream& operator<<(std::ostream& os, const Class &dt);
