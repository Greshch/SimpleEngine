cmake_minimum_required(VERSION 3.12 FATAL_ERROR)
set(PROJECT_NAME engine_core)
project(${PROJECT_NAME} LANGUAGES CXX)

add_library(${PROJECT_NAME} STATIC
    src/engine_core/utils/test.cpp
    include/engine_core/utils/test.hpp
)

target_include_directories(${PROJECT_NAME} PUBLIC include/)
target_compile_features(${PROJECT_NAME} PUBLIC cxx_std_17)

# add glfw
add_subdirectory(../external/glfw ${CMAKE_CURRENT_BINARY_DIR}/glfw)
target_link_libraries(${PROJECT_NAME} PRIVATE glfw)