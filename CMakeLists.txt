# 1. Set the minimum version (Fedora usually has 3.20+)
cmake_minimum_required(VERSION 3.10)

# 2. Name your project
project(clox C)

# 3. Power User Secret: Generate compile_commands.json for clangd
set(CMAKE_EXPORT_COMPILE_COMMANDS ON)

# 4. Standard flags: -Wall (Warnings), -g (Debug info)
add_compile_options(-Wall -Wextra -g)

# 5. Tell CMake where your headers are
include_directories(include)

# 6. Define the executable and its source files
# If your code is in a folder called 'src', use: src/main.c
file(GLOB SOURCES "src/*.c")
add_executable(my_app ${SOURCES})