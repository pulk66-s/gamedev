#include "Adventure.hpp"

Adventure::Adventure(std::string name, int priority): Card(name)
{
    this->priority = priority;
}
