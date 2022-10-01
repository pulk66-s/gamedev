#include "Conn/Manager.hpp"

namespace RT::Client::Conn {

    Manager::Manager()
    {
        this->tcpQueue = std::make_shared<Queue>();
        this->udpStack = std::make_shared<Stack>();
    }

    Manager::~Manager()
    {
        this->tcpQueue = nullptr;
        this->udpStack = nullptr;
        for (auto &[ip, tcp] : this->tcpClients) {
            tcp->close();
        }
        for (auto &[ip, udp] : this->udpClients) {
            udp->close();
        }
        for (auto &[ip, thread] : this->tcpThreads) {
            thread->join();
        }
        for (auto &[ip, thread] : this->udpThreads) {
            thread->join();
        }
    }

    void Manager::createTCP(std::string ip, std::size_t port)
    {
        std::shared_ptr<TCP> client = std::make_shared<TCP>(this->tcpQueue, ip, port);

        this->tcpClients[ip + ":" + std::to_string(port)] = client;
        this->tcpThreads[ip + ":" + std::to_string(port)] = std::make_shared<std::thread>(&TCP::run, client);
        client->send("Hello World! from TCP");
    }

    void Manager::createUDP(std::string ip, std::size_t port)
    {
        std::shared_ptr<UDP> client = std::make_shared<UDP>(this->udpStack, ip, port);

        this->udpClients[ip + ":" + std::to_string(port)] = client;
        this->udpThreads[ip + ":" + std::to_string(port)] = std::make_shared<std::thread>(&UDP::run, client);
    }

    std::shared_ptr<Queue> Manager::getTCPQueue()
    {
        return (this->tcpQueue);
    }

    std::shared_ptr<Stack> Manager::getUDPStack()
    {
        return (this->udpStack);
    }

    std::shared_ptr<AClient> Manager::get(std::string type, std::string ip, std::size_t port)
    {
        if (type == "tcp") {
            return (this->tcpClients[ip + ":" + std::to_string(port)]);
        } else if (type == "udp") {
            return (this->udpClients[ip + ":" + std::to_string(port)]);
        }
        return (nullptr);
    }

}