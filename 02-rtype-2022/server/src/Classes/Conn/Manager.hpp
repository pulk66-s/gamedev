#ifndef __RT_CLIENT_CONN_MANAGER_HPP__
    #define __RT_CLIENT_CONN_MANAGER_HPP__

    #include "ConnNamespace.hpp"
    #include "Conn/Stack.hpp"
    #include "Conn/Queue.hpp"
    #include "Conn/TCP.hpp"
    #include "Conn/UDP.hpp"
    #include <string>
    #include <unordered_map>
    #include <memory>
    #include <thread>

class RT::Client::Conn::Manager {

    private:
    std::shared_ptr<Queue> tcpQueue = nullptr;
    std::shared_ptr<Stack> udpStack = nullptr;
    std::unordered_map<std::string, std::shared_ptr<TCP>> tcpClients = {};
    std::unordered_map<std::string, std::shared_ptr<UDP>> udpClients = {};
    std::unordered_map<std::string, std::shared_ptr<std::thread>> tcpThreads = {};
    std::unordered_map<std::string, std::shared_ptr<std::thread>> udpThreads = {};

    public:
    Manager();
    ~Manager();
    void createTCP(std::string ip="127.0.0.1", std::size_t port=5005);
    void createUDP(std::string ip="127.0.0.1", std::size_t port=5005);
    std::shared_ptr<Queue> getTCPQueue();
    std::shared_ptr<Stack> getUDPStack();
    std::shared_ptr<AClient> get(std::string type, std::string ip, std::size_t port);

};

#endif