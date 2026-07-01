#ifndef FRANKIE_ENGINE_INTERNAL_CLASSES_ANIMATED_SPRITE_ACTOR_HPP
#define FRANKIE_ENGINE_INTERNAL_CLASSES_ANIMATED_SPRITE_ACTOR_HPP
#include <actor.hpp>
#include "internal/bundles/transform_bundle.hpp"

namespace fk
{
    class AnimatedSprite : public Actor
    {
    public:

        void bake(flecs::world* ecs, Scene* scene, const char* texturePath = nullptr)
        {
            entity = ecs->entity("SpriteActor");
            add_bundle<fk::TransformBundle>({{0,0}, {1,1}, {0}});


        }
    };
    
}

#endif // FRANKIE_ENGINE_INTERNAL_CLASSES_ANIMATED_SPRITE_ACTOR_HPP