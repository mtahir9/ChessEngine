cmake_minimum_required(VERSION 3.22)

project(ChessEngine
    VERSION 0.1.0
    LANGUAGES C CXX
)

# C++ configuration
set(CMAKE_CXX_STANDARD 20)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_CXX_EXTENSIONS OFF)

set(CMAKE_EXPORT_COMPILE_COMMANDS ON)

# Dependencies
include(FetchContent)

set(BUILD_EXAMPLES OFF CACHE BOOL "" FORCE)
set(BUILD_GAMES OFF CACHE BOOL "" FORCE)

FetchContent_Declare(
    raylib
    GIT_REPOSITORY https://github.com/raysan5/raylib.git
    GIT_TAG 5.5
    GIT_SHALLOW TRUE
)

FetchContent_MakeAvailable(raylib)

# Chess core library
add_library(chess_core STATIC
    src/core/Board.cpp
    src/core/MoveGenerator.cpp
)

target_include_directories(chess_core PUBLIC
    ${PROJECT_SOURCE_DIR}/include
)

# Chess application
add_executable(chess
    src/main.cpp
    src/gui/Game.cpp
    src/gui/Renderer.cpp
    src/core/Board.cpp
    src/gui/TextureManager.cpp
)

target_link_libraries(chess PRIVATE
    chess_core
    raylib
)

# Compiler warnings
if(MSVC)
    target_compile_options(chess_core PRIVATE /W4 /permissive-)
    target_compile_options(chess PRIVATE /W4 /permissive-)
else()
    target_compile_options(chess_core PRIVATE -Wall -Wextra -Wpedantic)
    target_compile_options(chess PRIVATE -Wall -Wextra -Wpedantic)
endif()

# Copy assets beside the executable
add_custom_command(TARGET chess POST_BUILD
    COMMAND ${CMAKE_COMMAND} -E copy_directory
        "${PROJECT_SOURCE_DIR}/assets"
        "$<TARGET_FILE_DIR:chess>/assets"
)
