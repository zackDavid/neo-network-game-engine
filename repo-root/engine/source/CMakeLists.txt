cmake_minimum_version(VERSION 3.10)

project(Engine)

set(PROJECT _SOURCE_FILES
    source /Engine.h
    source /ENgine.cpp
    source /Application.h
    source /Application.cpp

)

include_directories(source)
add_library(${PROJECT_NAME} ${PROJECT_SOURCE_FILES})

# Add GLFW library
add_subdirectory(thirdparty/glfw-3.4 "${CMAKE_CURRENT_BINARY_DIR}/glfw_build")
include_directories(thirdparty/glfw-3.4/include)

# Use GLEW library
add_library(glew STATIC thirdparty/glew/src/glew.c)
target_compile_definitions(glew PUBLIC GLEW_STATIC)
target_include_directories(glew PUBLIC thirdparty/glew/include)
target_link_libraries(glew PUBLIC ${CMAKE_DL_LIBS})