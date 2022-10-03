#ifndef __RT_SERV_CONN_UDP_HPP__
    #define __RT_SERV_CONN_UDP_HPP__

    #include "ConnNamespace.hpp"
    #include <memory>
    #include <boost/asio.hpp>
    #include <iostream>
    #include <optional>

class RT::Serv::Conn::UDPServ
{
    private:
        boost::asio::io_context io_context;
        int port;

    public:
        UDPServ(int port);
        void async_accept();
};

#endif