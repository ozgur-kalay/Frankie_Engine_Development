#include "classes/scene.hpp"
#include "classes/resource.hpp"

using namespace fk;


void Scene::initialize()
{
    ecs = flecs::world();
    _initialize_default_systems();
   // Virtual function calls
    _initialize_resources();
    _initialize_actors();
    _initialize_systems();
    fk::debug_print(name + ": Scene Constructor", fk::LogLevel::ERR);
}

void Scene::_initialize_default_systems()
{
    add_system<RenderSystem>(); // add a render system to this scene (you would add more systems here in a real game)
    add_system<TransformPropagateSystem>(); // add a transform propagate system to this scene
}

ResID Scene::add_resource(const char* path, ResourceType type)
{
    switch (type)
    {
        case ResourceType::TEXTURE:
        {
            Texture2D texture = LoadTexture(path);
            textures.push_back(texture);
            return {ResourceType::TEXTURE, textures.size()};
            break;
        }
        case ResourceType::SOUND:
        {
            Sound sound = LoadSound(path);
            
        }
    };
}

void Scene::run()
{
    // run the ECS world for this scene
    ecs.progress();
}