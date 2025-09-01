#include "headers.h"

void init_socket();

int main(int argc, char* argv[]) {
    struct sockaddr_in source_address, destination_address;
    // buffer: storing packets read in socket
    unsigned char *buffer = (unsigned char *)malloc(65536);

    init_socket();
}

