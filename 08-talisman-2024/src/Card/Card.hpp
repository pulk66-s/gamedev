#pragma once

#include <string>

class Card {
private:
    std::string name;
    int priority;

public:
    Card(std::string name, int priority);
};
