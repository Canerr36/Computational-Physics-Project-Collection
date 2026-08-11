cmake_minimum_required(VERSION 3.10)
project(ProjectileMotionSimulator CXX)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

add_executable(projectile_motion_simulator
    src/main.cpp
    src/egikAtis.cpp
)

target_include_directories(projectile_motion_simulator PRIVATE include)
