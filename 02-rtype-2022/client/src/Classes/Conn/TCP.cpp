#include "Conn/TCP.hpp"

namespace RT::Client::Conn {

    TCP::TCP(std::shared_ptr<IStorage> storage, std::string host, std::size_t port)
    : AClient(storage, host, port), socket(this->io_service)
    {
        this->socket.connect(boost::asio::ip::tcp::endpoint(boost::asio::ip::address::from_string(this->host), this->port));
        this->type = RT::Client::Conn::AClient::TCP;
    }
 
    bool TCP::send(std::string message)
    {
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
        boost::array<char, 8192> buf;
        boost::system::error_code error;
        this->socket.read_some(boost::asio::buffer(buf), error);
        std::string data = std::string(buf.data());
        return (data);
    }

}