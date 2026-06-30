cmake_minimum_required(VERSION 4.2)
project(c867Project)

set(CMAKE_CXX_STANDARD 14)

include_directories(.)

add_executable(c867Project
        degree.h
        main.cpp
        roster.cpp
        roster.h
        student.cpp
        student.h)
