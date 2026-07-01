#ifndef FRANKIE_ENGINE_INTERNAL_CLASSES_SCENE_HPP
#define FRANKIE_ENGINE_INTERNAL_CLASSES_SCENE_HPP
#include "flecs.h"
#include "actors/actor.hpp"
#include "systems/render_system.hpp"
#include "systems/transform_system.hpp"
#include <string>
#include <vector>

namespace fk
{
    enum class ResourceType{ResNULL, TEXTURE, SOUND, MUSIC, FONT};

    struct ResID
    {
        ResourceType type;
        uint64_t id;
    };

    class Game;
    class Scene
    {
        
    public:

    std::vector<Texture2D> textures;
    
    std::string name; // name of the scene, used for scene management
    // Scene();
    // ~Scene();
    
    private:
    friend class Game;
    void initialize();

    

    void run();

    private:
        void _initialize_default_systems();
    protected:
        flecs::world ecs;

        ResID add_resource(const char* path, ResourceType type);

        template <typename ActorType>
        void add_actor(const char* name = nullptr);

        template <typename SystemType>
        void add_system();

        // Following functions are to be used to add elements to a scene from the derived Scene Class.
        virtual void _initialize_resources(){}
        virtual void _initialize_actors(){}
        virtual void _initialize_systems(){}

    };

    template <typename ActorType>
    void Scene::add_actor(const char* name)
    {
        ActorType actor;
        actor.scene = this; // set the actor's scene to this scene  
        actor.world = &ecs; // set the actor's world to this scene's ECS world
        actor.bake(&ecs, this); // bake the actor into the scene's ECS world
    }
    
    template <typename SystemType>
    void Scene::add_system()
    {
        SystemType system;
        system.bake(&ecs, this); // bake the system into the scene's ECS world
    }


}

#endif // FRANKIE_ENGINE_INTERNAL_CLASSES_SCENE_HPP