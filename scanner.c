#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <unistd.h>
#include <sys/socket.h>
#include <netinet/in.h>
#include <arpa/inet.h>

int main(int argc ,char *argv[])
{
    if(argc < 3){
        printf("usage : ./portscanner <IP> <PORT>\n");
    }
    const char *ip = argv[1] ;
    int port = atoi(argv[2]);

    int socket_I = socket(AF_INET, SOCK_STREAM, 0);
    if(socket_I == -1)
    {
        perror("socket");
        return 1;
    }

        struct sockaddr_in addr;
    memset(&addr, 0, sizeof(addr));
    addr.sin_family = AF_INET;
    addr.sin_port   = htons(port);
    if (inet_pton(AF_INET, ip, &addr.sin_addr) != 1) 
    {
        printf("invalid IP: %s \n", ip);
        close(socket_I);
        return 1 ;
    }
    int connect_I = connect(socket_I,(struct sockaddr *)&addr, sizeof(addr));

    if(connect_I == 0){
        printf("port %d on %s is open \n", port, ip);
    }
    else {
        printf("port %d on %s is closed !\n", port, ip);
    }
    close(socket_I);
    return 0;
}