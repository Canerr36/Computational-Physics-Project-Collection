# Collision Simulation

*(Original Turkish name: Çarpışma Simülasyonu)*

A menu-driven simulator for two-body collisions, with a separate mode for each
number of spatial dimensions:

- **1D** — elastic collision (both resulting velocities) and perfectly inelastic collision, along the x-axis
- **2D** — collision motion in the x-y plane
- **3D** — collision motion in the x-y-z plane

## Build & run

```bash
cmake -S . -B build
cmake --build build
./build/collision_simulation
```

You'll get a menu (in Turkish) to pick 1D, 2D, or 3D, then be prompted for the two
bodies' masses and velocities.
