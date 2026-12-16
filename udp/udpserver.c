#include<stdio.h>
#include<string.h>
#include<sys/socket.h>
#include<unistd.h>
#include<arpa/inet.h>
int main(){
    int sock;
    char msg[100]
    struct sockaddr_in server,client;
    socklen_t len=sizeof(client);
    sock=socket(AF_INET,SOCK_DGRAM,0);
    server.sin_family=AF_INET;
    server.sin_port=htons(8080);
    server.sin_addr.s_addr=INADDR_ANY;
    bind(sock,(struct sockaddr*)&server,size(server));
    recvfrom(sock,msg,sizeof(msg),0,(struct sockaddr*)&client,&len);
    msg[strcspn(msg,"\n")]='\0';
    if(strcmp(msg,"IDK"))==0{
        strcpy(msg,"I DONT KNOW");
    }
    sendto(sock,msg,strlen(msg)+1,0,(struct sockaddr*)&client,len);
    close(sock);
    return 0;
}