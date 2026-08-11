# Unit Converter

*(Original Turkish name: Birim Çevirici)*

A menu-driven unit converter covering six categories, each implemented as its own
class:

- **Length** — km, miles, meters, feet
- **Mass** — kg, pounds
- **Speed** — km/h, m/s
- **Temperature** — Celsius, Fahrenheit, Kelvin
- **Angle** — degrees, radians
- **Energy** — joules, calories

## Build & run

```bash
cmake -S . -B build
cmake --build build
./build/unit_converter
```

You'll get a main menu (in Turkish) to pick a category, then be prompted for a value
and the units to convert between.
