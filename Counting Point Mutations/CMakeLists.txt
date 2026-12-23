cmake_minimum_required(VERSION 4.0)

project(Counting_Point_Mutations)

set(CMAKE_CXX_STANDARD 20)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

set(SOURCES
    main.cpp
    PointMutationsCounter.cpp
)

add_executable(counting_point_mutation ${SOURCES})
