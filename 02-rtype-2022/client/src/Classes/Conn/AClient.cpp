#include "Conn/AClient.hpp"

namespace RT::Client::Conn {

    void AClient::update()
    {
        std::string message = "";

        for (;;) {
            std::cout << "LISTENING" << std::endl;
            while (message == "") {
                if (this->isClosed) {
                    return;
                }
                message = this->listen();
            }
            std::cout << "RECEIVED: " << message << std::endl;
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