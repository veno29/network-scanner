#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <arpa/inet.h>
#include <sys/socket.h>
#include <unistd.h> 

void print_banner() {
    printf("\n=====================================\n");
    printf("        VenoScanner v1.0\n");
    printf("    Network Scanner by K.Thomas\n");
    printf("=====================================\n\n");
}




int main(int argc, char *argv[]) {
    print_banner();
    char ip[100];
    int startport, endport;
    if (argc == 4) {
        strncpy(ip, argv[1], sizeof(ip)-1);
        startport = atoi(argv[2]);
        endport = atoi(argv[3]);
    } else {
        printf("Usage: %s <ip><startport><endport>\n", argv[0]);
        printf("Enter IP addresss to scan ");
        scanf("%99s", ip);
        printf("Enter start port: ");
        scanf("%d", &endport);
    }     
    
    int sock;
    struct sockaddr_in addr;
    addr.sin_family = AF_INET;

    printf("\nScanning %s from port %d to %d...\n", ip, startport, endport);

    for (int port = startport; port <= endport; port++) {
        sock = socket(AF_INET, SOCK_STREAM, 0);
        if (sock < 0) {
            perror("socket");
            exit(1);
        }
        addr.sin_port = htons(port);
        inet_pton(AF_INET, ip, &addr.sin_addr);

        if (connect(sock, (struct sockaddr*)&addr, sizeof(addr)) == 0) {
            printf("Port %d: OPEN\n", port);
       } else {
            printf("Port %d: CLOSED\n", port);
       }
       close(sock);
    }

    printf("\nScan complete.\n");
    return 0;
                      
}
