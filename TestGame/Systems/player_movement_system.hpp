#ifndef PLAYER_MOVEMENT_SYSTEM_HPP
#define PLAYER_MOVEMENT_SYSTEM_HPP
#include "frankie_engine.hpp"
#include "../Tags/actor_tags.hpp"


class PlayerMovementSystem : public fk::System
{
public:
    void bake(flecs::world* ecs, fk::Scene* scene) override
    {
        // WASD to move PlayerTag
        ecs->system<fk::Position>("Test_PlayerActorMovementSystem")
            .kind(flecs::OnUpdate)
            .with<PlayerTag>()
            .each([](fk::Position& pos)
        {
            float speed = 10.0f;

            if (IsKeyDown(KEY_W)) pos.y -= speed;
            if (IsKeyDown(KEY_S)) pos.y += speed;
            if (IsKeyDown(KEY_A)) pos.x -= speed;
            if (IsKeyDown(KEY_D)) pos.x += speed;
            
        });
    }
};

#endif // PLAYER_MOVEMENT_SYSTEM_HPP
