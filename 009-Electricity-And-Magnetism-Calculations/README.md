# Electricity and Magnetism Calculations

*(Original Turkish name: Elektirik ve Manyetizma Hesaplamaları)*

A menu-driven calculator covering six areas of electricity and magnetism, each
implemented as its own class with its own submenu:

- **Kirchhoff** — Kirchhoff's circuit laws
- **Coulomb** — Coulomb's law (force between two charges)
- **Direnc** (Resistance) — Ohm's law, series/parallel resistance
- **Kapasitans** (Capacitance) — series/parallel capacitance, stored energy
- **ManyetikAlan** (Magnetic Field) — magnetic field calculations
- **ElektrikAlani** (Electric Field) — electric field and potential

## Build & run

```bash
cmake -S . -B build
cmake --build build
./build/electricity_magnetism_calculations
```

You'll get a main menu (in Turkish) to pick one of the six categories, then a
submenu of calculations within that category.
