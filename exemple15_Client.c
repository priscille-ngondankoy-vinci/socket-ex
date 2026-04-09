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

#define LOCAL_HOST "127.0.0.1"
#define SERVER_PORT 9090
#define VAL 7



int main(int argc, char *arg[]) 
{
  
  int sockfd = ssocket();
  
  
  sconnect(LOCAL_HOST, SERVER_PORT, sockfd);
  

  int val = VAL;
  printf("Client envoie la valeur 7 au serveur\n");
  swrite(sockfd,&val,sizeof(int));
  
  // close socket
  sclose(sockfd);
}

