cmake_minimum_required(VERSION 3.10)
project(CollisionSimulation CXX)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

add_executable(collision_simulation
    src/main.cpp
    src/BirBoyuttaCarpisma.cpp
    src/IkiBoyuttaCarpisma.cpp
    src/UcBoyuttaCarpisma.cpp
)

target_include_directories(collision_simulation PRIVATE include)
