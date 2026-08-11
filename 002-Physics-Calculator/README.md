# Physics Calculator

A menu-driven console calculator covering four areas of introductory physics, each
implemented as its own class with its own submenu:

- **Kinematics** — velocity, acceleration, displacement, final velocity, projectile motion
- **Dynamics** — force, weight, momentum, friction, centripetal force
- **Energy** — kinetic energy, potential energy, elastic (spring) potential energy, work, power
- **Electricity** — voltage/current/resistance (Ohm's law), electrical power, series/parallel resistance

## Build & run

```bash
cmake -S . -B build
cmake --build build
./build/physics_calculator
```

You'll get a main menu (in Turkish) to pick one of the four categories, then a
submenu of calculations within that category — enter the requested values and the
result is printed.

## Note on this repository's version of the project

The original source archive included `include/Energy.h` (the class declaration) but
was **missing `src/Energy.cpp`** (the implementation) — the prebuilt `.exe` must have
been built from a version of the source that no longer matched what was exported. As
uploaded, the project could not compile. A minimal `Energy.cpp` was added here,
implementing the five methods declared in `Energy.h` in the same style as
`Kinematics.cpp` and `Dynamics.cpp`, so the project builds and runs correctly.

A byte-identical duplicate, `src/Electricity - Kopya.cpp` ("Kopya" = "Copy" in
Turkish), was also removed — it wasn't referenced by the build and only duplicated
`Electricity.cpp`.
