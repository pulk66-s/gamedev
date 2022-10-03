#ifndef __RT_CLIENT_CONN_UDP_HPP__
    #define __RT_CLIENT_CONN_UDP_HPP__

    #include <boost/asio.hpp>
    #include <boost/array.hpp>
    #include <string>
    #include <queue>
    #include <memory>
    #include "Network/AClient.hpp"
    #include "Network/IStorage.hpp"
    #include "NetworkNamespace.hpp"

class RT::GE::Network::UDP : public RT::GE::Network::AClient {
    private:
    boost::asio::ip::udp::socket socket;
    boost::asio::ip::udp::endpoint endpoint;

    public:
    UDP(std::shared_ptr<IStorage> storage, std::string host="127.0.0.1", std::size_t port=5005);
    bool send(std::string message);
    std::string listen();

};

#endif