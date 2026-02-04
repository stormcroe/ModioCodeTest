cmake_minimum_required(VERSION 3.10.0)
project(ModIOCodeTest VERSION 0.1.0 LANGUAGES C CXX)
set (CMAKE_CXX_STANDARD 20)
add_subdirectory(include/CodeTestLibrary)

add_subdirectory(source/CodeTestApp)

include(CTest)
enable_testing()
