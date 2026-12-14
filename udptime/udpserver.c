#include<stdio.h>
#include<string.h>
#include<time.h>
#include<arpa/inet.h>
int main(){
    int s;
    struct sockaddr_in server,client;
    socklen_t len=sizeof(client);
    char buffer[100];
    time_t t;
    s=socket(AF_INET,SOCK_DGRAM,0);
    server.sin_family=AF_INET;
    server.sin_port=htons(8080);
    server.sin_addr.s_addr=INADDR_ANY;
    bind(s,(struct sockaddr*)&server,sizeof(server));
    while(1){
        recvfrom(s,buffer,sizeof(buffer),0,(struct sockaddr*)&client,&len);
        t=time(NULL);
        strcpy(buffer,ctime(&t));
        sendto(s,buffer,sizeof(buffer)+1,0,(struct sockaddr*)&client,&len);
        printf("connected");
    }
    return 0;
}