// 0x80243D44, size 0x4C, line 23
World::EntityStub *World::ModelPrototypeSchema::CreateStub(World::EntityHandleBase *a0, const World::Asset *a1, unsigned long long a2, int a3) {
    void *t1 = Memory::AllocGlobalHeap(4, (Memory::GlobalHeapEnum)0, (eMemMgrTag)35, false);
    if (t1) {
        *(int *)t1 = this->typeIndex;
    }
    return (World::EntityStub *)t1;
}

// 0x80243D90, size 0x18, line 29
void World::ModelPrototypeSchema::DestroyStub(World::EntityHandleBase *a0, World::EntityStub *a1) {
    if (!a1) {
        return;
    }
    Memory::FreeGlobalHeap(a1, (Memory::GlobalHeapEnum)0);
}

// 0x80243DA8, size 0x18, line 34
World::Entity *World::ModelPrototypeSchema::ActivateEntity(World::EntityHandleBase *a0, const World::Asset *a1, unsigned long long a2, int a3) {
    return (World::Entity *)World::ModelPrototypeEntity::Create(a0, a1, a2, a3);
}

// 0x80243DC0, size 0x4, line 41
void World::ModelPrototypeSchema::Fix(World::Asset *a0, long a1, int a2) {
}

// 0x80243DC4, size 0x50, line 45
World::ModelPrototypeEntity::ModelPrototypeEntity(World::EntityHandleBase *a0) {
    *(World::EntityHandleBase **)((char *)this + 0xc) = a0;
    *(int *)((char *)this + 0x8) = 0;
    *(int *)((char *)this + 0x4) = (int)__vt__Q25World20ModelPrototypeEntity;
    *(int *)((char *)this + 0x5c) = 0;
    *(int *)((char *)this + 0x60) = 0;
    *(int *)((char *)this + 0x68) = 0x84298000;
    *(unsigned char *)((char *)this + 0x6c) = 0;
    *(unsigned char *)((char *)this + 0x6d) = 0;
    *(unsigned char *)((char *)this + 0x6e) = 0;
    *(int *)((char *)this + 0x64) = (int)__vt__Q28Graphics15LightSectorData;
    *(int *)this = 0x45000000;
}

// 0x80243E54, size 0xAE8, line 50
// TODO: World::ModelPrototypeEntity * World::ModelPrototypeEntity::Create(World::EntityHandleBase *, const World::Asset *, unsigned long long, int)
//   locals: World::ModelPrototypeAsset *asset; Overseer::Goodie *goodie; int geomCount; int rendCount; int childTransformC
//           ount; int refModelCount; unsigned long long *geomIDs; unsigned long long *refModelIDs; Math::Matrix43 *ichildT
//           ransforms; unsigned short *irendGeomMap; unsigned short *ichildTransformParents; unsigned short *irendTransfor
//           mMap; unsigned short *refModelTransformMap; unsigned short *pRefCollFilters; Math::Vector4 *sectorPointBound; 
//           Math::Vector4 *sectorSpotBound; unsigned long long *instanceParamKey; World::ModelInstanceParamData *instanceP
//           aramData; World::ModelPartDefinition *modelPartDefinitions; unsigned char *refModelCollOnly; World::EntityHand
//           le<World::ModelPrototypeEntity> *refeeHandle; World::ModelPrototypeEntity *refee; unsigned long long lastRefID
//           ; int refModelActivated; int addedGeom; int addedTransform; int addedRenderable; bool geomCounted; int memSize
//           ; unsigned char *mem; Memory::StackAllocator allocator; unk::EntityHandle **geoment; World::EntityHandle<World
//           ::ModelPrototypeEntity> **refModelEnt; Graphics::Builder **builders; Math::Matrix43 *childTransforms; unsigned

// 0x8024535C, size 0x364, line 377
// TODO: void World::ModelPrototypeEntity::Deactivate()
//   locals: unk::EntityHandle **geoment; int geomCount; World::EntityHandle<World::ModelPrototypeEntity> **refModelEnt; in
//           t i

// 0x802456C0, size 0x50, line 397
void World::ModelPrototypeEntity::Destroy() {
    this->~ModelPrototypeEntity();
    if (this) {
        Memory::FreeGlobalHeap(this, (Memory::GlobalHeapEnum)0);
    }
}
