target_sources(${PROJECT_NAME}
PRIVATE
    ${CMAKE_CURRENT_SOURCE_DIR}/src/glad.c
)

target_include_directories(${PROJECT_NAME} PUBLIC include)