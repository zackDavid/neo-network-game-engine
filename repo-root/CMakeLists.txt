cmake_minimum_required(VERSION 3.10)
project(GameDevelopmentProject LANGUAGES C CXX)

set(PROJECT_SOURCE_FILES
  source/main.cpp
)

include_directories(source)
add_executable(${PROJECT_NAME} ${PROJECT_SOURCE_FILES})

# Add Engine module
add_subdirectory(engine/source "${CMAKE_CURRENT_BINARY_DIR}/engine_build")

# Link Engine library
target_link_libraries(${PROJECT_NAME} PRIVATE Engine)


