#ifndef __RT_SERV_CONN_UDP_CONN_HPP__
    #define __RT_SERV_CONN_UDP_CONN_HPP__

    #include "ConnNamespace.hpp"
    #include <iostream>
    #include <boost/asio.hpp>
    #include <queue>
    #include <string>

class RT::Serv::Conn::UDPConn : public std::enable_shared_from_this<UDPConn>
{
    private:
    boost::asio::ip::udp::socket socket;
    boost::asio::streambuf streambuf;
    std::queue<std::string> outgoing;

    public:
    UDPConn(boost::asio::ip::udp::socket&& socket);
    void start();
    void asyncRead();
    void asyncWrite();
    void onWrite(boost::system::error_code error, std::size_t bytes_transferred);
    void post(std::string message);
    void onError();
};

#endif