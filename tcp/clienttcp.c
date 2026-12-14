#include<stdio.h>
#include<string.h>
#include<arpa/inet.h>
#include<unistd.h>
int main(){
    int sock;
    struct sockaddr_in server;
    char buffer[100];
    sock=socket(AF_INET,SOCK_STREAM,0);
    server.sin_family=AF_INET;
    server.sin_port=htons(8080);
    server.sin_addr.s_addr=inet_addr("127.0.0.1");
    connect(sock,(struct sockaddr*)&server,sizeof(server))
    send(sock,"hi",12,0)
    recv(sock,buffer,sizeof(buffer),0);
    close(sock);
    return 0;
}