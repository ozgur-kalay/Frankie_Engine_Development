#ifndef TEST_SCENE_HPP
#define TEST_SCENE_HPP

#include "frankie_engine.hpp"
#include "../Actors/player_actor.hpp"
#include "../Systems/player_movement_system.hpp"


class TestScene : public fk::Scene
{
public:

    void _initialize_resources() override;
    void _initialize_actors() override;
    void _initialize_systems() override;

};

#endif // TEST_SCENE_HPP