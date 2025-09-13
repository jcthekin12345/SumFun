cmake_minimum_required(VERSION 4.0)
project(SumFun)

set(CMAKE_CXX_STANDARD 26)

add_executable(SumFun main.cpp
        solution.cpp)
find_package(fmt CONFIG REQUIRED)
target_link_libraries(${PROJECT_NAME} PRIVATE fmt::fmt)