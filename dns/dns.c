#include<stdio.h>
#include<netdb.h>
#include<arpa/inet.h>
#include<sys/socket.h>
int main(){
    char hostname[500];
    struct hostent *host;
    printf("enter the host name");
    scanf("%99s",hostname);
    host=gethostbyname(hostname);
    if(host==NULL){
        printf("nothing");
    }
    else{
        printf("hostname %s",hostname);
        printf(inet_ntoa(*(struct in_addr*)host->h_addr));
    }
    return 0;
}