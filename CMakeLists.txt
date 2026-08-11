cmake_minimum_required(VERSION 3.10)
project(ComputationalPhysicsProjectCollection CXX)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

# Place all built executables in a single bin/ folder for convenience
set(CMAKE_RUNTIME_OUTPUT_DIRECTORY ${CMAKE_BINARY_DIR}/bin)

add_subdirectory("000-Basic-Differential-And-Integral-Calculus")
add_subdirectory("001-Electron-Superposition")
add_subdirectory("002-Physics-Calculator")
add_subdirectory("003-Unit-Converter")
add_subdirectory("004-Projectile-Motion-Simulator")
add_subdirectory("005-Simple-Pendulum-Simulator")
add_subdirectory("006-Harmonic-Oscillator")
add_subdirectory("007-Collision-Simulation")
add_subdirectory("008-N-Body-Simulation")
add_subdirectory("009-Electricity-And-Magnetism-Calculations")
