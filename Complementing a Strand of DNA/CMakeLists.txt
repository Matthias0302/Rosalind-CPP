cmake_minimum_required(VERSION 4.0)

project(Complementing_strand_DNA)

set(CMAKE_CXX_STANDARD 20)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

set(SOURCES
    main.cpp
    DNAStrandCompletor.cpp
)

add_executable(completor ${SOURCES})
