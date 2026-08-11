# Electron Superposition

*(Original Turkish name: Elektron Süperpozisyon)*

A tiny demonstration of a two-level quantum superposition state,

```
|ψ> = α|0> + β|1>
```

using `std::complex<double>`. The program sets an equal superposition
(α = β = 1/√2), checks that the state is normalized (|α|² + |β|² = 1), and prints
the measurement probabilities P(0) and P(1).

## Build & run

```bash
cmake -S . -B build
cmake --build build
./build/electron_superposition
```

## Sample output

```
Norm: 1
P(0) = 0.5, P(1) = 0.5
```
