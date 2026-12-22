// 0x802BC2AC, size 0x40, line 31
// TODO: RelativePriority * @unnamed@WAD02_cpp@::EntityModule::GetPriority(int &) const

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
// TODO: void @unnamed@WAD02_cpp@::EntityPoolFreeCB(Memory::AbstractAllocator *, void *, unsigned long)

#ifdef NON_MATCHING
// 0x802BC87C, size 0x3C, line 80. Compiles, but does not match the original code.
unsigned int World::EntityHandleBase::GetEntityTypeID() const {
    if (this->rc.count > 0) {
        return this->entity->typeID;
    } else {
        return World::WorldPrivate::schemas.pool[this->entity->typeID]->type;
    }
}
#endif
