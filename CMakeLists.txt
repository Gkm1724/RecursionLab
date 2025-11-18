cmake_minimum_required(VERSION 4.0)
project(RecursionLabStarter_main)

set(CMAKE_CXX_STANDARD 14)

include_directories(RecursionLabStarter-main)

add_executable(RecursionLabStarter_main
        RecursionLabStarter-main/main.cpp
        RecursionLabStarter-main/recursiveFunctions.cpp
        RecursionLabStarter-main/recursiveFunctions.h)
