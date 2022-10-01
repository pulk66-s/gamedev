#include "Conn/Manager.hpp"

namespace RT::Client::Conn {

    Manager::Manager()
    {
        this->tcpQueue = std::make_shared<Queue>();
        this->udpStack = std::make_shared<Stack>();
    }

    void Manager::createTCP(std::string ip, std::size_t port)
    {
        std::shared_ptr<TCP> client = std::make_shared<TCP>(this->tcpQueue, ip, port);
        this->tcpClients[ip + ":" + std::to_string(port)] = client;
    }

    void Manager::createUDP(std::string ip, std::size_t port)
    {
        std::shared_ptr<UDP> client = std::make_shared<UDP>(this->udpStack, ip, port);
        this->udpClients[ip + ":" + std::to_string(port)] = client;
    }

}