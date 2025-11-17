# CMake Build File
cmake_minimum_required(VERSION 3.5)
project(cpp-nix)
set(CMAKE_CXX_STANDARD 23)

#set(CMAKE_RUNTIME_OUTPUT_DIRECTORY ${CMAKE_CURRENT_SOURCE_DIR}/bin)

set(SOURCE_FILES main.cpp math/sum.cpp math/product.cpp)
add_executable(${PROJECT_NAME} ${SOURCE_FILES})
