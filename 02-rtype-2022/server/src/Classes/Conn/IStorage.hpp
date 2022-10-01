#ifndef __RT_SERV_CONN_ISTORAGE_HPP__
    #define __RT_SERV_CONN_ISTORAGE_HPP__

    #include "ConnNamespace.hpp"
    #include <string>

class RT::Serv::Conn::IStorage {

    public:
    virtual void push(const std::string value) = 0;
    virtual std::string pop() = 0;

};


#endif