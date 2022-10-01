#include "Conn/UDP.hpp"

namespace RT::Client::Conn
{

    UDP::UDP(std::shared_ptr<IStorage> storage, std::string host, std::size_t port)
    : AClient(storage, host, port), socket(this->io_service, boost::asio::ip::udp::endpoint(boost::asio::ip::udp::v4(), 0))
    {
        boost::asio::ip::udp::resolver resolver(io_service);
        boost::asio::ip::udp::resolver::query query(boost::asio::ip::udp::v4(), host, std::to_string(port));
        boost::asio::ip::udp::resolver::iterator iter = resolver.resolve(query);
        this->endpoint = *iter;
        this->socket.non_blocking(true);
    }

    std::string UDP::listen()
    {
        try {
            boost::asio::ip::udp::endpoint sender;

            boost::array<char, 8192> recv_buf;
            size_t len = socket.receive_from(boost::asio::buffer(recv_buf), sender);
            std::string data = recv_buf.data();
            return (data);
        } catch (std::exception &e) {
            return ("");
        }
    }

    bool UDP::send(std::string message)
    {
        try {
            socket.send_to(boost::asio::buffer(message, message.size()), endpoint);
        } catch (std::exception &e) {
            std::cerr << "Error: " << e.what() << std::endl;
            return (false);
        }
        return (true);
    }

}
