#ifndef __RT_SERV_CONN_UDP_HPP__
    #define __RT_SERV_CONN_UDP_HPP__

    #include "ConnNamespace.hpp"
    #include "Conn/UDPConn.hpp"
    #include <memory>
    #include <boost/asio.hpp>
    #include <iostream>
    #include <optional>

class RT::Serv::Conn::UDPServ
{
    private:
    boost::asio::io_context io_context;
    boost::asio::ip::udp::acceptor acceptor;
    std::optional<boost::asio::ip::udp::socket> socket;
    int port = 0;

    public:
    UDPServ(int port);
    void async_accept();
    void run();
};

#endif