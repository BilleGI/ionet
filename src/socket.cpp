#include <ionet/socket.h>
#include <ionet/error.h>

#include <stdio.h>

Socket::Socket(const int &family, const int &type, const int &protocol) : sock{-1}, connfd{-1}
{
    if ((sock = socket(family, type, protocol)) < EXIT_SUCCESS)
    {
        err_sys("socker error");
    }
}

Socket::~Socket()
{
    if (sock >= EXIT_SUCCESS)
    {
        close(sock);
    }
    if (connfd >= EXIT_SUCCESS)
    {
        close(connfd);
    }
}

int Socket::Bind(const sockaddr *addr, const socklen_t &addrlen)
{
    if (sock < EXIT_SUCCESS)
    {
        return EXIT_FAILURE;
    }
    int ret;
    if ((ret = bind(sock, addr, addrlen)) != EXIT_SUCCESS)
    {
        err_sys("bind error");
    }
    return ret;
}

int Socket::Listen(const int& n)
{
    if (sock < EXIT_SUCCESS)
    {
        return EXIT_FAILURE;
    }
    int ret;
    if ((ret = listen(sock, n)) != EXIT_SUCCESS)
    {
        err_sys("listen error");
    }
    return ret;
}

int Socket::Accept(const sockaddr *addr, socklen_t* addrlen)
{
    if (sock < EXIT_SUCCESS)
    {
        return EXIT_FAILURE;
    }
    if ((connfd = accept(sock, (SA*)addr, addrlen)) < EXIT_SUCCESS)
    {
        err_sys("accept error");
    }
    return connfd;
}

int Socket::Write(char *buff, const int &size)
{
    if (connfd < EXIT_SUCCESS)
    {
        return connfd;
    }
    int byte;
    if ((byte = write(connfd, buff, size)) < 0)
    {
        err_sys("write error");
    }
    return byte;
}

int Socket::Close()
{
    if (connfd>= 0)
    {
        return close(connfd);
    }
    return 0;
}
