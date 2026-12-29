// World.cpp: written by hand, 6 of 6 functions match the original (REV0).

World::SchemaRegistrator *World::SchemaRegistrator::head;
int World::SchemaRegistrator::size;
bool World::SchemaRegistrator::commit;
namespace
{
WorldModule worldmod;
}
static System::ModuleRegistrator worldModReg(&worldmod, "WorldModule");

namespace World
{
System::Module *worldModule = &worldmod;
namespace WorldPrivate
{
Util::PoolArray<World::Schema *> schemas;
Graphics::Scene *primaryScene;
int hackTestDeactivation;
}
}
namespace
{
Util::PoolArray<World::EntityHandleBase *> entitiesUpdateMotion;
Util::PoolArray<World::EntityHandleBase *> entitiesUpdateRender;
Util::PoolArray<World::EntityHandleBase *> entitiesUpdatePostDynamics;


// 0x802BCBF4, size 0xC4, line 57
void CommitSchemas()
{
    World::SchemaRegistrator::Commit();

    const int size = World::SchemaRegistrator::GetListSize();






    World::Schema **pool = NewArray<World::Schema *>(Memory::GlobalHeap, eMemMgrTag_World, size);
    memset(pool, 0, size * sizeof(World::Schema *));
    World::WorldPrivate::schemas.SetPool(pool, size);
    World::WorldPrivate::schemas.Resize(size);
    int numSchema = 0;
    for (World::SchemaRegistrator *n = World::SchemaRegistrator::GetList(); n; n = n->GetNext())
    {







        World::Schema *schema = n->GetSchema();
        schema->SetTypeIndex(numSchema);
        World::WorldPrivate::schemas[numSchema] = schema;
        numSchema++;
    }
}

// line 120, expanded wherever it is used
void UpdateActivation()
{
    if (System::Game::singleton->Quitting())
        System::Game::singleton->RemoveRunReference(Util::Referrer(NULL, "World", false));
}

// line 130, expanded wherever it is used
void UpdateMotion()
{
    for (int i = 0; i < entitiesUpdateMotion.Size(); i++)
    {
        World::EntityHandleBase *handle = entitiesUpdateMotion[i];
        if (handle->Active())
            handle->GetEntity()->UpdateMotion();
    }
}

// line 145, expanded wherever it is used
void UpdateDynamics()
{
}

// line 150, expanded wherever it is used
void UpdatePostDynamics()
{
    for (int i = 0; i < entitiesUpdatePostDynamics.Size(); i++)
    {
        World::EntityHandleBase *handle = entitiesUpdatePostDynamics[i];
        if (handle->Active())
            handle->GetEntity()->UpdatePostDynamics();
    }
}

// line 165, expanded wherever it is used
void UpdateRender()
{
    for (int i = 0; i < entitiesUpdateRender.Size(); i++)
    {
        World::EntityHandleBase *handle = entitiesUpdateRender[i];
        if (handle->Active())
            handle->GetEntity()->UpdateRender();
    }
}

// 0x802BCCB8, size 0x11C, line 226
void WorldModule::Startup(int stage)
{


    System::Game::singleton->AddRunReference(Util::Referrer(this, "World", false));

    CommitSchemas();











    entitiesUpdateMotion.SetPool(NewArray<World::EntityHandleBase *>(Memory::GlobalHeap, eMemMgrTag_World, 64), 64);


    entitiesUpdateRender.SetPool(NewArray<World::EntityHandleBase *>(Memory::GlobalHeap, eMemMgrTag_World, 2500), 2500);


    entitiesUpdatePostDynamics.SetPool(NewArray<World::EntityHandleBase *>(Memory::GlobalHeap, eMemMgrTag_World, 64), 64);

    for (int i = 0; i < World::WorldPrivate::schemas.Size(); i++)
    {
        if (World::WorldPrivate::schemas[i])
            World::WorldPrivate::schemas[i]->Startup();
    }

    World::modelInstanceArticlePool.Init();


}

// 0x802BCDD4, size 0xDF4, line 263
void WorldModule::Shutdown(int stage)
{


    World::modelInstanceArticlePool.Destroy();

    for (int i = 0; i < World::WorldPrivate::schemas.Size(); i++)
    {
        if (World::WorldPrivate::schemas[i])
            World::WorldPrivate::schemas[i]->Shutdown();
    }


    DeleteArray(Memory::GlobalHeap, entitiesUpdateMotion.GetPool(), entitiesUpdateMotion.GetPoolSize());
    DeleteArray(Memory::GlobalHeap, entitiesUpdateRender.GetPool(), entitiesUpdateRender.GetPoolSize());
    DeleteArray(Memory::GlobalHeap, entitiesUpdatePostDynamics.GetPool(), entitiesUpdatePostDynamics.GetPoolSize());

    DeleteArray(Memory::GlobalHeap, World::WorldPrivate::schemas.GetPool(), World::WorldPrivate::schemas.GetPoolSize());
}

// 0x802BDBC8, size 0x144, line 283
void WorldModule::Update(int stage)
{

    UpdateActivation();
    UpdateMotion();
    UpdateDynamics();
    UpdatePostDynamics();
    UpdateRender();
}
}


// line 305, expanded wherever it is used
namespace World { void _AddEntity(World::EntityHandleBase *handle, Util::PoolArray<World::EntityHandleBase *> &entities)
{
    NGASSERT(!entities.Full());
    entities.PushBack();
    entities.Back() = handle;
}}

// 0x802BDD0C, size 0x88, line 320
void World::AddEntity(World::EntityHandleBase *handle)
{

    int updateFlags = handle->GetUpdateFlags();
    if (updateFlags & 1)
        _AddEntity(handle, entitiesUpdateMotion);
    if (updateFlags & 2)
        _AddEntity(handle, entitiesUpdateRender);
    if (updateFlags & 4)
        _AddEntity(handle, entitiesUpdatePostDynamics);
}

// line 333, expanded wherever it is used
namespace World { void _RemoveEntity(World::EntityHandleBase *handle, Util::PoolArray<World::EntityHandleBase *> &entities)
{
    for (int i = 0, end = entities.Size(); i < end; i++)
    {
        if (entities[i] == handle)
        {
            entities[i] = entities[end - 1];
            entities.PopBack();
            break;
        }
    }
}}

// 0x802BDD94, size 0x148, line 349
void World::RemoveEntity(World::EntityHandleBase *handle)
{

    int updateFlags = handle->GetUpdateFlags();
    if (updateFlags & 1)
        _RemoveEntity(handle, entitiesUpdateMotion);
    if (updateFlags & 2)
        _RemoveEntity(handle, entitiesUpdateRender);
    if (updateFlags & 4)
        _RemoveEntity(handle, entitiesUpdatePostDynamics);
}
