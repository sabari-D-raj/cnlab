#include<stdio.h>
#include<stdlib.h>
#include<net/ethernet.h>
#include<netinet/in.h>
#include<arpa/inet.h>
#include<sys/socket.h>
int main(){
    int sock,count=0
    unsigned char buffer[65536];
    struct ethhdr*eth;
    sock=socket(AF_PACKET,SOCK_RAW,htons(ETH_P_ALL));
    while(1){
        int len=recv(sock,buffer,sizeof(buffer),0);
        if(len<sizeof(struct ethhdr)){
            continue;
        }
        count++;
        eth=(struct ethhdr*)buffer;
        printf("packetno:%d",count);
        printf("packetlen%d",len);
        for(int i=0;i<6;i++){
            printf("destination %02X",eth->h_dest[i]);
        }
        for(int i=0;i<6;i++){
            printf("source %02X",eth->h_source[i]);
        }
        printf("protocol 0x%04X",inet_ntohs(eth->h_proto));

    }
}