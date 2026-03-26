cmake_minimum_required(VERSION 3.30)
project(graphLibrary)

set(CMAKE_CXX_STANDARD 23)

add_executable(graphLibrary cmake-build-debug/main.cpp
        cmake-build-debug/graph.h
        cmake-build-debug/graph.cpp)
