cmake_minimum_required(VERSION 3.10)
project(Ray_Tracing C)

set(CMAKE_C_STANDARD 11)

# Use pkg-config to find SDL2
find_package(PkgConfig REQUIRED)
pkg_check_modules(SDL2 REQUIRED sdl2)

include_directories(${SDL2_INCLUDE_DIRS})

# Replace "YourProjectName" with "Ray_Tracing"
add_executable(Ray_Tracing main.c)

# Replace "YourProjectName" with "Ray_Tracing"
target_link_libraries(Ray_Tracing ${SDL2_LIBRARIES} m)