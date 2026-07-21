cmake_minimum_required(VERSION 3.10)

project(Engine LANGUAGES C CXX)

set(PROJECT_SOURCE_FILES
    Engine.h
    Engine.cpp
    Application.h
    ../application.cpp
)

include_directories(${CMAKE_CURRENT_SOURCE_DIR})
add_library(${PROJECT_NAME} STATIC ${PROJECT_SOURCE_FILES})

# Add GLFW library
add_subdirectory(../thirdparty/glfw-3.4 "${CMAKE_CURRENT_BINARY_DIR}/glfw_build")
include_directories(../thirdparty/glfw-3.4/include)

# Use the bundled GLEW sources so the project builds even without a system GLEW install
add_library(glew STATIC ../thirdparty/glew/src/glew.c)
target_compile_definitions(glew PUBLIC GLEW_STATIC)
target_include_directories(glew PUBLIC ../thirdparty/glew/include)
target_link_libraries(glew PUBLIC ${CMAKE_DL_LIBS})

# Link all third party libraries
target_link_libraries(${PROJECT_NAME}
  PUBLIC glfw
  PRIVATE glew
)