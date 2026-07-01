#ifndef PLAYER_SPRITE_HPP
#define PLAYER_SPRITE_HPP
#include "frankie_engine.hpp"

// This is an example of a class can inherit the fk::SpriteActor.

class PlayerSprite : public fk::SpriteActor
{
    public:
    void bake(flecs::world* ecs, fk::Scene* scene)
    {
        fk::SpriteActor::bake(ecs, scene, "C:/Development/Projects/Cpp/FrankieEngine_Development/Assests/Archer_Idle.png");
        fk::debug_print("PLayerSprite::bake");
    }
};

#endif // PLAYER_SPRITE_HPP