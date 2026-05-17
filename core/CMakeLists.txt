cmake_minimum_required(VERSION 3.12 FATAL_ERROR)
set(PROJECT_NAME engine_core)
project(${PROJECT_NAME} LANGUAGES CXX)

set(CORE_PUBLIC_INCLUDES
    include/engine_core/Application.hpp
    include/engine_core/Log.hpp
)

set(CORE_PRIVATE_SOURCES
    src/engine_core/Application.cpp
    src/engine_core/Log.cpp
    src/engine_core/Window.cpp
)

add_library(${PROJECT_NAME} STATIC
    ${CORE_PUBLIC_INCLUDES}
    ${CORE_PRIVATE_SOURCES} 
)

target_include_directories(${PROJECT_NAME} PUBLIC include/)
target_compile_features(${PROJECT_NAME} PUBLIC cxx_std_17)

# add glfw
add_subdirectory(../external/glfw ${CMAKE_CURRENT_BINARY_DIR}/glfw)
target_link_libraries(${PROJECT_NAME} PRIVATE glfw)

#add spdlog
add_subdirectory(../external/spdlog ${CMAKE_CURRENT_BINARY_DIR}/spdlog)
target_link_libraries(${PROJECT_NAME} PRIVATE spdlog)

# add glad
add_subdirectory(../external/glad ${CMAKE_CURRENT_BINARY_DIR}/glad)
target_link_libraries(${PROJECT_NAME} PRIVATE glad)