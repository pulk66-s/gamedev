#include "Network/TCPConn.hpp"

namespace RT::GE::Network {

    TCPConn::TCPConn(boost::asio::ip::tcp::socket&& socket)
    : socket(std::move(socket))
    {
        std::cout << "TCPConn::TCPConn()" << std::endl;
    }

    void TCPConn::start()
    {
        this->asyncRead();
    }

    void TCPConn::asyncRead()
    {
        boost::asio::async_read_until(socket, streambuf, "\n", [self = shared_from_this()] (boost::system::error_code error, std::size_t bytes_transferred)
        {
            std::cout << "TCPConn::asyncRead()::callback()" << std::endl;
            std::cout << std::istream(&self->streambuf).rdbuf();
            self->post("RESPONSE");
        });
    }

    void TCPConn::asyncWrite()
    {
        boost::asio::async_write(socket, boost::asio::buffer(this->outgoing.front()), [self = shared_from_this()] (boost::system::error_code error, std::size_t bytes_transferred)
        {
            self->onWrite(error, bytes_transferred);
        });
    }

    void TCPConn::onError()
    {
        std::cout << "TCPConn::onError()" << std::endl;
    }

    void TCPConn::onWrite(boost::system::error_code error, std::size_t bytes_transferred)
    {
        if (!error) {
            this->outgoing.pop();
            if (!this->outgoing.empty()) {
                this->asyncWrite();
            }
        } else {
            socket.close(error);
            this->onError();
        }
    }

    void TCPConn::post(std::string message)
    {
        bool idle = this->outgoing.empty();
        std::cout << "TCPConn::post() message=" << message << std::endl;

        this->outgoing.push(message);
        if(idle) {
            this->asyncWrite();
        }
    }

}