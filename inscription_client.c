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
#define LOCAL_HOST "127.0.0.1"
#define VAL 7
#define SERVER_PORT  9090


void initSocketClient();

void initSocketClient() {
    int sockfd = ssocket();
  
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
int main(int argc, char *arg[]) 
 {
    initSocketClient();
    return 0;
  
}