cmake_minimum_required(VERSION 3.10)
project(EffectiveCppItem13_14 LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

include_directories(inc)

add_executable(tema src/main.cpp)