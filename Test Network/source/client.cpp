// client.cpp
// LM3 Socket Programming - File Transfer
// Authors: Minase Legesse & [Partner Name]

#include "Socket.h"
#include <iostream>
#include <string>

int main() {
    // Initialize Winsock
    if (!Socket::Init()) {
        std::cerr << "Failed to initialize Winsock." << std::endl;
        return -1;
    }

    Socket client("tcp");

    std::string serverIP = "127.0.0.1"; // replace with server machine IP
    if (!client.sock_connect(serverIP, 54000)) {
        std::cerr << "Failed to connect to server." << std::endl;
        return -1;
    }

    std::cout << "Connected to server." << std::endl;

    // Step 1
    client.msg_send("Hello server");
    std::cout << "Server: " << client.msg_recv() << std::endl;

    Socket::Cleanup();
    return 0;
}
