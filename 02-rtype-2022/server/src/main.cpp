#include "main.hpp"

int main(void)
{
    RT::Serv::Conn::TCPServ tcpServ(8999);
    tcpServ.async_accept();
    tcpServ.run();
    return (0);
}