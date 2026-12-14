#include<stdio.h>
#include<string.h>
#include<arpa/inet.h>
int main(){
    int s,n,i,j,a[10][10];
    struct sockaddr_in server;
    s=socket(AF_INET,SOCK_DGRAM,0);
    server.sin_family=AF_INET;
    server.sin_port=htons(8080);
    server.sin_addr.a_addr=inet_addr("127.0.0.1");
    printf("enter the size");
    scanf("%d",&n);
    printf("enter the matrix");
    for(i=0;i<n;i++){
        for(j=0;j<n;j++){
            scanf("%d",&a[i][j])
        }
    }
    sendto(s,&n,sizeof(n),(struct sockaddr*)&server,sizeof(server));
    sendto(s,a,n*n*sizeof(int),(struct sockaddr*)&server,sizeof(server));
    close(s);
}