cmake_minimum_required(VERSION 3.12 FATAL_ERROR)
set(PROJECT_NAME editor)
project(${PROJECT_NAME} LANGUAGES CXX)

add_executable(${PROJECT_NAME}
    src/main.cpp
)

target_link_libraries(${PROJECT_NAME} engine_core)
target_compile_features(${PROJECT_NAME} PUBLIC cxx_std_17)

set_target_properties(${PROJECT_NAME} PROPERTIES RUNTIME_OUTPUT_DIRECTORY ${CMAKE_BINARY_DIR}/bin/)