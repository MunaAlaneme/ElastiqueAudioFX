cmake_minimum_required(VERSION 3.22)
project(sfzplane_port LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 20)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

add_library(sfzplane_core
    src/sample_type.cpp
    src/wave_format.cpp)

target_include_directories(sfzplane_core PUBLIC include)
target_compile_options(sfzplane_core PRIVATE -Wall -Wextra -Wpedantic)

enable_testing()

add_executable(test_wave_format tests/test_wave_format.cpp)
target_link_libraries(test_wave_format PRIVATE sfzplane_core)
add_test(NAME wave_format COMMAND test_wave_format)
