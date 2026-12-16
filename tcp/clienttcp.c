#include<stdio.h>
#include<string.h>
#include<unistd.h>
#include<sys/socket.h>
#include<arpa/inet.h>
int main(){
    int sock,n,a[10][10];
    struct sockaddr_in server;
    sock=socket(AF_INET,SOCK_STREAM,0);
    server.sin_family=AF_INET;
    server.sin_port=htons(8080);
    server.sin_addr.s_addr=inet_addr("127.0.0.1");
    connect(sock,(struct sockaddr*)&server,sizeof(server));
    printf("enter the number");
    scanf("%d",&n);
    printf("enter the matrix");
    for(int i=0;i<n;i++){
        for(int j=0;j<n;j++){
            scanf("%d",&a[i][j]);
        }
    }
    send(sock,&n,sizeof(n),0);
    send(sock,a,sizeof(int)*n*n,0);
    close(sock);
    return 0;
}