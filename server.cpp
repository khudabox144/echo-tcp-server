#include <iostream>
#include <thread>
#include <vector>
#include <cstring>
#include <unistd.h>
#include <sys/socket.h>
#include <netinet/in.h>

void handleClient(int client_fd, int client_id) {
    char buffer[1024];
    std::cout << "Client " << client_id << " connected" << std::endl;
    
    while(true) {
        memset(buffer, 0, sizeof(buffer));
        int bytes = recv(client_fd, buffer, 1024, 0);
        
        if(bytes <= 0) {
            std::cout << "Client " << client_id << " disconnected" << std::endl;
            break;
        }
        
        std::cout << "Client " << client_id << " said: " << buffer;
        
        send(client_fd, buffer, bytes, 0);
    }
    
    close(client_fd);
}

int main() {
    int server_fd, client_fd;
    struct sockaddr_in address;
    int addrlen = sizeof(address);
    int client_id = 0;
    std::vector<std::thread> threads;
    
    server_fd = socket(AF_INET, SOCK_STREAM, 0);
    
    address.sin_family = AF_INET;
    address.sin_addr.s_addr = INADDR_ANY;
    address.sin_port = htons(8080);
    
    bind(server_fd, (struct sockaddr*)&address, sizeof(address));
    listen(server_fd, 5);
    
    std::cout << "Thread-based echo server on port 8080" << std::endl;
    
    while(true) {
        client_fd = accept(server_fd, (struct sockaddr*)&address, (socklen_t*)&addrlen);
        
        // Create thread for this client
        threads.emplace_back(handleClient, client_fd, ++client_id);
        
        // Detach thread so it runs independently
        threads.back().detach();
    }
    
    return 0;
}