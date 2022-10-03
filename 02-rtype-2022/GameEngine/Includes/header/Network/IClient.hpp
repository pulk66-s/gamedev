#ifndef __I_CLIENT_HPP__
    #define __I_CLIENT_HPP__

    #include "NetworkNamespace.hpp"
    #include <string>

class RT::GE::Network::IClient {
    public:
        virtual void update() = 0;
        virtual std::string getMessage() = 0;
        virtual bool send(std::string message) = 0;
        virtual std::string listen() = 0;
        virtual void run() = 0;
};

#endif