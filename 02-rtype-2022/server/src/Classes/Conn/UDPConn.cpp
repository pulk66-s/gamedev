#include "Conn/UDPConn.hpp"

namespace RT::Serv::Conn {

    UDPConn::UDPConn(boost::asio::ip::UDP::socket&& socket)
    : socket(std::move(socket))
    {
        std::cout << "UDPConn::UDPConn()" << std::endl;
    }

    void UDPConn::start()
    {
        this->asyncRead();
    }

    void UDPConn::asyncRead()
    {
        boost::asio::async_read_until(socket, streambuf, "\n", [self = shared_from_this()] (boost::system::error_code error, std::size_t bytes_transferred)
        {
            std::cout << "UDPConn::asyncRead()::callback()" << std::endl;
            std::cout << std::istream(&self->streambuf).rdbuf();
            self->post("RESPONSE");
        });
    }

    void UDPConn::asyncWrite()
    {
        boost::asio::async_write(socket, boost::asio::buffer(this->outgoing.front()), [self = shared_from_this()] (boost::system::error_code error, std::size_t bytes_transferred)
        {
            self->onWrite(error, bytes_transferred);
        });
    }

    void UDPConn::onError() {
        std::cout << "UDPConn::onError()" << std::endl;
    }

    void UDPConn::onWrite(boost::system::error_code error, std::size_t bytes_transferred)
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

    void UDPConn::post(std::string message)
    {
        bool idle = this->outgoing.empty();
        std::cout << "UDPConn::post() message=" << message << std::endl;

        this->outgoing.push(message);
        if(idle) {
            this->asyncWrite();
        }
    }

}