#ifndef __RT_SERV_CONN_QUEUE_HPP__
    #define __RT_SERV_CONN_QUEUE_HPP__

    #include "ConnNamespace.hpp"
    #include "Conn/IStorage.hpp"
    #include <queue>
    #include <string>

class RT::Serv::Conn::Queue : public RT::Serv::Conn::IStorage {

    private:
    std::queue<std::string> queue = {};

    public:
    void push(std::string data);
    std::string pop();

};

#endif