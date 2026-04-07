cmake_minimum_required(VERSION 3.20)
project(cpp-service LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

find_package(Threads REQUIRED)

add_executable(service src/main.cpp src/server.cpp)
target_include_directories(service PRIVATE include)
target_link_libraries(service Threads::Threads)
