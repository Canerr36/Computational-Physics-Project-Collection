cmake_minimum_required(VERSION 3.10)
project(ElectricityAndMagnetismCalculations CXX)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

add_executable(electricity_magnetism_calculations
    src/main.cpp
    src/Kirchhoff.cpp
    src/Coulomb.cpp
    src/Direnc.cpp
    src/Kapasitans.cpp
    src/ManyetikAlan.cpp
    src/ElektrikAlani.cpp
)

target_include_directories(electricity_magnetism_calculations PRIVATE include)
