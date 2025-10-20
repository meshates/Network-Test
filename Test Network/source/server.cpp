// server.cpp
// LM3 Socket Programming - File Transfer
// Authors: Minase Legesse & [Partner Name]

#include "Socket.h"
#include <fstream>
#include <iostream>

int main() {
    // Initialize Winsock
    if (!Socket::Init()) {
        std::cerr << "Failed to initialize Winsock." << std::endl;
        return -1;
    }

    // Create a TCP socket
    Socket server("tcp");

    // Bind to local IP and port
    if (!server.sock_bind("", 54000)) {
        std::cerr << "Bind failed." << std::endl;
        return -1;
    }

    // Listen for incoming connections
    if (!server.sock_listen(1)) {
        std::cerr << "Listen failed." << std::endl;
        return -1;
    }

    std::cout << "Server listening on port 54000..." << std::endl;

    // Accept a client connection
    Socket client = server.sock_accept();
    std::cout << "Client connected." << std::endl;

    // Step 1: Expect "Hello server"
    std::string msg = client.msg_recv();
    if (msg == "Hello server") {
        client.msg_send("Hello client");
    }


    Socket::Cleanup();
    return 0;
}
