#ifdef NON_MATCHING
// 0x8023C194, size 0x210, line 18. Compiles, but does not match the original code.
void World::ImmediateGeometrySchema::Fix(World::Asset *a0, long a1, int a2) {
int d__ __attribute__((aligned(16))); (void)d__;
    unsigned char t1 = *(unsigned char *)((char *)a0 + 0x8);
    int t2 = *(int *)((char *)a0 + 0x14) + a1;
    *(int *)((char *)a0 + 0x14) = t2;
    int t3 = t2 + (t1 << 3);
    unsigned int v1 = t2;
    while (v1 != t3) {
        *(int *)((char *)v1 + 0x4) = *(int *)((char *)v1 + 0x4) + a1;
        if (*(unsigned char *)v1) {
            if ((int)*(unsigned char *)v1 != 1) {
                if ((int)*(unsigned char *)v1 != 2) {
                    if ((int)*(unsigned char *)v1 != 3) {
                        if ((int)*(unsigned char *)v1 == 4) {
                        }
                    } else {
                        int t4 = *(int *)((char *)v1 + 0x4) + a1;
                        int t5 = t4 + (*(unsigned short *)((char *)v1 + 0x2) << 4);
                        unsigned int v2 = t4;
                        while (v2 != t5) {
                            v2 += 16;
                        }
                    }
                } else {
                    int t6 = *(int *)((char *)v1 + 0x4) + a1;
                    int t7 = t6 + (*(unsigned short *)((char *)v1 + 0x2) << 2);
                    unsigned int v3 = t6;
                    while (v3 != t7) {
                        v3 += 4;
                    }
                }
            } else {
                int t8 = *(int *)((char *)v1 + 0x4) + a1;
                int t9 = t8 + (*(unsigned short *)((char *)v1 + 0x2) << 2);
                unsigned int v4 = t8;
                while (v4 != t9) {
                    v4 += 4;
                }
            }
        } else {
            int t10 = *(int *)((char *)v1 + 0x4) + a1;
            int t11 = t10 + (*(unsigned short *)((char *)v1 + 0x2) << 2);
            unsigned int v5 = t10;
            while (v5 != t11) {
                v5 += 4;
            }
        }
        v1 += 8;
    }
    unsigned char t12 = *(unsigned char *)((char *)a0 + 0x9);
    int t13 = *(int *)((char *)a0 + 0x18) + a1;
    *(int *)((char *)a0 + 0x18) = t13;
    int t14 = t13 + (t12 << 3);
    unsigned int v6 = t13;
    while (v6 != t14) {
        *(int *)((char *)v6 + 0x4) = *(int *)((char *)v6 + 0x4) + a1;
        if (*(unsigned char *)v6) {
            if ((int)*(unsigned char *)v6 != 1) {
                if ((int)*(unsigned char *)v6 != 2) {
                    if ((int)*(unsigned char *)v6 != 3) {
                        if ((int)*(unsigned char *)v6 == 4) {
                        }
                    } else {
                        int t15 = *(int *)((char *)v6 + 0x4) + a1;
                        int t16 = t15 + (*(unsigned short *)((char *)v6 + 0x2) << 4);
                        unsigned int v7 = t15;
                        while (v7 != t16) {
                            v7 += 16;
                        }
                    }
                } else {
                    int t17 = *(int *)((char *)v6 + 0x4) + a1;
                    int t18 = t17 + (*(unsigned short *)((char *)v6 + 0x2) << 2);
                    unsigned int v8 = t17;
                    while (v8 != t18) {
                        v8 += 4;
                    }
                }
            } else {
                int t19 = *(int *)((char *)v6 + 0x4) + a1;
                int t20 = t19 + (*(unsigned short *)((char *)v6 + 0x2) << 2);
                unsigned int v9 = t19;
                while (v9 != t20) {
                    v9 += 4;
                }
            }
        } else {
            int t21 = *(int *)((char *)v6 + 0x4) + a1;
            int t22 = t21 + (*(unsigned short *)((char *)v6 + 0x2) << 2);
            unsigned int v10 = t21;
            while (v10 != t22) {
                v10 += 4;
            }
        }
        v6 += 8;
    }
    *(int *)((char *)a0 + 0x1c) = *(int *)((char *)a0 + 0x1c) + a1;
}
#endif

// 0x8023C3A4, size 0x4C, line 24
World::EntityStub *World::ImmediateGeometrySchema::CreateStub(World::EntityHandleBase *a0, const World::Asset *a1, unsigned long long a2, int a3) {
    void *t1 = Memory::AllocGlobalHeap(4, (Memory::GlobalHeapEnum)0, (eMemMgrTag)100, false);
    if (t1) {
        *(int *)t1 = this->typeIndex;
    }
    return (World::EntityStub *)t1;
}

// 0x8023C3F0, size 0x18, line 30
void World::ImmediateGeometrySchema::DestroyStub(World::EntityHandleBase *a0, World::EntityStub *a1) {
    if (!a1) {
        return;
    }
    Memory::FreeGlobalHeap(a1, (Memory::GlobalHeapEnum)0);
}

// 0x8023C408, size 0x18, line 35
World::Entity *World::ImmediateGeometrySchema::ActivateEntity(World::EntityHandleBase *a0, const World::Asset *a1, unsigned long long a2, int a3) {
    return (World::Entity *)World::ImmediateGeometryEntity::Create(a0, a1, a2, a3);
}

// 0x8023C420, size 0x170, line 41
// TODO: World::ImmediateGeometryEntity * World::ImmediateGeometryEntity::Create(World::EntityHandleBase *, const World::Asset *, unsigned long long, int)
//   locals: World::ImmediateGeometryAsset *asset; unk::BuilderInfo tempBuilderInfo; int shaderContextListBufferAlign; int 
//           shaderContextListBufferSize; int memSize; Memory::StackAllocator allocator

#ifdef NON_MATCHING
// 0x8023C590, size 0x288, line 78. Compiles, but does not match the original code.
void World::ImmediateGeometryEntity::Deactivate() {
    int v1;
    World::EntityStub *v3;
    int v2;
    for (v1 = 0; v1 < this->builderData.geomParamCargo.textureCount; v1++) {
        World::EntityHandleBase *t1 = this->builderData.geomParamCargo.textureEnts[v1]->handle;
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
    int v4;
    World::EntityStub *v6;
    int v5;
    for (v4 = 0; v4 < this->builderData.rendParamCargo.textureCount; v4++) {
        World::EntityHandleBase *t9 = this->builderData.rendParamCargo.textureEnts[v4]->handle;
        int t10 = t9->rc.count;
        t9->rc.count--;
        if (!t9->rc.count) {
            Overseer::Goodie *t11 = t9->goodie;
            World::Entity *t12 = t9->entity;
            if (!t11->schema) {
                v6 = 0;
            } else {
                if (t11->blobloid.blobFlags & 2) {
                    v5 = ((VObj_0_2_005A *)t11->blobloid.memHandle)->f2();
                } else {
                    v5 = (int)t11->blobloid.memHandle->entry->baseAddr;
                }
                World::Schema *t13 = t11->schema;
                unsigned long long t14 = t11->blobloid.blobUID;
                int t15 = t11->blobloid.blobSize;
                World::EntityStub *t16 = t13->CreateStub(t9, (const World::Asset *)v5, t14, t15);
                v6 = t16;
            }
            t9->entity = (World::Entity *)v6;
            t12->Deactivate();
        }
    }
    World::EntityHandleBase *t17 = this->builderData.materialEnt->handle;
    int t18 = t17->rc.count;
    t17->rc.count--;
    if (!t17->rc.count) {
        Overseer::Goodie *t19 = t17->goodie;
        World::Entity *t20 = t17->entity;
        World::EntityStub *v8;
        if (!t19->schema) {
            v8 = 0;
        } else {
            int v7;
            if (t19->blobloid.blobFlags & 2) {
                v7 = ((VObj_0_2_005A *)t19->blobloid.memHandle)->f2();
            } else {
                v7 = (int)t19->blobloid.memHandle->entry->baseAddr;
            }
            World::Schema *t21 = t19->schema;
            unsigned long long t22 = t19->blobloid.blobUID;
            int t23 = t19->blobloid.blobSize;
            World::EntityStub *t24 = t21->CreateStub(t17, (const World::Asset *)v7, t22, t23);
            v8 = t24;
        }
        t17->entity = (World::Entity *)v8;
        t20->Deactivate();
    }
    void (World::ImmediateGeometryEntity::*fn9)() = &World::ImmediateGeometryEntity::Destroy;
    (this->*fn9)();
}
#endif

// 0x8023C818, size 0x50, line 86
void World::ImmediateGeometryEntity::Destroy() {
    this->~ImmediateGeometryEntity();
    if (this) {
        Memory::FreeGlobalHeap(this, (Memory::GlobalHeapEnum)0);
    }
}

// 0x8023C8BC, size 0x3DC, line 114
// TODO: void World::ImmediateGeometryEntity::ReserveBuilderData(World::ImmediateGeometryEntity::BuilderInfo &, const World::ImmediateGeometryAsset &, World::EntityHandleBase *)

// 0x8023CC98, size 0x35C, line 148
// TODO: void World::ImmediateGeometryEntity::CreateBuilderData(Memory::StackAllocator &, World::ImmediateGeometryEntity::BuilderData &, World::ImmediateGeometryEntity::BuilderInfo &, const World::ImmediateGeometryAsset &, World::EntityHandleBase *)
//   locals: void *rendParamCargoBuffer; void *rendParamDataBuffer

// 0x8023CFF4, size 0x530, line 204
// TODO: bool World::ImmediateGeometry::Create(const Graphics::Effect *, const Graphics::Material *, Graphics::Effect::ParamData *, Graphics::Shader::GeometryContext **, Graphics::PrimitiveType, int, int, int, Graphics::VertexBuffer *, int, int, bool)

// 0x8023D524, size 0x30, line 303
void World::ImmediateGeometry::RenderAttach() {
    *this->vertexBuffers = this->vertexBuffer;
    this->indexLods[0].indexBuffer = this->indexBuffer;
}

// 0x8023D554, size 0x2C, line 310
void World::ImmediateGeometry::RenderDetach() {
    if (this->isRenderThread) {
        return;
    }
    if (!this) {
        return;
    }
    this->~ImmediateGeometry();
}

// 0x8023D5C0, size 0x70, line 327
void World::ImmediateGeometry::DetachCallback(Graphics::Node *a0) {
    if (*(int *)((char *)this + 0xc)) {
        ((Graphics::Scene *)*(int *)((char *)this + 0xc))->RemoveRenderable((Graphics::Renderable *)this);
    }
    if (!*(unsigned char *)((char *)*(int *)((char *)this + 0x1c) + 0xdd) && this) {
        this->~ImmediateGeometry();
    }
}
