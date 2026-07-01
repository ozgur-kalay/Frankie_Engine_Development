#include "../Scenes/test_scene.hpp"

void TestScene::_initialize_resources()
{
    
}

void TestScene::_initialize_actors()
{
    add_actor<PlayerActor>(); // add a player actor to this scene
    fk::debug_print(name + ": initializing actors");
}

void TestScene::_initialize_systems()
{
    add_system<PlayerMovementSystem>(); // add a player movement system to this scene
}