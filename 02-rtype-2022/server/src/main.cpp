#include "main.hpp"

int main(void)
{
    RT::GE::Network::UDPServ udpServ(8902);
    udpServ.async_accept();
    return (0);
}