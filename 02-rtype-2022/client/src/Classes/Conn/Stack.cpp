#include "Conn/Stack.hpp"

namespace RT::Client::Conn {

    void Stack::push(std::string data) {
        this->stack.push(data);
    }

    std::string Stack::pop() {
        if (this->stack.empty()) {
            return ("");
        }
        std::string data = this->stack.top();
        this->stack.pop();
        return (data);
    }

}