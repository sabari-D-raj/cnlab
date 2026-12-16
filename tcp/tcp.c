#include<stdio.h>
#include<string.h>
#include<unistd.h>
#include<sys/socket.h>
#include<arpa/inet.h>
int main(){
      int sock,client,n,a[10][10];
      struct sockaddr_in server;
      sock=socket(AF_INET,SOCK_STREAM,0);
      server.sin_family=AF_INET;
      server.sin_port=htons(8080);
      server.sin_addr.s_addr=INADDR_ANY;
      bind(sock,(struct sockaddr*)&server,sizeof(server));
      listen(sock,5);
      client=accept(sock,NULL,NULL);
      recv(client,&n,sizeof(n),0)
      recv(client,a,sizeof(int)*n*n,0)
      int L=1,U=1,D=1;
      for(int i=0;i<n;i++){
            for(int j=0;j<n;j++){
                  if(i>j && a[i][j]!=0){
                        L=0;
                  }
                  if(i<j && a[i][j]!=0){
                        U=0;
                  }
                  if(i!=j && a[i][j]!=0){
                        D=0;
                  }
            }
      }
      if(U){
            printf("upper");
      }
      else if(L){
            printf("lower");
      }
      else if(D){
            printf("dia");
      }
      else{
            printf("general");
      }
      close(sock);
      return 0;


}