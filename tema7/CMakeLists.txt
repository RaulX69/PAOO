cmake_minimum_required(VERSION 3.16)
project(tema7 VERSION 1.0 LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_CXX_EXTENSIONS OFF)

add_executable(tema7
    src/main.cpp
    src/Vehicle.cpp
    src/Car.cpp
    src/Truck.cpp
)

target_include_directories(tema7 PRIVATE
    ${PROJECT_SOURCE_DIR}/include
)