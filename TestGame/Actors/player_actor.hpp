#ifndef PLAYER_ACTOR_HPP
#define PLAYER_ACTOR_HPP
#include "frankie_engine.hpp"
#include "../Tags/actor_tags.hpp"
#include "player_sprite.hpp"


class PlayerActor : public fk::Actor
{
    public:

    void bake(flecs::world* ecs, fk::Scene* scene)
    {
        entity = ecs->entity("PlayerActor");
        entity.add<PlayerTag>(); // add a player tag to this actor
        add_bundle<fk::TransformBundle>({{0,0}, {0,0}, {0}}); // add a transform bundle to this actor
        //add_child<fk::SpriteActor>("C:/Development/Projects/Cpp/FrankieEngine_Development/Assests/ammo_01.png"); // add a child sprite actor to this actor
        add_child<PlayerSprite>();
    }
};

#endif // PLAYER_ACTOR_HPP