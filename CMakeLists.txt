cmake_minimum_required(VERSION 4.0)
project(lab05_exceptions_done)

set(CMAKE_CXX_STANDARD 26)

add_executable(lab05_exceptions_done main.cpp
        include/header.hpp
        src/deposit.cpp)
