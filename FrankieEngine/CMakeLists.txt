cmake_minimum_required(VERSION 4.0)
project(FrankieEngine)

set(CMAKE_CXX_STANDARD 20)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

add_library(raylib STATIC IMPORTED)
set_target_properties(
    raylib PROPERTIES
    IMPORTED_LOCATION_DEBUG ${CMAKE_CURRENT_SOURCE_DIR}/vendor/raylib/debug/libraylib.a
    IMPORTED_LOCATION_RELEASE ${CMAKE_CURRENT_SOURCE_DIR}/vendor/raylib/release/libraylib.a
    IMPORTED_CONFIGURATIONS "DEBUG;RELEASE"
    INTERFACE_INCLUDE_DIRECTORIES ${CMAKE_CURRENT_SOURCE_DIR}/vendor/raylib/include
    INTERFACE_LINK_LIBRARIES winmm
)

add_library(flecs STATIC IMPORTED)
set_target_properties(
    flecs PROPERTIES
    IMPORTED_LOCATION_DEBUG ${CMAKE_CURRENT_SOURCE_DIR}/vendor/flecs/debug/libflecs.a
    IMPORTED_LOCATION_RELEASE ${CMAKE_CURRENT_SOURCE_DIR}/vendor/flecs/release/libflecs.a
    IMPORTED_CONFIGURATIONS "DEBUG;RELEASE"
    INTERFACE_INCLUDE_DIRECTORIES ${CMAKE_CURRENT_SOURCE_DIR}/vendor/flecs/include
    INTERFACE_LINK_LIBRARIES "Ws2_32;dbghelp"
)

add_library(FrankieEngine STATIC
    src/frankie_engine.cpp
    src/game.cpp
    src/scene.cpp
)

target_include_directories(${PROJECT_NAME} PUBLIC 
    ${CMAKE_CURRENT_SOURCE_DIR}/include
    ${CMAKE_CURRENT_SOURCE_DIR}/internal
)

target_link_libraries(${PROJECT_NAME} PUBLIC raylib flecs)
