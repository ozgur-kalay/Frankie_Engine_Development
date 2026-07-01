#ifndef FRANKIE_ENGINE_INTERNAL_COMPONENTS_TRANSFORM_COMPONENTS_HPP
#define FRANKIE_ENGINE_INTERNAL_COMPONENTS_TRANSFORM_COMPONENTS_HPP

namespace fk
{
    struct Position
    {
        float x, y;
    };

    struct Scale
    {
        float x, y;
    };

    
    struct Rotation
    {
        float angle; // in degrees
    };
}

#endif // FRANKIE_ENGINE_INTERNAL_COMPONENTS_TRANSFORM_COMPONENTS_HPP