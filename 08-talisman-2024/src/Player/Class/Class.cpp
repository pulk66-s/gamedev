#include "Class.hpp"
#include <iostream>

std::ostream& operator<<(std::ostream& os, const Class &dt)
{
    os << "class: { name: " << dt.getClassName() << " }";
    return os;
}
