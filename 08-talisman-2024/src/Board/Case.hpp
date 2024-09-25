#pragma once

#include "Direction.hpp"
#include <iostream>
#include <string>
#include <unordered_map>
#include <memory>
#include <vector>

class Case {
private:
    std::string name;
    std::unordered_map<Direction, std::shared_ptr<Case>> nexts = {};

public:
    Case(std::string name, std::unordered_map<Direction, std::shared_ptr<Case>> nexts = {});
    Case(Case &c);

    std::string getName() const;
    void setNext(Direction dir, std::shared_ptr<Case> c);
    void setNext(Direction dir, Case c);
    std::unordered_map<Direction, std::shared_ptr<Case>> &getNexts();
    std::vector<std::shared_ptr<Case>> getNextCases(int nbSteps);
};

std::ostream& operator<<(std::ostream& os, const Case &c);
