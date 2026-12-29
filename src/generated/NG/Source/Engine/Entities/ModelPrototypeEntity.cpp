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

#ifdef NON_MATCHING
// 0x8024535C, size 0x364, line 377. Compiles, but does not match the original code.
static inline void Deactivate_l1_2(int i, unsigned short t1, unk::EntityHandle **geoment) {
    World::EntityStub *v2;
    int v1;
    for (; i < t1; i++) {
        unk::EntityHandle *t2 = geoment[i];
        int t3 = t2->rc.count;
        t2->rc.count--;
        if (!t2->rc.count) {
            Overseer::Goodie *t4 = t2->goodie;
            World::Entity *t5 = t2->entity;
            if (!t4->schema) {
                v2 = 0;
            } else {
                if (t4->blobloid.blobFlags & 2) {
                    v1 = ((VObj_0_2_005A *)t4->blobloid.memHandle)->f2();
                } else {
                    v1 = (int)t4->blobloid.memHandle->entry->baseAddr;
                }
                World::Schema *t6 = t4->schema;
                unsigned long long t7 = t4->blobloid.blobUID;
                int t8 = t4->blobloid.blobSize;
                World::EntityStub *t9 = t6->CreateStub(t2, (const World::Asset *)v1, t7, t8);
                v2 = t9;
            }
            t2->entity = (World::Entity *)v2;
            t5->Deactivate();
        }
    }
}
static inline void Deactivate_l2(World::ModelPrototypeEntity *self, int i_2, unk::EntityHandle **geoment, unsigned short t1) {
    World::EntityStub *v4;
    int v3;
    for (; i_2 < self->refModelActivated; i_2++) {
        unk::EntityHandle *t10 = (&geoment[t1])[i_2];
        int t11 = t10->rc.count;
        t10->rc.count--;
        if (!t10->rc.count) {
            Overseer::Goodie *t12 = t10->goodie;
            World::Entity *t13 = t10->entity;
            if (!t12->schema) {
                v4 = 0;
            } else {
                if (t12->blobloid.blobFlags & 2) {
                    v3 = ((VObj_0_2_005A *)t12->blobloid.memHandle)->f2();
                } else {
                    v3 = (int)t12->blobloid.memHandle->entry->baseAddr;
                }
                World::Schema *t14 = t12->schema;
                unsigned long long t15 = t12->blobloid.blobUID;
                int t16 = t12->blobloid.blobSize;
                World::EntityStub *t17 = t14->CreateStub(t10, (const World::Asset *)v3, t15, t16);
                v4 = t17;
            }
            t10->entity = (World::Entity *)v4;
            t13->Deactivate();
        }
    }
}
static inline void Deactivate_l3(World::ModelPrototypeEntity *self) {
    World::EntityHandleBase *t18 = self->skelBlob->handle;
    int t19 = t18->rc.count;
    t18->rc.count--;
    if (!t18->rc.count) {
        Overseer::Goodie *t20 = t18->goodie;
        World::Entity *t21 = t18->entity;
        World::EntityStub *v6;
        if (!t20->schema) {
            v6 = 0;
        } else {
            int v5;
            if (t20->blobloid.blobFlags & 2) {
                v5 = ((VObj_0_2_005A *)t20->blobloid.memHandle)->f2();
            } else {
                v5 = (int)t20->blobloid.memHandle->entry->baseAddr;
            }
            World::Schema *t22 = t20->schema;
            unsigned long long t23 = t20->blobloid.blobUID;
            int t24 = t20->blobloid.blobSize;
            World::EntityStub *t25 = t22->CreateStub(t18, (const World::Asset *)v5, t23, t24);
            v6 = t25;
        }
        t18->entity = (World::Entity *)v6;
        t21->Deactivate();
    }
}
static inline void Deactivate_l4(World::ModelPrototypeEntity *self) {
    World::EntityHandleBase *t26 = self->collmeshBlob->handle;
    int t27 = t26->rc.count;
    t26->rc.count--;
    if (!t26->rc.count) {
        Overseer::Goodie *t28 = t26->goodie;
        World::Entity *t29 = t26->entity;
        World::EntityStub *v8;
        if (!t28->schema) {
            v8 = 0;
        } else {
            int v7;
            if (t28->blobloid.blobFlags & 2) {
                v7 = ((VObj_0_2_005A *)t28->blobloid.memHandle)->f2();
            } else {
                v7 = (int)t28->blobloid.memHandle->entry->baseAddr;
            }
            World::Schema *t30 = t28->schema;
            unsigned long long t31 = t28->blobloid.blobUID;
            int t32 = t28->blobloid.blobSize;
            World::EntityStub *t33 = t30->CreateStub(t26, (const World::Asset *)v7, t31, t32);
            v8 = t33;
        }
        t26->entity = (World::Entity *)v8;
        t29->Deactivate();
    }
}
static inline void Deactivate_l5(World::ModelPrototypeEntity *self) {
    if (self->lightSectorData.pointCount | self->lightSectorData.spotCount) {
        self->lightSectorData.attached = false;
        self->lightSectorData.detachPending = false;
        ((VObj_0_2_663C *)&self->lightSectorData)->f2();
    }
    void (World::ModelPrototypeEntity::*fn9)() = &World::ModelPrototypeEntity::Destroy;
    (self->*fn9)();
}
void World::ModelPrototypeEntity::Deactivate() {
    unk::EntityHandle **geoment = (unk::EntityHandle **)((char *)this + 0x80);
    unsigned short t1 = this->modelProto.geomCount;
    int i = 0;
    Deactivate_l1_2(i, t1, geoment);
    int i_2 = 0;
    Deactivate_l2(this, i_2, geoment, t1);
    if (this->skelBlob) {
        Deactivate_l3(this);
    }
    if (this->collmeshBlob) {
        Deactivate_l4(this);
    }
    Deactivate_l5(this);
}
#endif

// 0x802456C0, size 0x50, line 397
void World::ModelPrototypeEntity::Destroy() {
    this->~ModelPrototypeEntity();
    if (this) {
        Memory::FreeGlobalHeap(this, (Memory::GlobalHeapEnum)0);
    }
}
