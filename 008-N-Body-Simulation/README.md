# N-Body Simulation

*(Original Turkish name: N Cisim Simülasyonu)*

A gravitational N-body simulation using Velocity Verlet integration and a softened
gravitational potential (to avoid numerical blow-up when bodies pass close to each
other). The included `main.cpp` sets up a small toy system — a central mass and two
orbiting bodies — using an arbitrary ("toy") unit system where `G = 1`.

The simulation runs for 20,000 steps and writes every 50th step's positions to
`orbits.csv` (`step,name,x,y,z`) in the working directory, so you can plot the
orbits afterward.

## Build & run

```bash
cmake -S . -B build
cmake --build build
./build/n_body_simulation
cat orbits.csv
```

## Note on this repository's version of the project

The original archive's `#include` directives referenced `Simulation.h` and `Body.h`,
but the actual header files are named `simulation.h` and `body.h`. This built fine on
Windows (whose filesystem ignores letter case) but fails on Linux/macOS, where file
names are case-sensitive — the includes were corrected to match the real file names.

A leftover `DATA/orbits.csv` from a previous run was also removed, since the program
regenerates that file itself and it shouldn't be committed to source control (see
`.gitignore` at the repo root).
