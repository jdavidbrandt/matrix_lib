cmake_minimum_required(VERSION 3.10)

project(matrix_solver)

find_package(fmt CONFIG REQUIRED)

add_executable(matrix_solver main.cpp)

target_link_libraries(matrix_solver PRIVATE fmt::fmt)

set(CMAKE_C_FLAGS_DEBUG "-g -DDEBUG")

set(CMAKE_CXX_FLAGS_DEBUG "-g -DDEBUG")
