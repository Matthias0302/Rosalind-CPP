cmake_minimum_required(VERSION 4.0)

project(Counting_DNA_Nucleotides)

set(CMAKE_CXX_STANDARD 20)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

set(SOURCES
    main.cpp
    NucleotidesCounter.cpp
)

add_executable(counter ${SOURCES})