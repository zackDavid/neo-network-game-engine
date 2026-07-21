cmake_minimum_required(VERSION 3.10)
project(GameDevelopmentProject)

set(PROJECT_SOURCE_FILES
  source/main.cpp
)

include_directories(source)
add_executable(${PROJECT_NAME} ${PROJECT_SOURCE_FILES})

# Find OpenGL
find_package(OpenGL REQUIRED)

# Link all thirdparty libraries
target_link_libraries(${PROJECT_NAME}
    PRIVATE
    glfw
    glew
    OpenGL::GL
)
