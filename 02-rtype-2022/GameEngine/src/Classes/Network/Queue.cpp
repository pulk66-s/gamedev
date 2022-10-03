#include "Network/Queue.hpp"

namespace RT::GE::Network {

    void Queue::push(std::string data) {
        this->queue.push(data);
    }

    std::string Queue::pop() {
        if (this->queue.empty()) {
            return ("");
        }
        std::string data = this->queue.front();
        this->queue.pop();
        return (data);
    }

}