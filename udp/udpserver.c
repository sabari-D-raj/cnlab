#include<stdio.h>
#include<string.h>
#include<arpa/inet.h>
int main(){
    int s,a[10][10],n,i,j;
    struct sockaddr_in server,client;
    socklen_t len=sizeof(client);
    s=socket(AF_INET,SOCK_DGRAM,0);
    server.sin_family=AF_INET;
    server.sin_port=htons(8080);
    server.sin_addr.s_addr=INADDR_ANY;
    bind(s,(struct sockaddr*)&server,sizeof(server));
    int U=1,L=1,D=1;
    recvfrom(s,&n,sizeof(n),(struct sockaddr*)&client,&len);
    recvfrom(s,a,n*n*sizeof(int),(struct sockaddr*)&client,&len);
    for(i=0;i<n;i++){
        for(j=0;j<n;j++){
            printf("%d",a[i][j]);
        }
    }
    for(i=0;i<n;i++){
        for(j=0;j<n;j++){
            if(i<j && a[i][j]!=0){
                L=0;
            }
            else if(i>j && a[i][j]!=0){
                U=0;
            }
            else if(i!=j && a[i][j]!=0){
                D=0;
            }
            else{
                printf("general matrix");
            }
        }

    }
    if(L){
        printf("LOWER");
    }
    if(U){
        printf("upper");
    }
    if(D){
        printf("DIGONAL");
    }
    close(s)
    return 0;
}