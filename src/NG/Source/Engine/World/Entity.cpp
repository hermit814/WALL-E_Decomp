char zz_bss_5f00[8];

// 0x802BC2AC, size 0x40, line 31
namespace {
RelativePriority *EntityModule::GetPriority(int &a0) const {
    static RelativePriority priority[1] = { { (PriorityOrder)1, World::worldModule, 1 } };
    a0 = 1;
    return priority;
}
}

char zz_bss_5f09;
char zz_bss_5f0a;
char zz_bss_5f0b;
char zz_bss_5f0c[4];
namespace Memory { Memory::AbstractAllocator aaEntityPool; }
World::SchemaRegistrator *World::SchemaRegistrator::head;
int World::SchemaRegistrator::size;
bool World::SchemaRegistrator::commit;
char zz_bss_5f21;
char zz_bss_5f22;
char zz_bss_5f23;
char zz_bss_5f24[4];
namespace  { WorldModule worldmod; }
char zz_bss_5fc0[8];
namespace World { namespace WorldPrivate { unk::PoolArray schemas; } }
namespace World { namespace WorldPrivate { Graphics::Scene *primaryScene; } }
namespace World { namespace WorldPrivate { int hackTestDeactivation; } }
namespace  { unk::PoolArray entitiesUpdateMotion; }
namespace  { unk::PoolArray entitiesUpdateRender; }
namespace  { unk::PoolArray entitiesUpdatePostDynamics; }

// 0x802BC2EC, size 0x2A4, line 40
namespace {
void EntityModule::Startup(int a0) {
    World::unknownThingSchema->Touch();
    World::basic3DSchema->Touch();
    World::triggerSchema->Touch();
    World::effectSchema->Touch();
    World::staticGeometrySchema->Touch();
    World::skinGeometrySchema->Touch();
    World::materialSchema->Touch();
    World::modelInstanceSchema->Touch();
    World::modelPrototypeSchema->Touch();
    World::rawBlobSchema->Touch();
    World::renderModeSchema->Touch();
    World::fontSchema->Touch();
    World::skeletonBlobSchema->Touch();
    World::fontAssetSchema->Touch();
    World::textureResourceSchema->Touch();
    World::vertexDeclSchema->Touch();
    World::basicObjectSchema->Touch();
    World::collisionMeshBlobSchema->Touch();
    World::immediatePrototypeSchema->Touch();
    World::immediateGeometrySchema->Touch();
    World::lightKitSchema->Touch();
    World::lightKitSceneSchema->Touch();
    World::skinAnimateStreamBlobSchema->Touch();
    World::cameraFlyBlobSchema->Touch();
    World::cinematicSchema->Touch();
    World::genericShaderSchema->Touch();
    World::clipSchema->Touch();
}
}

// 0x802BC590, size 0x18, line 50
namespace {
void *EntityPoolAllocCB(Memory::AbstractAllocator *a0, unsigned long a1, eMemMgrTag a2) {
    return Memory::AllocGlobalHeap(a1, (Memory::GlobalHeapEnum)0, 16, a2, false);
}
}

// 0x802BC5A8, size 0x2D4, line 54
namespace {
void EntityPoolFreeCB(Memory::AbstractAllocator *a0, void *mem, unsigned long a2) {
    if (mem) {
        Memory::FreeGlobalHeap(mem, (Memory::GlobalHeapEnum)0);
    }
}
}

#ifdef NON_MATCHING
// 0x802BC87C, size 0x3C, line 80. Compiles, but does not match the original code.
unsigned int World::EntityHandleBase::GetEntityTypeID() const {
    if (this->rc.count > 0) {
        return this->entity->typeID;
    }
    return World::WorldPrivate::schemas.pool[this->entity->typeID]->type;
}
#endif
