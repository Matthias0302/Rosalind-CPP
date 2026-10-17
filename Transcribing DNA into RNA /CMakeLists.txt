cmake_minimum_required(VERSION 4.0)

project(Transcribing_DNA_To_RNA)

set(CMAKE_CXX_STANDARD 20)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

set(SOURCES
    main.cpp
    DNATranscriptor.cpp
)

add_executable(transcriptor ${SOURCES})
