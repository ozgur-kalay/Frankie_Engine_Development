#include "frankie_engine.hpp"
#include "../Scenes/test_scene.hpp"

int main()
{
    fk::Game game;
    game.addScene<TestScene>("TestScene", fk::SceneFlags::ENTRY_SCENE);
    game.run();

    return 0;
}