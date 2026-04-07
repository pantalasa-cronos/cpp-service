#include "server.h"
#include <iostream>
#include <thread>
#include <chrono>

Server::Server(int port) : port_(port), running_(false) {}

void Server::run() {
    running_ = true;
    std::cout << "Server listening on port " << port_ << std::endl;
    // Simulate server loop
    while (running_) {
        std::this_thread::sleep_for(std::chrono::seconds(1));
        break; // Exit after one iteration for testing
    }
}

int Server::port() const {
    return port_;
}
