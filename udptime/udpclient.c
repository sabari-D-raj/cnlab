#include<stdio.h>
#include<string.h>
#include<arpa/inet.h>
#include<sys/socket.h>
#include<unistd.h>
int main(){
    int sock;
    char buffer[100]="TIME";
    struct sockaddr_in server;
    socklen_t len=sizeof(server);
    sock=socket(AF_INET,SOCK_DGRAM,0);
    server.sin_family=AF_INET;
    server.sin_port=htons(8080);
    server.sin_addr.s_addr=inet_addr("127.0.0.1");
    sendto(sock,buffer,strlen(buffer)+1,0,(struct sockaddr*)&server,len);
    recvfrom(sock,buffer,sizeof(buffer),0,(struct sockaddr*)&server,&len);
    printf("%s",buffer);
    close(sock);
    return 0;
}