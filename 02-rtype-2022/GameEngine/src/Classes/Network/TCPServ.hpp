#ifndef __RT_SERV_CONN_TCP_HPP__
    #define __RT_SERV_CONN_TCP_HPP__

    #include "NetworkNamespace.hpp"
    #include "Network/TCPConn.hpp"
    #include <memory>
    #include <boost/asio.hpp>
    #include <iostream>
    #include <optional>

class RT::GE::Network::TCPServ
{
    private:
        boost::asio::io_context io_context;
        boost::asio::ip::tcp::acceptor acceptor;
        std::optional<boost::asio::ip::tcp::socket> socket;
        int port = 0;

    public:
        TCPServ(int port);
        void async_accept();
        void run();
};

#endif