cmake_minimum_required(VERSION 3.31)
project(quick_external_sort)

set(CMAKE_CXX_STANDARD 23)

add_executable(quick_external_sort main.cpp
        sorting.cpp)

target_link_libraries(quick_external_sort PRIVATE stdc++exp)
