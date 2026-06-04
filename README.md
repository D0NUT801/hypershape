# Hypershape — 10-Dimensional Hypercube Visualiser

An interactive real-time visualiser for a 10-dimensional hypercube (10-cube),
written in C++ using raw OpenGL and Win32.

## What it does

Generates all 2^10 = 1024 vertices of a 10-dimensional hypercube, applies
n-dimensional rotation matrices across selectable dimensional planes,
then projects the result down to 3D via repeated stereographic projection
for real-time rendering.

## How it works

- `vec10` — a custom 10-component vector class using `__float128` precision
- Rotation is applied as a full 10x10 rotation matrix targeting any two axes
- After rotation, dimensions are collapsed one by one using stereographic projection:
  each higher dimension is divided out as `p / (1 - p.dim)` until only x, y, z remain
- Colour is mapped from the remaining higher-dimensional components (w, u, v)
  giving each point a colour based on its position in the collapsed dimensions
- Edge detection via `points connections.cpp` finds adjacent vertices
  (those exactly 1 unit apart in 10D space) to draw the hypercube's edges

## Controls

| Key | Action |
|-----|--------|
| Space | Toggle rotation |
| Tab | Cycle through 9 rotation modes (2D up to 9D simultaneous rotations) |
| Left / Right arrows | Manual rotation offset |
| + | Toggle edge rendering |
| Escape | Exit |

## Rotation modes

- Mode 2 — single plane rotation (XY)
- Mode 3 — two simultaneous planes
- Mode 4 through 10 — up to 7 simultaneous rotation planes across different dimensional axes

## Build

Requires GCC with OpenGL and GLU on Windows.

```bash
run.bat
```

Or manually:
```bash
g++ -o program.exe program.cpp funcs.cpp -lopengl32 -lgdi32 -lglu32
program.exe
```

## Files

- `funcs.h` — `vec10` class: 10D vector math, rotation, dot product, distance, normalisation
- `funcs.cpp` — rotation matrix implementation
- `program.cpp` — OpenGL window, input handling, render loop, stereographic projection
- `points connections.cpp` — precomputes adjacent vertex pairs for edge rendering