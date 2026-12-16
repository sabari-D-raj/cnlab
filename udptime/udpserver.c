#include<stdio.h>
#include<string.h>
#include<time.h>
#include<arpa/inet.h>
#include<sys/socket.h>
#include<unistd.h>
int main(){
    int sock;
    time_t t;
    struct sockaddr_in server,client;
    socklen_t len=sizeof(client);
    char buffer[100];
    sock=socket(AF_INET,SOCK_DGRAM,0);
    server.sin_family=AF_INET;
    server.sin_port=htons(8080);
    server.sin_addr.s_addr=INADDR_ANY;
    bind(sock,(struct sockaddr*)&server,sizeof(server));
    while(1){
        recvfrom(sock,buffer,sizeof(buffer),0,(struct sockaddr*)&client,&len);
        t=time(NULL);
        strcpy(buffer,ctime(&t))
        sendto(sock,buffer,strlen(buffer)+1,0,(struct sockaddr*)&client,len);
    }
    close(sock);
    return 0;
}