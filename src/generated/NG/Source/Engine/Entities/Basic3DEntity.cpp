#ifdef NON_MATCHING
// 0x80237B70, size 0x2B4, line 31. Compiles, but does not match the original code.
static inline void Fix_l1(World::Asset *a0, long a1) {
    unsigned short t1 = *(unsigned short *)((char *)a0 + 0x2);
    *(int *)((char *)(CollisionMeshBlobAsset *)a0 + 0x8) = *(int *)((char *)(CollisionMeshBlobAsset *)a0 + 0x8) + a1;
    *(int *)((char *)(CollisionMeshBlobAsset *)a0 + 0xc) = *(int *)((char *)(CollisionMeshBlobAsset *)a0 + 0xc) + a1;
    if (t1 > 0) {
        int v1 = 0 * 12;
        int i;
        for (i = 0; i < t1; i++) {
            *(int *)((char *)(*(int *)((char *)(CollisionMeshBlobAsset *)a0 + 0xc) + v1) + 0x4) += a1;
            v1 += 12;
        }
    }
    unsigned short t2 = *(unsigned short *)((char *)a0 + 0x4);
    *(int *)((char *)(CollisionMeshBlobAsset *)a0 + 0x10) = *(int *)((char *)(CollisionMeshBlobAsset *)a0 + 0x10) + a1;
    if (t2 > 0) {
        int v2 = 0 << 4;
        int i1;
        for (i1 = 0; i1 < t2; i1++) {
            *(int *)((char *)(*(int *)((char *)(CollisionMeshBlobAsset *)a0 + 0x10) + v2) + 0x4) += a1;
            v2 += 16;
        }
    }
    *(int *)((char *)(CollisionMeshBlobAsset *)a0 + 0x14) = *(int *)((char *)(CollisionMeshBlobAsset *)a0 + 0x14) + a1;
    *(int *)((char *)a0 + 0x68) += a1;
    *(int *)((char *)a0 + 0x6c) += a1;
}
void World::Basic3DSchema::Fix(World::Asset *a0, long a1, int a2) {
    Fix_l1(a0, a1);
}
#endif

// 0x80237E24, size 0x4C, line 36
World::EntityStub *World::Basic3DSchema::CreateStub(World::EntityHandleBase *a0, const World::Asset *a1, unsigned long long a2, int a3) {
    void *t1 = Memory::AllocGlobalHeap(4, (Memory::GlobalHeapEnum)0, (eMemMgrTag)95, false);
    if (t1) {
        *(int *)t1 = this->typeIndex;
    }
    return (World::EntityStub *)t1;
}

// 0x80237E70, size 0x18, line 41
void World::Basic3DSchema::DestroyStub(World::EntityHandleBase *a0, World::EntityStub *a1) {
    if (!a1) {
        return;
    }
    Memory::FreeGlobalHeap(a1, (Memory::GlobalHeapEnum)0);
}

// 0x80237E88, size 0x18, line 46
World::Entity *World::Basic3DSchema::ActivateEntity(World::EntityHandleBase *a0, const World::Asset *a1, unsigned long long a2, int a3) {
    return (World::Entity *)World::Basic3DEntity::Create(a0, a1, a2, a3);
}

// 0x80237EF4, size 0x4, line 68
void World::Basic3DEntity::UpdateMotion() {
}

// 0x80237EF8, size 0x4, line 72
void World::Basic3DEntity::UpdateRender() {
}

// 0x80237EFC, size 0x688, line 95
// TODO: World::Basic3DEntity * World::Basic3DEntity::Create(World::EntityHandleBase *, const World::Asset *, unsigned long long, int)
//   locals: Basic3D *asset; World::ModelInstanceArticle::CreateInfo modelInfo; int memSize; Memory::StackAllocator allocat
//           or; void *modelMem

#ifdef NON_MATCHING
// 0x80238B30, size 0x184, line 210. Compiles, but does not match the original code.
static inline void Deactivate_l1(World::Basic3DEntity *self) {
    if (self->hackVisible && self->modelArt.protoEnt) {
        Graphics::Scene *t1 = self->scene;
        int v1;
        for (v1 = 0; v1 < self->modelArt.model.renderableCount; v1++) {
            if (self->modelArt.model.renderables[v1]->showScene) {
                self->modelArt.model.renderables[v1]->showScene = 0;
                void (Graphics::Scene::*fn2)(Graphics::Renderable *) = &Graphics::Scene::RemoveRenderable;
                (t1->*fn2)(self->modelArt.model.renderables[v1]);
            }
        }
    }
    if (self->modelArt.protoEnt) {
        unsigned short t2 = self->modelArt.model.renderableCount;
        int v3;
        for (v3 = 0; v3 != t2; v3++) {
            Graphics::Renderable3D *t3 = self->modelArt.model.renderables[v3];
            t3->attached = false;
            t3->detachPending = false;
            t3->RenderDetach();
        }
        unsigned short t4 = self->modelArt.model.modelProto->geomCount;
        Graphics::Builder **t5 = self->modelArt.model.modelProto->builders;
        int v4;
        for (v4 = 0; v4 < t4; v4++) {
            t5[v4]->DetachGeometry(self->modelArt.model.geoms[v4]);
        }
    }
    void (World::Basic3DEntity::*fn5)() = &World::Basic3DEntity::Destroy;
    (self->*fn5)();
    self->modelArt.Deactivate();
}
void World::Basic3DEntity::Deactivate() {
    Deactivate_l1(this);
}
#endif

// 0x80238CB4, size 0x68, line 215
void World::Basic3DEntity::Destroy() {
    ((VObj_0_1_663C *)&this->modelArt)->f1();
    this->~Basic3DEntity();
    if (this) {
        Memory::FreeGlobalHeap(this, (Memory::GlobalHeapEnum)0);
    }
}
