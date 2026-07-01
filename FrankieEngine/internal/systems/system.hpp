#ifndef FRANKIE_ENGINE_INTERNAL_SYSTEM_HPP
#define FRANKIE_ENGINE_INTERNAL_SYSTEM_HPP
#include "baker/baker.hpp"

namespace fk
{
    class Scene;
    class System : public Baker
    {
    public:
        Scene* scene = nullptr; // pointer to the scene this system belongs to
        virtual void bake(flecs::world* ecs, Scene* scene) = 0;
    };
}

#endif // FRANKIE_ENGINE_INTERNAL_SYSTEM_HPP