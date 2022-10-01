#include "Conn/AClient.hpp"

namespace RT::Client::Conn {

    void AClient::update()
    {
        for (;;) {
            std::string message = this->listen();
            this->storage->push(message);
        }
    }

    AClient::AClient(std::shared_ptr<IStorage> storage, std::string host, std::size_t port)
    {
        this->storage = storage;
        this->host = host;
        this->port = port;
        this->type = UNKNOWN;
    }

    std::string AClient::getMessage()
    {
        return (this->storage->pop());
    }

}