# Harmonic Oscillator

*(Original concept: sönümlü yay-kütle sistemi — damped spring-mass system)*

Solves a damped harmonic oscillator, `m*x'' + c*x' + k*x = 0`, with two different
numerical integrators and compares how well each conserves total mechanical energy:

- **Euler method** — simple, but leaks/gains energy over time
- **Runge-Kutta 4 (RK4)** — far more stable and accurate

Both integrators run over the same 10-second simulation and the results (position
and total energy for each method, at every step) are written to `sonuclar.csv`
("sonuclar" = results) in the working directory, so you can plot and compare them
in Excel, Python, etc.

## Build & run

```bash
cmake -S . -B build
cmake --build build
./build/harmonic_oscillator
cat sonuclar.csv   # t, x_euler, x_rk4, energy_euler, energy_rk4
```

The program prints a short summary to the console (in Turkish) explaining what to
expect when you open the CSV: the Euler solution's energy will visibly drift, while
the RK4 solution's stays nearly constant.
