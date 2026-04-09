#include <sys/socket.h>
#include <sys/types.h>
#include <netinet/in.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <unistd.h>
#include <arpa/inet.h>
#include <sys/socket.h>
#include <sys/types.h>

#include "utils.h"
#include "messages.h"
#define LOCAL_HOST "193.190.77.191"
#define VAL 7
#define SERVER_PORT  80


void initSocketClient();

void initSocketClient() {
    int sockfd = ssocket();


    hostname_to_ip(LOCAL_HOST,)
  
    sconnect(LOCAL_HOST, SERVER_PORT, sockfd);
  
    int val = VAL;
    Code c = 10;
    StructMessage message;
    message.code = c;

    snprintf(message.messageText, sizeof(message.messageText),
         "Inscription demandée");
    swrite(sockfd,&val,sizeof(int));

    sclose(sockfd);
}

int main() {

    return 0;
}