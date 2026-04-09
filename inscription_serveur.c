#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <unistd.h>
#include <arpa/inet.h>
#include <netinet/in.h>
#include <sys/socket.h>
#include <sys/types.h>

#include "utils.h"
#include "messages.h"
#define MAX 2
#define BACKLOG 5


void initSocketServeur();

void initSocketServeur() {
    int sockfd = ssocket();
  sbind(SERVER_PORT, sockfd);
  slisten(sockfd, BACKLOG);
  printf("Le serveur tourne sur le port %d\n", SERVER_PORT);
  
  int newsockfd = saccept(sockfd);
  
  int val;
  Code c = 11;
  StructMessage message;
  message.code = c;
  int nbInscrits = 0;
  sread(newsockfd, &val, sizeof(int));
  nbInscrits++;
  if (nbInscrits<1) {
        snprintf(message.messageText, sizeof(message.messageText),
         "Inscription acceptée");
    


  } else {
    c = 12;
    snprintf(message.messageText, sizeof(message.messageText),
         "Inscription refusée"); 

  }




  
  sclose(newsockfd);
  sclose(sockfd);
}

int main (int argc, char *argv[])
{
    initSocketServeur();
    return 0;

  
}