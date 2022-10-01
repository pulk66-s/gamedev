#ifndef __RT_CLIENT_CONN_UDP_HPP__
    #define __RT_CLIENT_CONN_UDP_HPP__

    #include <boost/asio.hpp>
    #include <boost/array.hpp>
    #include <string>
    #include <queue>
    #include <memory>
    #include "Conn/AClient.hpp"
    #include "Conn/IStorage.hpp"
    #include "ConnNamespace.hpp"

class RT::Client::Conn::UDP : public RT::Client::Conn::AClient {
    private:
    boost::asio::ip::udp::socket socket;
    boost::asio::ip::udp::endpoint endpoint;

    public:
    UDP(std::shared_ptr<IStorage> storage, std::string host="127.0.0.1", std::size_t port=5005);
    bool send(std::string message);
    std::string listen();

};

#endif