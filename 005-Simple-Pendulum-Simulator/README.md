# Simple Pendulum Simulator

*(Original Turkish name: Basit Sarkaç Simülatörü)*

Simulates a simple pendulum (length 1 m, starting angle 30°) for 3 seconds using
explicit Euler integration of the angular equation of motion

```
θ'' = -(g / L) * sin(θ)
```

and prints the angle every ~0.2 s.

## Build & run

```bash
cmake -S . -B build
cmake --build build
./build/simple_pendulum_simulator
```

## Sample output

```
t = 0 s,  aci = 29.9719 derece
t = 0.2 s,  aci = 23.7193 derece
t = 0.4 s,  aci = 8.71709 derece
...
```

("aci" = angle, "derece" = degrees.)
