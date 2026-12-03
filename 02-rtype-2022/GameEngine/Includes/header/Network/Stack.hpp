#ifndef __RT_CLIENT_CONN_STACK_HPP__
    #define __RT_CLIENT_CONN_STACK_HPP__

    #include "NetworkNamespace.hpp"
    #include "Network/IStorage.hpp"
    #include <stack>
    #include <string>

class RT::GE::Network::Stack : public RT::GE::Network::IStorage {

    private:
    std::stack<std::string> stack = {};

    public:
    void push(std::string data);
    std::string pop();

};

#endif