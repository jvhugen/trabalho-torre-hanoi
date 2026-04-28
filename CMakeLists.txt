cmake_minimum_required(VERSION 3.10)

project(TorreDeHanoi)

set(CMAKE_CXX_STANDARD 11)

include_directories(include)

add_executable(hanoi
    main.cpp
    src/hanoi.cpp
)

add_executable(test_hanoi
    tests/test_hanoi.cpp
    src/hanoi.cpp
)