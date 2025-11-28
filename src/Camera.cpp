#include "Camera.h"

Camera::Camera(glm::vec3 position, glm::vec3 up) : Front(glm::vec3(0.0f, 0.0f, -1.0f)), MovementSpeed(SPEED), MouseSensitivity(SENSITIVITY), Zoom(ZOOM)
{
    Position = position;
    WorldUp = up;
    orientation = glm::quat(1.0f, 0.0f, 0.0f, 0.0f);
    updateCameraVectors();
}

Camera::Camera(glm::vec3 position, glm::vec3 up, glm::vec3 target) : MovementSpeed(SPEED), MouseSensitivity(SENSITIVITY), Zoom(ZOOM)
{
    Position = position;
    WorldUp = up;
    lookAt(target);
}

glm::mat4 Camera::GetViewMatrix()
{
    return glm::lookAt(Position, Position + Front, Up);
}

void Camera::ProcessKeyboard(Camera_Movement direction, float deltaTime)
{
    float velocity = MovementSpeed * deltaTime;
    if (direction == FORWARD)
        Position += Front * velocity;
    if (direction == BACKWARD)
        Position -= Front * velocity;
    if (direction == LEFT)
        Position -= Right * velocity;
    if (direction == RIGHT)
        Position += Right * velocity;
}

void Camera::ProcessMouseMovement(float xoffset, float yoffset)
{
    xoffset *= MouseSensitivity;
    yoffset *= MouseSensitivity;

    glm::quat yaw = glm::angleAxis(glm::radians(-xoffset), Up);
    glm::quat pitch = glm::angleAxis(glm::radians(-yoffset), Right);

    orientation = yaw * orientation * pitch;
    
    updateCameraVectors();
}

void Camera::ProcessMouseScroll(float yoffset)
{
    Zoom -= (float)yoffset;
    if (Zoom < 1.0f)
        Zoom = 1.0f;
    if (Zoom > 45.0f)
        Zoom = 45.0f;
}

void Camera::ProcessKeyboardRotation(Camera_Movement direction, float deltaTime)
{
    float angle = 50.0f * deltaTime; // degrees per second
    glm::quat rotation;
    if (direction == ROTATE_LEFT) {
        rotation = glm::angleAxis(glm::radians(angle), WorldUp);
    } else if (direction == ROTATE_RIGHT) {
        rotation = glm::angleAxis(glm::radians(-angle), WorldUp);
    } else if (direction == ROTATE_UP) {
        rotation = glm::angleAxis(glm::radians(angle), Right);
    } else if (direction == ROTATE_DOWN) {
        rotation = glm::angleAxis(glm::radians(-angle), Right);
    }
    orientation = rotation * orientation;
    updateCameraVectors();
}

void Camera::updateCameraVectors()
{
    Front = orientation * glm::vec3(0.0f, 0.0f, -1.0f);
    Right = orientation * glm::vec3(1.0f, 0.0f, 0.0f);
    Up    = orientation * glm::vec3(0.0f, 1.0f, 0.0f);
}

void Camera::lookAt(glm::vec3 target)
{
    Front = glm::normalize(target - Position);
    orientation = glm::quatLookAt(Front, WorldUp);
    updateCameraVectors();
}
