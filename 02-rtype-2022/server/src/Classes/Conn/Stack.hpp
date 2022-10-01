#ifndef __RT_CLIENT_CONN_STACK_HPP__
    #define __RT_CLIENT_CONN_STACK_HPP__

    #include "ConnNamespace.hpp"
    #include "Conn/IStorage.hpp"
    #include <stack>
    #include <string>

class RT::Client::Conn::Stack : public RT::Client::Conn::IStorage {

    private:
    std::stack<std::string> stack = {};

    public:
    void push(std::string data);
    std::string pop();

};

#endif