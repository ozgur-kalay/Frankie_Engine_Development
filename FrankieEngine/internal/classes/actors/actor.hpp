#ifndef FRANKIE_ENGINE_INTERNAL_CLASSES_ACTOR_HPP
#define FRANKIE_ENGINE_INTERNAL_CLASSES_ACTOR_HPP
#include "baker/baker.hpp"
#include "bundles/bundle.hpp"
#include "classes/scene.hpp"

// Base class for all actors in the game.
// It similar to "Node" in godot where there is no Transform or rendering components. These will have to be added in derived classes.
// Inherits bake but does not implement it. 
// Derived classes will implement their own bake function.

namespace fk
{
    class Scene;
    class Actor : public Baker
    {
        public:
        Scene* scene = nullptr; // pointer to the scene this actor belongs to
        flecs::world *world = nullptr; // pointer to the ECS world this actor belongs to
        protected:
        flecs::entity entity; // the ECS entity associated with this actor

        template <typename BundleType>
        void add_bundle(BundleType bundle)
        {
            bundle.apply(entity); // apply the bundle to the actor's entity
        }

        template <typename ActorType, typename... BakeParams>
        void add_child(BakeParams... params)
        {
            ActorType child;
            child.scene = scene; // set the child's scene to the same scene as the parent   
            child.world = world; // set the child's world to the same world as the parent
            child.bake(world, scene, params...); // bake the child actor into the same ECS world
            child.entity.child_of(entity); // set the child's entity to be a child of this actor's entity
        }
    };
}

#endif // FRANKIE_ENGINE_INTERNAL_CLASSES_ACTOR_HPP