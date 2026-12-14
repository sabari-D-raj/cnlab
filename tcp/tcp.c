#include<stdio.h>
#include<string.h>
#include<unistd.h>
#include<arpa/inet.h>
int main(){
      int s,c;
      struct sockaddr_in server;
      char buffer[100];
      s=socket(AF_INET,SOCK_STREAM,0)
      server.sin_family=AF_INET;
      server.sin_port=htons(8080);
      server.sin_addr.s_addr=INADDR_ANY;
      bind(s,(struct sockaddr*)&server,sizeof(server));
      listen(s,5);
      c=accept(s,NULL,NULL);
      recv(c,buffer,sizeof(buffer)-1,0)
      buffer[99]="\0"
      printf("%s",buffer)
      send(c,"Hi client",12,0);
      close(s);
      close(c);
      return 0;

}