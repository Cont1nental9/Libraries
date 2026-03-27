cmake_minimum_required(VERSION 3.30)
project(graphLibrary2)

set(CMAKE_CXX_STANDARD 23)

add_executable(graphLibrary2 main.cpp
        graph.h
        graph.cpp)
