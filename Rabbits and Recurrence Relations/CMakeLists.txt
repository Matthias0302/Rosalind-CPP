cmake_minimum_required(VERSION 4.0)

project(Rabbit_Recurrence_relation)

set(CMAKE_CXX_STANDARD 20)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

set(SOURCES
    main.cpp
    SequenceCalculator.cpp
)

add_executable(completor ${SOURCES})
