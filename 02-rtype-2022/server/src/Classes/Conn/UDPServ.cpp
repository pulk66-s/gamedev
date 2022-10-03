#include "Conn/UDPServ.hpp"

namespace RT::Serv::Conn {

    UDPServ::UDPServ(int port)
    : acceptor(this->io_context, boost::asio::ip::udp::endpoint(boost::asio::ip::udp::v4(), port))
    {
        this->port = port;
        std::cout << "UDPServ::UDPServ()" << std::endl;
    }

    void UDPServ::async_accept()
    {
        std::cout << "UDPServ::async_accept()" << std::endl;
        this->socket.emplace(io_context);

        this->acceptor.async_accept(*this->socket, [&](boost::system::error_code error)
        {
            std::cout << "UDPServ::async_accept()::callback()" << std::endl;
            std::make_shared<TCPConn>(std::move(*socket))->start();
            async_accept();
        });
    }
    
    void UDPServ::run()
    {
        std::cout << "UDPServ::run()" << std::endl;
        this->io_context.run();
    }

}