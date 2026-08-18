cmake_minimum_required(VERSION 3.28)
project(Logger)

set(CMAKE_CXX_STANDARD 17)

add_library(Logger SHARED Logger.cpp)

target_compile_definitions(Logger PRIVATE LOGGER_BUILDING_DLL)
