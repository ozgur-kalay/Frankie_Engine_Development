#include "classes/game.hpp"
#include "raylib.h"

namespace fk
{
    Game::Game()
    {
        currentScene = nullptr;
                // implement a simple game loop
        InitWindow(800, 600, "Frankie Engine Test Game");
        SetTargetFPS(60);
    }
    Game::~Game()
    {
        // cleanup scenes
        for (auto& pair : scenes)
        {
            delete pair.second;
        }
        scenes.clear();
        CloseWindow();
    }
    void Game::run()
    {
        while (!WindowShouldClose())
        {
            BeginDrawing();
            ClearBackground(RAYWHITE);

            if (currentScene)
            {
                currentScene->run(); // run the current scene
            }

            EndDrawing();
        }
    }
}