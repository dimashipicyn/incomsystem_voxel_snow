# GEMINI.md

This file provides context for the Gemini AI agent to understand and assist with this project.

## Project Overview

This is a C++ project named "VoxelSnow" that uses CMake for building. It utilizes the GLFW3 library for windowing and input, and the GLM library for mathematics. The main source code is located in the `src` directory.

## Building and Running

The project can be built and run using the following commands:

1.  Create a `build` directory:
    ```bash
    mkdir build
    ```

2.  Run `cmake` from the `build` directory:
    ```bash
    cd build
    cmake ..
    ```

3.  Run `make` to compile the project:
    ```bash
    make
    ```

4.  Run the executable:
    ```bash
    ./VoxelSnow
    ```

## Development Conventions

*   The project uses C++17.
*   CMake is used for building the project.
*   Dependencies are managed through `find_package` in CMake.