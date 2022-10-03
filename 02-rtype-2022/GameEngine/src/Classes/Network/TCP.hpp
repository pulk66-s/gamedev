#ifndef __RT_CLIENT_CONN_TCP_HPP__
    #define __RT_CLIENT_CONN_TCP_HPP__

    #include "NetworkNamespace.hpp"
    #include "Network/AClient.hpp"
    #include "Network/IClient.hpp"
    #include <boost/asio.hpp>
    #include <boost/array.hpp>
    #include <string>
    #include <queue>
    #include <memory>
    #include <queue>

class RT::GE::Network::TCP : public RT::GE::Network::AClient {

    private:
    boost::asio::ip::tcp::socket socket;

    public:
    TCP(std::shared_ptr<IStorage> storage, std::string ip="127.0.0.1", std::size_t port=5005);
    bool send(std::string message);
    std::string listen();

};

#endif