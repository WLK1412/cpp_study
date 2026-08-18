cmake_minimum_required(VERSION 3.28)
project(sfinae)

set(CMAKE_CXX_STANDARD 20)

add_executable(sfinae main.cpp
        sfinae.cpp
        sfinae.h)
