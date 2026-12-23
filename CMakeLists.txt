cmake_minimum_required(VERSION 3.16)
project(Cpp_Lab7_V15 LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_CXX_EXTENSIONS OFF)

add_executable(Cpp_Lab7_V15 main.cpp)
if(MSVC)
    target_compile_options(Cpp_Lab7_V15 PRIVATE /utf-8)
endif()
