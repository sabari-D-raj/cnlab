#include<stdio.h>
#include<arpa/inet.h>
int main(){
    int s
    struct sockaddr_in server;
    socklen_t len=sizeof(server);
    char buffer[100];
    s=socket(AF_INET,SOCK_DGRAM,0);
    server.sin_family=AF_INET;
    server.sin_port=htons(8080);
    server.sin_addr.s_addr=inet_addr("127.0.0.1");
    sendto(s,"time",5,0,(struct sockaddr*)&server,&len);
    recvfrom(s,buffer,sizeof(buffer),(struct sockaddr*)&server,&len);
    buffer[99]='\0';
    print("%s",buffer);
    return 0;
}