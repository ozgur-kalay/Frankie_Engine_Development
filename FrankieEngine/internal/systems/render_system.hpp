#ifndef FRANKIE_ENGINE_INTERNAL_SYSTEMS_RENDER_SYSTEM_HPP
#define FRANKIE_ENGINE_INTERNAL_SYSTEMS_RENDER_SYSTEM_HPP
#include "components/transform_components.hpp"
#include "components/render_components.hpp"
#include "debug/debug.hpp"
#include "raylib.h"

#include "system.hpp"

namespace fk
{
    class RenderSystem : public System
    {
    public:
        void bake(flecs::world* ecs, Scene* scene) override
        {
            this->scene = scene;
            // System drawing texture using position scale rotation and texture components
            ecs->system<Texture, Position, Scale, Rotation>()
                .each([](flecs::entity e, Texture& tex, Position& pos, Scale& scl, Rotation& rot) {
                    // In a real game, you would replace this with your actual rendering code
                    DrawTextureEx(tex.value, {pos.x, pos.y}, rot.angle, scl.x, RAYWHITE);

                    DrawCircle(pos.x, pos.y, 50, RAYWHITE);
                    //debug_print("Render System");
                });
            
        }
    };
}

#endif // FRANKIE_ENGINE_INTERNAL_SYSTEMS_RENDER_SYSTEM_HPP