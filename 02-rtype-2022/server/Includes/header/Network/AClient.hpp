#ifndef __ACLIENT_HPP__
    #define __ACLIENT_HPP__

    #include "NetworkNamespace.hpp"
    #include "Network/IClient.hpp"
    #include "Network/IStorage.hpp"
    #include <iostream>
    #include <boost/asio.hpp>
    #include <boost/array.hpp>

class RT::GE::Network::AClient : public RT::GE::Network::IClient {
    protected:
    std::string host;
    std::size_t port;
    boost::asio::io_service io_service;
    std::shared_ptr<IStorage> storage = nullptr;
    bool isClosed = false;

    public:
    AClient(std::shared_ptr<IStorage> storage, std::string host="127.0.0.1", std::size_t port=5005);
    void update();
    std::string getMessage();
    void run();

    virtual bool send(std::string message) = 0;
    virtual std::string listen() = 0;
    void close();
};

#endif