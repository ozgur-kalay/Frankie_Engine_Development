#ifndef FRANKIE_ENGINE_INTERNAL_COMPONENTS_RENDER_COMPONENTS_HPP
#define FRANKIE_ENGINE_INTERNAL_COMPONENTS_RENDER_COMPONENTS_HPP
#include "raylib.h"

namespace fk
{
    // components related to rendering would go here, for example:
    struct Texture
    {
        Texture2D value;
    };
    struct TexturePath
    {
        const char* value;
    };
    
}

#endif // FRANKIE_ENGINE_INTERNAL_COMPONENTS_RENDER_COMPONENTS_HPP