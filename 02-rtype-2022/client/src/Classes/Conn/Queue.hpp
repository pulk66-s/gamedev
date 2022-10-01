#ifndef __RT_CLIENT_CONN_QUEUE_HPP__
    #define __RT_CLIENT_CONN_QUEUE_HPP__

    #include "ConnNamespace.hpp"
    #include "Conn/IStorage.hpp"
    #include <queue>
    #include <string>

class RT::Client::Conn::Queue : public RT::Client::Conn::IStorage {

    private:
    std::queue<std::string> queue = {};

    public:
    void push(std::string data);
    std::string pop();

};

#endif