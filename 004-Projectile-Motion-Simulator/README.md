# Projectile Motion Simulator

*(Original Turkish name: Eğik Atış Simülatörü)*

Prompts for a launch speed and launch angle, then computes and prints the classic
projectile-motion results:

- **Range** — horizontal distance traveled
- **Maximum height** — peak height reached
- **Time of flight** — total time in the air

## Build & run

```bash
cmake -S . -B build
cmake --build build
./build/projectile_motion_simulator
```

Enter the launch speed (m/s) and launch angle (degrees) in Turkish when prompted;
the results are printed below.
