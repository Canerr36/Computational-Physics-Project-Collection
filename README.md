# Computational Physics Project Collection

A collection of small, self-contained C++ console programs that model and simulate
classical and introductory quantum physics problems — kinematics, dynamics, energy,
electricity and magnetism, oscillators, collisions, projectile motion, and an N-body
gravity simulation.

> **Note on language:** All source code, build files, and this documentation are in
> English. However, every program's **console interface (menus, prompts, and printed
> results) is in Turkish**, since these were originally written as Turkish-language
> learning exercises. See each project's own README for a short translation of its menu.

## Projects

| # | Project | Summary |
|---|---------|---------|
| 000 | [Basic Differential and Integral Calculus](000-Basic-Differential-And-Integral-Calculus) | Numerical derivative and integral (Riemann sum) of a sample function |
| 001 | [Electron Superposition](001-Electron-Superposition) | Simple two-level quantum superposition state and measurement probabilities |
| 002 | [Physics Calculator](002-Physics-Calculator) | Menu-driven calculator for kinematics, dynamics, energy, and electricity formulas |
| 003 | [Unit Converter](003-Unit-Converter) | Converts length, mass, speed, temperature, angle, and energy units |
| 004 | [Projectile Motion Simulator](004-Projectile-Motion-Simulator) | Computes range, max height, and flight time for projectile motion |
| 005 | [Simple Pendulum Simulator](005-Simple-Pendulum-Simulator) | Time-steps a simple pendulum's angle using Euler integration |
| 006 | [Harmonic Oscillator](006-Harmonic-Oscillator) | Compares Euler vs. RK4 integration on a damped spring-mass system, exports CSV |
| 007 | [Collision Simulation](007-Collision-Simulation) | Elastic/inelastic collisions in 1D, 2D, and 3D |
| 008 | [N-Body Simulation](008-N-Body-Simulation) | Gravitational N-body simulation with Velocity Verlet integration, exports CSV |
| 009 | [Electricity and Magnetism Calculations](009-Electricity-And-Magnetism-Calculations) | Kirchhoff's laws, Coulomb's law, resistance, capacitance, magnetic and electric fields |

## Prerequisites

- A C++17 compiler (GCC, Clang, or MSVC)
- CMake 3.10 or newer

## Building everything

From the repository root:

```bash
cmake -S . -B build
cmake --build build
```

All executables are placed in `build/bin/`. Each project also builds fine as its own
independent CMake project if you only want one of them — see the instructions in that
project's README.

## Building a single project

```bash
cd 004-Projectile-Motion-Simulator
cmake -S . -B build
cmake --build build
./build/projectile_motion_simulator
```

## Repository layout

Each project follows one of two layouts:

- **Single-file projects** (000, 001, 005, 006): just a `main.cpp` and a `CMakeLists.txt`.
- **Multi-file projects** (002, 003, 004, 007, 008, 009): a `src/` folder with the
  `.cpp` files, an `include/` folder with the headers, and a `CMakeLists.txt`.

## Changes made while preparing this repository

This repository was reorganized from the original coursework/practice folder for a
cleaner GitHub layout. In the process:

- Project folder and file names were translated to English (menus and in-program text
  were intentionally left in Turkish — see the note above).
- A `CMakeLists.txt` was added for every project plus a root one that builds all of them.
- Prebuilt Windows `.exe` binaries, a byte-identical duplicate source file in
  `002-Physics-Calculator`, and a leftover generated CSV output in
  `008-N-Body-Simulation` were removed, since these don't belong in source control.
- Two `#include` statements in `008-N-Body-Simulation` referenced header files with the
  wrong letter case (`Simulation.h`/`Body.h` instead of the actual `simulation.h`/`body.h`).
  This built fine on Windows (case-insensitive filesystem) but fails on Linux/macOS, so
  the includes were corrected.
- `002-Physics-Calculator/src/Energy.cpp` was missing from the original archive (only
  its header existed), so the project could not link. A minimal implementation matching
  the existing header and the style of the other modules was added — see that project's
  README for details.

## License

This project is licensed under the **Non-Commercial Educational License**.

You are free to use, study, modify, and distribute the code for personal,
educational, academic, and other non-commercial purposes.

**Commercial use is not permitted without prior written permission from the
author.**

See the [LICENSE](LICENSE) file for the complete license terms.

