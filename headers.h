#include <stdio.h>
#include <stdlib.h>
#include <sys/socket.h>
#include <netinet/in.h>
#include <arpa/inet.h>


// Initialize Socket
// Return: 1: successful
void init_socket()
{
    int sock_raw;
    // socket() https://www.man7.org/linux/man-pages/man2/socket.2.html
    sock_raw = socket(AF_INET, SOCK_RAW, IPPROTO_TCP);
    if (sock_raw < 0)
    {
        fprintf(stderr,"Error: error in socket()");
        exit(EXIT_FAILURE);
    }
}