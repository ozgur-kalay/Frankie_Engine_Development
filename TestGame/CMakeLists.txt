cmake_minimum_required(VERSION 4.0)
project(TestGame)

set(CMAKE_CXX_STANDARD 20)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

add_executable(${PROJECT_NAME} 
    src/test_game.cpp
    src/test_scene.cpp
)
target_link_libraries(${PROJECT_NAME} PRIVATE FrankieEngine)