#ifdef NON_MATCHING
// 0x8023F680, size 0xF8, line 20. Compiles, but does not match the original code.
void World::MaterialSchema::Fix(World::Asset *a0, long a1, int a2) {
int d__ __attribute__((aligned(16))); (void)d__;
    unsigned char t1 = *(unsigned char *)((char *)a0 + 0x14);
    if (t1 <= 0) {
        return;
    }
    void *v1 = ((char *)a0 + 0x18);
    for (int i2 = 0; i2 < t1; i2++) {
        *(int *)((char *)v1 + 0x4) = *(int *)((char *)v1 + 0x4) + a1;
        if (*(unsigned char *)v1) {
            if ((int)*(unsigned char *)v1 != 1) {
                if ((int)*(unsigned char *)v1 != 2) {
                    if ((int)*(unsigned char *)v1 != 3) {
                        if ((int)*(unsigned char *)v1 == 4) {
                        }
                    } else {
                        int t3 = *(int *)((char *)v1 + 0x4) + a1;
                        int t4 = t3 + (*(unsigned short *)((char *)v1 + 0x2) << 4);
                        unsigned int v2 = t3;
                        while (v2 != t4) {
                            v2 += 16;
                        }
                    }
                } else {
                    int t5 = *(int *)((char *)v1 + 0x4) + a1;
                    int t6 = t5 + (*(unsigned short *)((char *)v1 + 0x2) << 2);
                    unsigned int v3 = t5;
                    while (v3 != t6) {
                        v3 += 4;
                    }
                }
            } else {
                int t7 = *(int *)((char *)v1 + 0x4) + a1;
                int t8 = t7 + (*(unsigned short *)((char *)v1 + 0x2) << 2);
                unsigned int v4 = t7;
                while (v4 != t8) {
                    v4 += 4;
                }
            }
        } else {
            int t9 = *(int *)((char *)v1 + 0x4) + a1;
            int t10 = t9 + (*(unsigned short *)((char *)v1 + 0x2) << 2);
            unsigned int v5 = t9;
            while (v5 != t10) {
                v5 += 4;
            }
        }
        v1 = ((char *)v1 + 0x8);
    }
}
#endif

// 0x8023F778, size 0x4C, line 25
World::EntityStub *World::MaterialSchema::CreateStub(World::EntityHandleBase *a0, const World::Asset *a1, unsigned long long a2, int a3) {
    void *t1 = Memory::AllocGlobalHeap(4, (Memory::GlobalHeapEnum)0, (eMemMgrTag)103, false);
    if (t1) {
        *(int *)t1 = this->typeIndex;
    }
    return (World::EntityStub *)t1;
}

// 0x8023F7C4, size 0x18, line 31
void World::MaterialSchema::DestroyStub(World::EntityHandleBase *a0, World::EntityStub *a1) {
    if (!a1) {
        return;
    }
    Memory::FreeGlobalHeap(a1, (Memory::GlobalHeapEnum)0);
}

// 0x8023F7DC, size 0x18, line 36
World::Entity *World::MaterialSchema::ActivateEntity(World::EntityHandleBase *a0, const World::Asset *a1, unsigned long long a2, int a3) {
    return (World::Entity *)World::MaterialEntity::Create(a0, a1, a2, a3);
}

// 0x8023F834, size 0x7BC, line 48
// TODO: World::MaterialEntity * World::MaterialEntity::Create(World::EntityHandleBase *, const World::Asset *, unsigned long long, int)
//   locals: MaterialAsset *asset; Graphics::RenderMode *renderMode; World::RenderModeEntity *renderModeEnt; int paramCount
//           ; int memSize; Memory::StackAllocator allocator

#ifdef NON_MATCHING
// 0x8023FFF0, size 0x288, line 124. Compiles, but does not match the original code.
void World::MaterialEntity::Deactivate() {
    this->material.attached = false;
    this->material.detachPending = false;
    ((VObj_0_2_663C *)&this->material)->f2();
    int v1;
    World::EntityStub *v3;
    int v2;
    for (v1 = 0; v1 < this->paramCargo.textureCount; v1++) {
        World::EntityHandleBase *t1 = this->paramCargo.textureEnts[v1]->handle;
        int t2 = t1->rc.count;
        t1->rc.count--;
        if (!t1->rc.count) {
            Overseer::Goodie *t3 = t1->goodie;
            World::Entity *t4 = t1->entity;
            if (!t3->schema) {
                v3 = 0;
            } else {
                if (t3->blobloid.blobFlags & 2) {
                    v2 = ((VObj_0_2_005A *)t3->blobloid.memHandle)->f2();
                } else {
                    v2 = (int)t3->blobloid.memHandle->entry->baseAddr;
                }
                World::Schema *t5 = t3->schema;
                unsigned long long t6 = t3->blobloid.blobUID;
                int t7 = t3->blobloid.blobSize;
                World::EntityStub *t8 = t5->CreateStub(t1, (const World::Asset *)v2, t6, t7);
                v3 = t8;
            }
            t1->entity = (World::Entity *)v3;
            t4->Deactivate();
        }
    }
    World::EntityHandleBase *t9 = this->effectEnt->handle;
    int t10 = t9->rc.count;
    t9->rc.count--;
    if (!t9->rc.count) {
        Overseer::Goodie *t11 = t9->goodie;
        World::Entity *t12 = t9->entity;
        World::EntityStub *v5;
        if (!t11->schema) {
            v5 = 0;
        } else {
            int v4;
            if (t11->blobloid.blobFlags & 2) {
                v4 = ((VObj_0_2_005A *)t11->blobloid.memHandle)->f2();
            } else {
                v4 = (int)t11->blobloid.memHandle->entry->baseAddr;
            }
            World::Schema *t13 = t11->schema;
            unsigned long long t14 = t11->blobloid.blobUID;
            int t15 = t11->blobloid.blobSize;
            World::EntityStub *t16 = t13->CreateStub(t9, (const World::Asset *)v4, t14, t15);
            v5 = t16;
        }
        t9->entity = (World::Entity *)v5;
        t12->Deactivate();
    }
    if (this->renderModeEnt) {
        World::EntityHandleBase *t17 = this->renderModeEnt->handle;
        int t18 = t17->rc.count;
        t17->rc.count--;
        if (!t17->rc.count) {
            Overseer::Goodie *t19 = t17->goodie;
            World::Entity *t20 = t17->entity;
            World::EntityStub *v7;
            if (!t19->schema) {
                v7 = 0;
            } else {
                int v6;
                if (t19->blobloid.blobFlags & 2) {
                    v6 = ((VObj_0_2_005A *)t19->blobloid.memHandle)->f2();
                } else {
                    v6 = (int)t19->blobloid.memHandle->entry->baseAddr;
                }
                World::Schema *t21 = t19->schema;
                unsigned long long t22 = t19->blobloid.blobUID;
                int t23 = t19->blobloid.blobSize;
                World::EntityStub *t24 = t21->CreateStub(t17, (const World::Asset *)v6, t22, t23);
                v7 = t24;
            }
            t17->entity = (World::Entity *)v7;
            t20->Deactivate();
        }
    }
    void (World::MaterialEntity::*fn8)() = &World::MaterialEntity::Destroy;
    (this->*fn8)();
}
#endif

// 0x80240278, size 0x50, line 138
void World::MaterialEntity::Destroy() {
    this->~MaterialEntity();
    if (this) {
        Memory::FreeGlobalHeap(this, (Memory::GlobalHeapEnum)0);
    }
}
