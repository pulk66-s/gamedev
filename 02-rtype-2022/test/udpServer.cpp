#include <boost/asio.hpp>
#include <iostream>

int main()
{
    std::uint16_t port = 8902;

    boost::asio::io_context io_context;
    boost::asio::ip::udp::endpoint receiver(boost::asio::ip::udp::v4(), port);
    boost::asio::ip::udp::socket socket(io_context, receiver);

    for(;;)
    {
        char buffer[65536];
        boost::asio::ip::udp::endpoint sender;
        std::cout << "Waiting for data" << std::endl;
        std::size_t bytes_transferred = socket.receive_from(boost::asio::buffer(buffer), sender);
        std::cout << "Received " << bytes_transferred << " bytes from " << sender << std::endl;
        socket.send_to(boost::asio::buffer("Hello World from udp server"), sender);
    }

    return 0;
}