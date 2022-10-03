#include "Network/UDPServ.hpp"

namespace RT::GE::Network
{
    UDPServ::UDPServ(int port)
    {
        this->port = port;
    }

    void UDPServ::async_accept()
    {
        while (1) {
            boost::asio::ip::udp::socket socket(this->io_context, boost::asio::ip::udp::endpoint{boost::asio::ip::udp::v4(), this->port});
            boost::asio::ip::udp::endpoint client;
            char recv_str[1024] = {};

            socket.receive_from(boost::asio::buffer(recv_str), client);
            std::cout << client << ": " << recv_str << '\n';
            socket.send_to(boost::asio::buffer(recv_str), client);
        }
    }
};