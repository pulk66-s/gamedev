#ifndef __ACLIENT_HPP__
    #define __ACLIENT_HPP__

    #include "ConnNamespace.hpp"
    #include "Conn/IClient.hpp"
    #include "Conn/IStorage.hpp"
    #include <iostream>
    #include <boost/asio.hpp>
    #include <boost/array.hpp>

class RT::Client::Conn::AClient : public RT::Client::Conn::IClient {
    protected:
    std::string host;
    std::size_t port;
    boost::asio::io_service io_service;
    std::shared_ptr<IStorage> storage = nullptr;
    enum TYPE {
        TCP,
        UDP,
        UNKNOWN
    };
    enum TYPE type;

    public:
    AClient(std::shared_ptr<IStorage> storage, std::string host="127.0.0.1", std::size_t port=5005);
    void update();
    std::string getMessage();

    virtual bool send(std::string message) = 0;
    virtual std::string listen() = 0;
};

#endif