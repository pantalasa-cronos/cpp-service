#pragma once

class Server {
public:
    explicit Server(int port);
    void run();
    int port() const;
private:
    int port_;
    bool running_;
};
