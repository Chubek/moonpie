cmake_minimum_required(VERSION 3.20)
project(Moonpie VERSION 1.0.0 LANGUAGES CXX C)

set(CMAKE_CXX_STANDARD 20)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_EXPORT_COMPILE_COMMANDS ON)

# Compiler flags
if(CMAKE_CXX_COMPILER_ID MATCHES "GNU|Clang")
    add_compile_options(-Wall -Wextra -march=native)
endif()

# Include directories
include_directories(${CMAKE_SOURCE_DIR}/include)

# External dependencies
find_package(CURL REQUIRED)
find_package(LibArchive REQUIRED)
find_package(yaml-cpp REQUIRED)

# Moonpie core library
add_library(moonpie INTERFACE)
target_include_directories(moonpie INTERFACE include)

# Ayda toolchain
add_subdirectory(tools/ayda)
add_subdirectory(tools/moonpie-igen)
add_subdirectory(tools/moonpie-disasm)

# Tests
enable_testing()
add_subdirectory(tests)

# Examples
add_subdirectory(examples)

# Stencils
add_subdirectory(stencils)
