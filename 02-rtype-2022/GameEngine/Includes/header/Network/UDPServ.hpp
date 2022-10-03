#ifndef __RT_SERV_CONN_UDP_HPP__
    #define __RT_SERV_CONN_UDP_HPP__

    #include "NetworkNamespace.hpp"
    #include <memory>
    #include <boost/asio.hpp>
    #include <iostream>
    #include <optional>

class RT::GE::Network::UDPServ
{
    private:
        boost::asio::io_context io_context;
        int port;

    public:
        UDPServ(int port);
        void async_accept();
};

#endif