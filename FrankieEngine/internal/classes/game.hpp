#ifndef FRANKIE_ENGINE_INTERNAL_CLASSES_GAME_HPP
#define FRANKIE_ENGINE_INTERNAL_CLASSES_GAME_HPP
#include "scene.hpp"
#include "flags/scene_flags.hpp"
#include <map>
#include <string>

namespace fk
{
    class Game
    {
        
        std::map<std::string, Scene*> scenes;
        Scene* currentScene;
    public:
        Game();
        ~Game();
        void run();
        template <typename SceneType>
        void addScene(const char* name, SceneFlags flags = NONE);
    };

    template <typename SceneType>
    void Game::addScene(const char* name, SceneFlags flags)
    {
        debug_print("Base CLASS Game SCENE ADDED");
        SceneType *scene = new SceneType(); // create a new instance of the scene and add it to the map
        scene->name = name; // set the name of the scene
        scene->initialize();
        scenes[name] = scene;
        if (flags == ENTRY_SCENE)
        {
            currentScene = scenes[name]; // set the current scene to the entry scene
        }
    }
}

#endif // FRANKIE_ENGINE_INTERNAL_CLASSES_GAME_HPP