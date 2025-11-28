#ifndef MESH_H
#define MESH_H

#include <glad/glad.h>
#include <vector>
#include "Shader.h"
#include <glm/glm.hpp>

struct Vertex {
    glm::vec3 Position;
    glm::vec3 Normal;
    glm::vec2 TexCoords;
};

class Mesh {
public:
    std::vector<Vertex>       vertices;
    std::vector<unsigned int> indices;
    unsigned int VAO;

    Mesh(std::vector<Vertex> vertices, std::vector<unsigned int> indices);
    void Draw(Shader &shader);

private:
    unsigned int VBO, EBO;
    void setupMesh();
};

#endif
