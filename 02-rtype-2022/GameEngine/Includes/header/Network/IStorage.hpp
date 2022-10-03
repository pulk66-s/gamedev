#ifndef __RT_CLIENT_CONN_ISTORAGE_HPP__
    #define __RT_CLIENT_CONN_ISTORAGE_HPP__

    #include "NetworkNamespace.hpp"
    #include <string>

class RT::GE::Network::IStorage {

    public:
    virtual void push(const std::string value) = 0;
    virtual std::string pop() = 0;

};


#endif