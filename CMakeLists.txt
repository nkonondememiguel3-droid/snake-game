cmake_minimum_required(VERSION 3.20)
project(snake-game C)

set(CMAKE_C_STANDARD 99)
set(CMAKE_C_STANDARD_REQUIRED ON)
set(CMAKE_C_EXTENSIONS OFF)
set(CMAKE_EXPORT_COMPILE_COMMANDS ON)

find_package(SDL3 REQUIRED)

add_executable(${PROJECT_NAME} main.c
    snake.c)

target_include_directories(${PROJECT_NAME} PRIVATE "${CMAKE_CURRENT_SOURCE_DIR}/include")
target_link_libraries(${PROJECT_NAME} PRIVATE SDL3)
target_compile_options(${PROJECT_NAME} PRIVATE -Wall -Wextra -Wpedantic)

