#include "Network/AClient.hpp"

namespace RT::GE::Network {

    void AClient::update()
    {
        std::string message = "";

        for (;;) {
            while (message == "") {
                if (this->isClosed) {
                    return;
                }
                message = this->listen();
            }
            this->storage->push(message);
            message = "";
        }
    }

    AClient::AClient(std::shared_ptr<IStorage> storage, std::string host, std::size_t port)
    {
        this->storage = storage;
        this->host = host;
        this->port = port;
    }

    std::string AClient::getMessage()
    {
        return (this->storage->pop());
    }

    void AClient::run()
    {
        this->update();
    }

    void AClient::close()
    {
        this->isClosed = true;
    }

}