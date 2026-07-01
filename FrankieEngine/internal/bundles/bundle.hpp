#ifndef FRANKIE_ENGINE_INTERNAL_BUNDLES_BUNDLE_HPP
#define FRANKIE_ENGINE_INTERNAL_BUNDLES_BUNDLE_HPP
#include "flecs.h"

namespace fk
{
    class Bundle
    {
    public:
        virtual void apply(flecs::entity e) = 0;
        virtual ~Bundle() = default; // <-- needed if you ever store Bundle* pointers
    };
}

#endif // FRANKIE_ENGINE_INTERNAL_BUNDLES_BUNDLE_HPP