cmake_minimum_required(VERSION 4.4)
project(Demo_CarClass)

set(CMAKE_CXX_STANDARD 26)

add_executable(Demo_CarClass main.cpp
        Car.h
        Car.cpp)
