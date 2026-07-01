#ifndef FRANKIE_ENGINE_INTERNAL_FLAGS_SCENE_FLAGS_HPP
#define FRANKIE_ENGINE_INTERNAL_FLAGS_SCENE_FLAGS_HPP

namespace fk
{
    enum SceneFlags 
    {
        NONE = 0,
        ENTRY_SCENE = 1 << 0 // flag to indicate that this scene is the entry point of the game
    };
}

#endif // FRANKIE_ENGINE_INTERNAL_FLAGS_SCENE_FLAGS_HPP