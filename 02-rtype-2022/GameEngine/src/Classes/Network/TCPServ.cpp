#include "Network/TCPServ.hpp"

namespace RT::GE::Network {

    TCPServ::TCPServ(int port)
    : acceptor(this->io_context, boost::asio::ip::tcp::endpoint(boost::asio::ip::tcp::v4(), port))
    {
        this->port = port;
    }

    void TCPServ::async_accept()
    {
        this->socket.emplace(io_context);

        this->acceptor.async_accept(*this->socket, [&](boost::system::error_code error)
        {
            std::make_shared<TCPConn>(std::move(*socket))->start();
            async_accept();
        });
    }
    
    void TCPServ::run()
    {
        std::cout << "TCPServ::run()" << std::endl;
        this->io_context.run();
    }

}