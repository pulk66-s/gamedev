#pragma once

#include <string>
#include <iostream>
#include "Board/Case/Case.hpp"
#include "Class/Class.hpp"

class Player {
private:
    std::string name;
    std::shared_ptr<Case> currCase = nullptr;
    std::shared_ptr<Class> pclass;

public:
    Player(std::string name, std::shared_ptr<Class> pclass);
    std::shared_ptr<Case> getCurrCase() const;
    std::shared_ptr<Class> getCurrClass() const;
    std::string getName() const;
    void setCase(std::shared_ptr<Case> c);
};

std::ostream& operator<<(std::ostream& os, const Player &dt);
