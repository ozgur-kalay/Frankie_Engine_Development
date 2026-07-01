#ifndef FRANKIE_ENGINE_INTERNAL_SYSTEMS_TRANSFORM_SYSTEM_HPP
#define FRANKIE_ENGINE_INTERNAL_SYSTEMS_TRANSFORM_SYSTEM_HPP

#include <cmath>

#include "components/transform_components.hpp"
#include "system.hpp"

namespace fk
{
    class TransformPropagateSystem : public System
    {
    public:
        void bake(flecs::world* ecs, Scene* scene) override
        {
            this->scene = scene;

            ecs->system<Position, Scale, Rotation>("TransformPropagateSystem")
                .kind(flecs::OnUpdate)
                .cascade(flecs::ChildOf)
                .each([](
                    flecs::entity e,
                    Position& pos,
                    Scale& scale,
                    Rotation& rot)
                {
                    flecs::entity parent = e.parent();
                    //debug_print("Transform System");

                    if (!parent)
                        return;

                    const Position& ppos = parent.get<Position>();
                    const Scale& pscale = parent.get<Scale>();
                    const Rotation& prot = parent.get<Rotation>();

                    pos.x = ppos.x;
                    pos.y = ppos.y;

                    // scale.x = pscale.x;
                    // scale.y = pscale.y;

                    // rot.angle = prot.angle;
                });
        }
    };
}

#endif // FRANKIE_ENGINE_INTERNAL_SYSTEMS_TRANSFORM_SYSTEM_HPP