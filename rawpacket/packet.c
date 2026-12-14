#include<stdio.h>
#include<netpacket/packet.h>
#include<net/ethernet.h>
#include<sys/socket.h>
#include<unistd.h>
#include<arpa/inet.h>
int main(){
    char buffer[65536];
    int s,count=0;
    struct ethhdr *eth;
    s=socket(AF_PACKET,SOCK_RAW,htons(ETH_P_ALL));
    while(1){
        int len=recv(s,buffer,sizeof(buffer),0);
        if(len<0){
            continue;
        }
        count++;
        eth=(struct ethhdr*)buffer;
        printf("packet number%d",count);
        printf("packet len%d",len);
        for(int i=0;i<6;i++){
            printf("%02X:",eth->h_dest[i]);
        }
        for(int i=0;i<6;i++){
            printf("%02X:",eth->h_source[i]);
        }
        printf("0x%04X:",ntohs(eth->h_proto));
    }
    return 0;
    
}