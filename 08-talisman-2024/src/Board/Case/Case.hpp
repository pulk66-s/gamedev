#pragma once

#include "Board/Direction.hpp"
#include <iostream>
#include <string>
#include <unordered_map>
#include <memory>
#include <vector>

class Case {
private:
    std::shared_ptr<Case> internalFind(std::string name, Direction from);

protected:
    std::string name;
    std::unordered_map<Direction, std::shared_ptr<Case>> nexts = {};
    int drawingCards = 0;

public:
    Case();
    Case(std::string name, std::unordered_map<Direction, std::shared_ptr<Case>> nexts = {});
    Case(Case &c);

    int getDrawingCards() const { return this->drawingCards; };
    std::string getName() const;
    void setNext(Direction dir, std::shared_ptr<Case> c);
    void setNext(Direction dir, Case c);
    std::shared_ptr<Case> getNext(Direction dir);
    void connect(Direction dir, Case c);
    void connect(Direction dir, std::shared_ptr<Case> c);
    std::unordered_map<Direction, std::shared_ptr<Case>> &getNexts();
    std::vector<std::shared_ptr<Case>> getNextCases(int nbSteps);
    std::shared_ptr<Case> findCase(std::string name);
};

std::ostream& operator<<(std::ostream& os, const Case &c);
