#include <iostream>
#include "server.h"

int main() {
    Server server(8080);
    std::cout << "Starting C++ service on port " << server.port() << std::endl;
    server.run();
    return 0;
}
