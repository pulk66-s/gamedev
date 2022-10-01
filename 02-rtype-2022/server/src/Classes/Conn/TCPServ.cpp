#include "Conn/TCPServ.hpp"

namespace RT::Serv::Conn {

    TCPServ::TCPServ(int port)
    : acceptor(this->io_context, boost::asio::ip::tcp::endpoint(boost::asio::ip::tcp::v4(), port))
    {
        this->port = port;
        std::cout << "TCPServ::TCPServ()" << std::endl;
    }

    void TCPServ::async_accept()
    {
        std::cout << "TCPServ::async_accept()" << std::endl;
        this->socket.emplace(io_context);

        this->acceptor.async_accept(*this->socket, [&](boost::system::error_code error)
        {
            std::cout << "TCPServ::async_accept()::callback()" << std::endl;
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