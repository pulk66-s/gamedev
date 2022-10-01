#include "Conn/Queue.hpp"

namespace RT::Client::Conn {

    void Queue::push(std::string data) {
        this->queue.push(data);
    }

    std::string Queue::pop() {
        std::string data = this->queue.front();
        this->queue.pop();
        return (data);
    }

}