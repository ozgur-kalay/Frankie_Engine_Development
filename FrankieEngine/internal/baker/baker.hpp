#ifndef FRANKIE_ENGINE_INTERNAL_BAKER_HPP
#define FRANKIE_ENGINE_INTERNAL_BAKER_HPP
#include "flecs.h"
#include "classes/scene.hpp"

namespace fk
{
    class Scene;
    class Baker
    {
    public:
        
        template <typename... BakeParams>
        void bake(flecs::world* ecs, Scene* scene, BakeParams... params);
    };
}

#endif // FRANKIE_ENGINE_INTERNAL_BAKER_HPP