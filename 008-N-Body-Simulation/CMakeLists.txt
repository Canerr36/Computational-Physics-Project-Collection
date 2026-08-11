cmake_minimum_required(VERSION 3.10)
project(NBodySimulation CXX)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

add_executable(n_body_simulation
    src/main.cpp
    src/simulation.cpp
)

target_include_directories(n_body_simulation PRIVATE include)
