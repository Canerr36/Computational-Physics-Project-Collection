cmake_minimum_required(VERSION 3.10)
project(UnitConverter CXX)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

add_executable(unit_converter
    src/main.cpp
    src/uzunluk.cpp
    src/kutle.cpp
    src/hiz.cpp
    src/sicaklik.cpp
    src/aci.cpp
    src/enerji.cpp
)

target_include_directories(unit_converter PRIVATE include)
