#ifndef __RT_CLIENT_CONN_QUEUE_HPP__
    #define __RT_CLIENT_CONN_QUEUE_HPP__

    #include "NetworkNamespace.hpp"
    #include "Network/IStorage.hpp"
    #include <queue>
    #include <string>

class RT::GE::Network::Queue : public RT::GE::Network::IStorage {

    private:
    std::queue<std::string> queue = {};

    public:
    void push(std::string data);
    std::string pop();

};

#endif