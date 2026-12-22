cmake_minimum_required(VERSION 4.0)

project(Computing_GC_Content)

set(CMAKE_CXX_STANDARD 20)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

set(SOURCES
    main.cpp
    GCComputer.cpp
)

add_executable(gc_compute ${SOURCES})
