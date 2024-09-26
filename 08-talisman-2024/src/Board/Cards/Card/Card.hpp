#pragma once

#include <string>
#include <iostream>

class Card {
protected:
    std::string name;

public:
    Card(std::string name);
    std::string getName() const { return this->name; };
};

std::ostream& operator<<(std::ostream& os, const Card &c);
