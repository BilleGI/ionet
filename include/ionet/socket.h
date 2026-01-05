#pragma once
#include <ionet/unp.h>

class Socket
{
public:
    Socket(const int& family, const int& type, const int& protocol);
    ~Socket();

    // Serv Part
    int Bind(const struct sockaddr* addr, const socklen_t& addrlen);
    int Listen(const int& n);
    int Accept(const struct sockaddr* addr, socklen_t* addrlen);

    int Write(char* buff, const int& size);
    int Close();
private:
    int sock;
    int connfd;
};
