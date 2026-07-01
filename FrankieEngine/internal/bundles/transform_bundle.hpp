#ifndef FRANKIE_ENGINE_INTERNAL_BUNDLES_TRANSFORM_BUNDLE_HPP
#define FRANKIE_ENGINE_INTERNAL_BUNDLES_TRANSFORM_BUNDLE_HPP
#include "bundle.hpp"
#include "components/transform_components.hpp"


namespace fk
{
    struct TransformBundle : public Bundle
    {
        Position position;
        Scale scale;
        Rotation rotation;

        TransformBundle(Position pos = {0,0}, Scale scl = {0,0}, Rotation rot = {0})
            : position(pos), scale(scl), rotation(rot) {}

        void apply(flecs::entity e) override {
            e.set<Position>(position)
             .set<Scale>(scale)
             .set<Rotation>(rotation);  
             
        }
    };
}


#endif // FRANKIE_ENGINE_INTERNAL_BUNDLES_TRANSFORM_BUNDLE_HPP