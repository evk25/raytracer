cmake_minimum_required(VERSION 4.1.2)
project(raytracer)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

add_library(core 
  src/core.cc
  src/features/tuples.cc
  src/util.cc
)

target_include_directories(core PUBLIC include)

add_executable(raytracer src/main.cc)
target_link_libraries(raytracer PRIVATE core)

include(FetchContent)

FetchContent_Declare(
  Catch2
  GIT_REPOSITORY https://github.com/catchorg/Catch2.git
  GIT_TAG        v3.4.0 # Use a specific version
)

FetchContent_MakeAvailable(Catch2)

add_executable(unit_tests tests/test_main.cc)
target_link_libraries(unit_tests PRIVATE Catch2::Catch2WithMain core)
