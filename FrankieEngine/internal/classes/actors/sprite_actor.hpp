#ifndef FRANKIE_ENGINE_INTERNAL_CLASSES_SPRITE_ACTOR_HPP
#define FRANKIE_ENGINE_INTERNAL_CLASSES_SPRITE_ACTOR_HPP
#include "actor.hpp"
#include "components/render_components.hpp"
#include "bundles/transform_bundle.hpp"
#include "bundles/sprite_bundle.hpp"
#include "frankie_engine.hpp"

// Sprite inherits actor. 
// Just like any other actor derived class it must implement bake even though it is an internal actor.

namespace fk
{
    class SpriteActor : public Actor
    {
    public:

        void bake(flecs::world* ecs, Scene* scene, const char* texturePath = nullptr)
        {
            entity = ecs->entity("SpriteActor");
            add_bundle<fk::TransformBundle>({{0,0}, {1,1}, {0}});

            add_bundle<fk::SpriteBundle>({texturePath}); // add a sprite bundle to this actor
        }
    };
}

#endif // FRANKIE_ENGINE_INTERNAL_CLASSES_SPRITE_ACTOR_HPP