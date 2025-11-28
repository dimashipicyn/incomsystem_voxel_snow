# VoxelSnow

A C++ project using CMake, GLFW3, and GLM.

## Prerequisites

Before building the project, you need to install the following dependencies.

For Debian-based systems (like Ubuntu), you can use the following command:

```bash
sudo apt-get update && sudo apt-get install -y xorg-dev libglu1-mesa-dev libglfw3-dev libglm-dev ninja-build
```

This project now requires `glfw3` and `glm` to be installed on your system.

## How to build and run

1.  Create a `build` directory:
    ```bash
    mkdir build
    ```

2.  Run `cmake` from the `build` directory:
    ```bash
    cd build
    cmake ..
    ```

3.  Run `ninja` to compile the project:
    ```bash
    ninja
    ```

4.  Run the executable:
    ```bash
    ./VoxelSnow
    ```
