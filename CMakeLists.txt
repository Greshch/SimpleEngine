cmake_minimum_required(VERSION 3.12 FATAL_ERROR)
set(PROJECT_NAME engine)
project(${PROJECT_NAME} LANGUAGES CXX)

# add core library
add_subdirectory(core)

# add client library
add_subdirectory(editor)