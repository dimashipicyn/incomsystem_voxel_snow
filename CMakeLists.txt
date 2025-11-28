cmake_minimum_required(VERSION 3.10)
project(VoxelSnow C CXX)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_CXX_COMPILER g++)
set(CMAKE_C_COMPILER gcc)

add_executable(${PROJECT_NAME} src/main.cpp src/Shader.cpp src/Mesh.cpp src/Camera.cpp)

find_package(glfw3 REQUIRED)
find_package(OpenGL REQUIRED)
find_package(glm REQUIRED)

target_link_libraries(${PROJECT_NAME} PRIVATE glfw OpenGL::GL glm::glm ${CMAKE_DL_LIBS})
target_include_directories(${PROJECT_NAME} PRIVATE .)

add_subdirectory(glad)
