# Basic Differential and Integral Calculus

*(Original Turkish concept: temel türev ve integral hesabı)*

A minimal example of two core numerical calculus techniques applied to a sample
function f(x) = x²:

- **Numerical derivative** — finite-difference approximation `(f(x+h) - f(x)) / h`
- **Numerical integral** — Riemann sum over 10,000,000 steps from 0 to x

> The program has no interactive menu; it simply evaluates both at `x = 5` and
> prints the results. The printed labels ("Turev", "Integrali") are in Turkish.

## Build & run

```bash
cmake -S . -B build
cmake --build build
./build/basic_calculus
```

## Sample output

```
Turev : 10
Integrali :41.6667
```
