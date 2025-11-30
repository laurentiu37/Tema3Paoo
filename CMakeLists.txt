cmake_minimum_required(VERSION 3.10)
project(DBProject)

set(CMAKE_CXX_STANDARD 17)

add_executable(DBProject
    main.cpp
    DBConnection.cpp
    DBConnectionHandle.cpp
)
