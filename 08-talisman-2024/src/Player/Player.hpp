#pragma once

#include <string>
#include <iostream>
#include "Board/Case.hpp"

class Player {
private:
    std::string name;
    std::shared_ptr<Case> currCase;

public:
    Player(std::string name, std::shared_ptr<Case> startingCase);
    std::shared_ptr<Case> getCurrCase() const;
    std::string getName() const;
    void setCase(std::shared_ptr<Case> c);
};

std::ostream& operator<<(std::ostream& os, const Player &dt);
