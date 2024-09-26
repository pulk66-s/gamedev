#include "Case.hpp"

Case::Case()
{
    this->name = "no name";
    this->nexts = {};
}

Case::Case(std::string name, std::unordered_map<Direction, std::shared_ptr<Case>> nexts)
{
    this->name = name;
    this->nexts = nexts;
}

Case::Case(Case &c)
{
    this->name = c.name;
    this->nexts = c.nexts;
}

std::string Case::getName() const
{
    return this->name;
}

void Case::setNext(Direction dir, std::shared_ptr<Case> c)
{
    this->nexts[dir] = c;
}

void Case::setNext(Direction dir, Case c)
{
    this->nexts[dir] = std::make_shared<Case>(c);
}

std::unordered_map<Direction, std::shared_ptr<Case>> &Case::getNexts()
{
    return this->nexts;
}

std::ostream& operator<<(std::ostream& os, const Case &c)
{
    os << "name: " << c.getName();
    return os;
}

std::vector<std::shared_ptr<Case>> Case::getNextCases(int nbSteps)
{
    std::vector<std::shared_ptr<Case>> cases = {};

    if (nbSteps <= 0)
        return cases;
    for (const std::pair<Direction, std::shared_ptr<Case>> p : this->nexts) {
        std::shared_ptr<Case> c = p.second;

        if (nbSteps == 1) {
            cases.push_back(c);
        } else {
            std::vector<std::shared_ptr<Case>> nextCases = c->getNextCases(nbSteps - 1);

            cases.insert(cases.end(), nextCases.begin(), nextCases.end());
        }
    }
    return cases;
}

void Case::connect(Direction dir, Case c)
{
    this->setNext(dir, c);

    std::shared_ptr<Case> target = this->getNext(dir);

    target->setNext(opposite(dir), *this);
}

void Case::connect(Direction dir, std::shared_ptr<Case> c)
{
    this->setNext(dir, c);
    c->setNext(opposite(dir), *this);
}

std::shared_ptr<Case> Case::getNext(Direction dir)
{
    return this->nexts[dir];
}

std::shared_ptr<Case> Case::internalFind(std::string name, Direction from)
{
    for (const std::pair<Direction, std::shared_ptr<Case>> p : this->nexts) {
        Direction dir = p.first;
        std::shared_ptr<Case> target = p.second;

        if (target->name == name)
            return target;
        if (dir != opposite(from)) {
            std::shared_ptr<Case> res = target->internalFind(name, dir);

            if (res)
                return res;
        }
    }
    return nullptr;
}

std::shared_ptr<Case> Case::findCase(std::string name)
{
    for (const std::pair<Direction, std::shared_ptr<Case>> p : this->nexts) {
        Direction dir = p.first;
        std::shared_ptr<Case> target = p.second;
        std::shared_ptr<Case> res = target->internalFind(name, dir);

        if (res)
            return res;
    }
    return nullptr;
}
