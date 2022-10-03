#include "main.hpp"

int main(void)
{
    RT::Serv::Conn::UDPServ udpServ(8999);
    udpServ.async_accept();
    udpServ.run();
    return (0);
}