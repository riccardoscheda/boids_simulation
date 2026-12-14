# Flocking Simulation (Boids Algorithm)


<p align="center">
  <img src="./output.gif" alt="Boids flocking simulation" width="800">
</p>


This is a C++ implementation of a 3D flocking simulation based on Craig Reynolds' Boids algorithm. The simulation shows hundreds of particles (boids) moving in a coordinated manner following simple rules that mimic the behavior of bird flocks. 


## Features

- 3D visualization using OpenGL
- Interactive controls for rotating, zooming, and adjusting simulation parameters
- Real-time physics simulation with adjustable weights for different behavioral rules
- Graphical user interface built with FLTK

## Requirements

- C++ compiler (g++)
- FLTK development libraries (libfltk-dev)
- OpenGL development libraries
- GLUT development libraries

## Installation

### Ubuntu/Debian:
```bash
sudo apt-get update
sudo apt-get install g++ libfltk1.3-dev libglu1-mesa-dev freeglut3-dev
```

### Fedora:
```bash
sudo dnf install gcc-c++ fltk-devel mesa-libGLU-devel freeglut-devel
```

### Arch Linux:
```bash
sudo pacman -S gcc fltk glu freeglut
```

## Building

Compile the program with the following command:

```bash
g++ -o flocking *.cpp -lfltk -lGL -lGLU -lglut -lm
```

## Running

After building, simply run the executable:

```bash
./flocking
```

## Controls

Once the simulation is running, you can interact with it using the sliders on the right panel:

- **Rotate X/Y/Z**: Rotate the view around each axis
- **Zoom**: Adjust the camera distance
- **Cohesion**: Weight of the cohesion rule (tendency to move toward the center of local flockmates)
- **Alignment**: Weight of the alignment rule (tendency to align velocity with local flockmates)
- **Spacing**: Weight of the separation rule (tendency to avoid crowding local flockmates)
- **Exit**: Close the application

## How It Works

Each boid follows four simple rules:

1. **Separation**: Steer to avoid crowding local flockmates
2. **Alignment**: Steer towards the average heading of local flockmates
3. **Cohesion**: Steer to move toward the average position of local flockmates
4. **Containment**: Stay within the simulation boundaries

These simple rules combined produce complex, lifelike emergent behavior that resembles natural flocking phenomena.

## Authors

* **Alessandro d'Agostino** [git](https://github.com/AlessandrodAgostino/)
* **Mattia Ceccarelli** [git](https://github.com/Mat092)
* **Riccardo Scheda** [git](https://github.com/riccardoscheda)

This project was developed in 2018 for the Complex Systems course at the Physics Department of the University of Bologna. The code is unchanged since then and contains no LLM-generated modifications.

