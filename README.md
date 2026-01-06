# 2D Ray Casting Simulation

This project implements a 2D ray casting simulation using SDL2. It demonstrates the concept of casting rays from a source and detecting intersections with objects in a 2D environment.

## Features

-   Interactive 2D environment.
-   A light source (circle) that follows the mouse cursor.
-   Rays cast from the light source in all directions.
-   Collision detection with a static circular object.
-   Rays stop upon collision or when reaching the screen boundaries.

## Technologies Used

-   **C Language**: The core logic of the simulation.
-   **SDL2**: Simple DirectMedia Layer for graphics rendering and event handling.

## Build and Run

To build and run this project, you will need to have SDL2 development libraries installed on your system.

### Prerequisites

-   `SDL2` development libraries.

### Compilation

Navigate to the project root directory in your terminal and run `make`:

```bash
make
```

### Execution

After successful compilation, an executable named `main` (or `main.exe` on Windows) will be created. Run it using:

```bash
./main
```

## How to Interact

-   Click and move your mouse to control the light source.
-   Observe the rays interacting with the static circle and screen edges.
