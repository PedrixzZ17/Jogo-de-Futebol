cmake_minimum_required(VERSION 3.15)
project(Football2026 VERSION 0.1.0 LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_CXX_EXTENSIONS OFF)

add_executable(Football2026
    src/main.cpp
    src/game.cpp
    src/renderer.cpp
    src/player.cpp
)

target_include_directories(Football2026 PRIVATE include)

if(MINGW)
    target_link_options(Football2026 PRIVATE
        -static
        -static-libgcc
        -static-libstdc++
    )
endif()

find_package(OpenGL)

if(OpenGL_FOUND)
    target_link_libraries(Football2026 PRIVATE OpenGL::GL)
    target_compile_definitions(Football2026 PRIVATE FOOTBALL2026_HAS_OPENGL=1)
else()
    message(WARNING "OpenGL development files were not found; building the lightweight console renderer stub only.")
endif()
