cmake_minimum_required(VERSION 4.0)
project(lab_07_file_stream)

set(CMAKE_CXX_STANDARD 26)

add_executable(lab_07_file_stream main.cpp
        include/header.hpp
        src/taskone.cpp
        src/tasktwo.cpp
        src/taskthree.cpp)
