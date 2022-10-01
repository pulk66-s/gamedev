#include "Conn/TCP.hpp"

namespace RT::Client::Conn {

    TCP::TCP(std::shared_ptr<IStorage> storage, std::string host, std::size_t port)
    : AClient(storage, host, port), socket(this->io_service)
    {
        this->socket.connect(boost::asio::ip::tcp::endpoint(boost::asio::ip::address::from_string(this->host), this->port));
    }
 
    bool TCP::send(std::string message)
    {
        message += "\n";
        boost::system::error_code error;
        std::size_t len = this->socket.send(boost::asio::buffer(message, message.size()), 0, error);

        if (error) {
            std::cerr << "Error: " << error.message() << std::endl;
            return (false);
        }
        return (true);
    }

    std::string TCP::listen()
    {
        boost::system::error_code error;
        boost::asio::streambuf receive_buffer;
        boost::asio::read_until(this->socket, receive_buffer, 0, error);
        std::string data = boost::asio::buffer_cast<const char*>(receive_buffer.data());

        return (data);
    }

}