cmake_minimum_required(VERSION 3.10)
project(GameDevelopmentProject)

set(PROJECT_SOURCE_FILES
  source/main.cpp
)

include_directories(source)
add_executable(${PROJECT_NAME} ${PROJECT_SOURCE_FILES})

# Add GLFW library
add_subdirectory(thirdparty/glfw-3.4 "${CMAKE_CURRENT_BINARY_DIR}/glfw_build")
include_directories(thirdparty/glfw-3.4/include)

# Find OpenGL
find_package(OpenGL REQUIRED)

# Use the bundled GLEW sources so the project builds even without a system GLEW install
add_library(glew STATIC thirdparty/glew/src/glew.c)
target_compile_definitions(glew PUBLIC GLEW_STATIC)
target_include_directories(glew PUBLIC thirdparty/glew/include)
target_link_libraries(glew PUBLIC ${CMAKE_DL_LIBS})

# Link all thirdparty libraries
target_link_libraries(${PROJECT_NAME}
    PRIVATE
    glfw
    glew
    OpenGL::GL
)
