#ifndef FRANKIE_ENGINE_INTERNAL_BUNDLES_SPRITE_BUNDLE_HPP
#define FRANKIE_ENGINE_INTERNAL_BUNDLES_SPRITE_BUNDLE_HPP
#include "bundle.hpp"
#include "components/render_components.hpp"
#include "raylib.h"

namespace fk
{
    class SpriteBundle : public Bundle
    {
    public:
        Texture texture;
        TexturePath texturePath;

        SpriteBundle(const char* tex) : texture({}), texturePath({tex}) {}

        void apply(flecs::entity e) override {
            texture.value = LoadTexture(texturePath.value);
            e.set<Texture>(texture);
        }
    };
}

#endif // FRANKIE_ENGINE_INTERNAL_BUNDLES_SPRITE_BUNDLE_HPP