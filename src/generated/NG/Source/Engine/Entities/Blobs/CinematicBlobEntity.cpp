#ifdef NON_MATCHING
// 0x8024A570, size 0xC0, line 22. Compiles, but does not match the original code.
void World::CinematicBlobSchema::Fix(World::Asset *a0, long a1, int a2) {
int d__ __attribute__((aligned(16))); (void)d__;
    int n5 = *(int *)((char *)a0 + 0x8) + a1;
    int n6 = *(int *)((char *)a0 + 0xc) + a1;
    *(int *)((char *)a0 + 0x8) = n5;
    *(int *)((char *)a0 + 0xc) = n6;
    unsigned int v1 = 0;
    World::Asset *v2 = a0;
    while (v1 < *(int *)a0) {
        *(int *)((char *)v2 + 0x14) = *(int *)((char *)v2 + 0x14) + a1;
        v1++;
        v2 = (World::Asset *)((char *)v2 + 0x8);
    }
    unsigned int i = 0;
    while (i < *(int *)((char *)a0 + 0x4)) {
        int t1 = *(int *)((char *)a0 + 0x8) + *(int *)((char *)*(int *)((char *)a0 + 0xc) + i * 8);
        *(int *)((char *)t1 + 0x8) = *(int *)((char *)t1 + 0x8) + t1;
        int v3 = t1;
        unsigned int v4 = 0;
        while (v4 < *(int *)t1) {
            *(int *)((char *)v3 + 0x18) = *(int *)((char *)v3 + 0x18) + t1;
            v3 += 12;
            v4++;
        }
        *(int *)((char *)*(int *)((char *)t1 + 0x8) + 0xc) = *(int *)((char *)*(int *)((char *)t1 + 0x8) + 0xc) + *(int *)((char *)t1 + 0x8);
        i++;
    }
}
#endif

// 0x8024A630, size 0x44, line 38
World::EntityStub *World::CinematicBlobSchema::CreateStub(World::EntityHandleBase *a0, const World::Asset *a1, unsigned long long a2, int a3) {
    void *t1 = Memory::AllocGlobalHeap(4, (Memory::GlobalHeapEnum)0, (eMemMgrTag)4, false);
    if (t1) {
        *(int *)t1 = 0xc5087dad;
    }
    return (World::EntityStub *)t1;
}

// 0x8024A674, size 0x1C, line 44
void World::CinematicBlobSchema::DestroyStub(World::EntityHandleBase *a0, World::EntityStub *a1) {
    Memory::GlobalHeapEnum t1 = cref<Memory::GlobalHeapEnum>((Memory::GlobalHeapEnum)0);
    if (a1) {
        Memory::FreeGlobalHeap(a1, t1);
    }
}

// 0x8024A690, size 0x5C, line 49
World::Entity *World::CinematicBlobSchema::ActivateEntity(World::EntityHandleBase *a0, const World::Asset *a1, unsigned long long a2, int a3) {
    World::CinematicBlobEntity *t1 = World::CinematicBlobEntity::Create(a0, a1, a2, a3);
    if (t1) {
    }
    Video::AddCinematic(static_cast<Video::ICinematicElement *>(t1));
    return (World::Entity *)t1;
}

// 0x8024A6EC, size 0x84, line 60
World::CinematicBlobEntity::CinematicBlobEntity(World::EntityHandleBase *a0) {
    *(int *)this = 0x40000000;
    *(World::EntityHandleBase **)((char *)this + 0xc) = a0;
    *(int *)((char *)this + 0x8) = 0;
    *(int *)((char *)this + 0x4) = (int)__vt__Q25World19CinematicBlobEntity;
    *(int *)((char *)this + 0x10) = (int)(__vt__Q25World19CinematicBlobEntity + 10);
    *(int *)((char *)this + 0x14) = 0;
    *(int *)((char *)this + 0x18) = 0;
    *(int *)((char *)this + 0x1c) = 0;
    *(int *)((char *)this + 0x20) = 0;
    *(int *)((char *)this + 0x30) = *(int *)((char *)a0 + 0xc);
    *(int *)((char *)this + 0x2c) = 0;
    *(int *)((char *)this + 0x34) = 0;
    *(int *)((char *)this + 0x38) = 0;
    *(int *)((char *)this + 0x3c) = 0;
    *(int *)((char *)this + 0x44) = 0;
    *(float *)((char *)this + 0x4c) = 1.0f;
    *(float *)((char *)this + 0x50) = 0.0f;
    *(int *)((char *)this + 0x5c) = 0;
    *(int *)((char *)this + 0x64) = 0;
    *(float *)((char *)this + 0x68) = 0.0f;
    *(int *)this = 0x41400000;
}

// 0x8024A770, size 0x8, line 70
bool World::CinematicBlobEntity::ReplaceAsset(const World::Asset *a0, const World::Asset *a1) {
    return true;
}

// 0x8024A778, size 0x8, line 76
bool World::CinematicBlobEntity::ReplaceAssetCompleted() {
    return true;
}

#ifdef NON_MATCHING
// 0x8024A780, size 0x248, line 91. Compiles, but does not match the original code.
World::CinematicBlobEntity *World::CinematicBlobEntity::Create(World::EntityHandleBase *handle, const World::Asset *baseAsset, unsigned long long a2, int size) {
    static const unsigned int DEFAULT_PROJECT_SHADOW_CACHE = 0xffffffffU;
    void *t1 = Memory::AllocGlobalHeap(108, (Memory::GlobalHeapEnum)0, (eMemMgrTag)4, false);
    void *v1 = t1;
    if (t1) {
        v1 = __ct__Q25World19CinematicBlobEntityFPQ25World16EntityHandleBase(t1, handle);
    }
    *(int *)((char *)(ModelInstanceTableEntry *)v1 + 0x54) = (int)baseAsset;
    ((ModelInstanceTableEntry *)v1)->modelInstance.model.modelProto = (Graphics::ModelPrototype *)size;
    int t2 = *(int *)baseAsset;
    ((ModelInstanceTableEntry *)v1)->modelInstance.model.renderables = 0;
    ((ModelInstanceTableEntry *)v1)->modelInstance.sceneRefCount = (int)World::WorldPrivate::primaryScene;
    World::ModelInstanceArticle::CreateInfo modelInfo;
    int i;
    if (t2) {
        int t3 = t2 * 156;
        void *t4 = Memory::AllocGlobalHeap(t3, cref<Memory::GlobalHeapEnum>((Memory::GlobalHeapEnum)0), (eMemMgrTag)4, false);
        if (t4 && (unsigned int)t2 > 0) {
            for (i = 0; i < t2; i++) {
                if (((char *)t4 + i * 156)) {
                    *(int *)((char *)t4 + i * 156) = (int)__vt__Q25World20ModelInstanceArticle;
                    *(unsigned char *)((char *)t4 + i * 156 + 0x76) = 1;
                    *(int *)((char *)t4 + i * 156 + 0x90) = 0;
                    *(int *)((char *)t4 + i * 156 + 0x94) = 0;
                    *(unsigned char *)((char *)t4 + i * 156 + 0x98) = 0;
                    *(unsigned char *)((char *)t4 + i * 156 + 0x99) = 0;
                }
            }
        }
        ((ModelInstanceTableEntry *)v1)->modelInstance.protoEnt = (World::ModelPrototypeEntity *)t4;
    }
    i = 0;
    ModelInstanceTableEntry *entry;
    int j;
    Graphics::Renderable *renderable;
    for (; i < *(int *)*(int *)((char *)(ModelInstanceTableEntry *)v1 + 0x54); i++) {
        *(int *)((char *)*(int *)((char *)(*(int *)((char *)(ModelInstanceTableEntry *)v1 + 0x54) + i * 8) + 0x14) + 0x18) += *(int *)((char *)(ModelInstanceTableEntry *)v1 + 0x54);
        *(int *)((char *)*(int *)((char *)(*(int *)((char *)(ModelInstanceTableEntry *)v1 + 0x54) + i * 8) + 0x14) + 0x1c) += *(int *)((char *)(ModelInstanceTableEntry *)v1 + 0x54);
        entry = (ModelInstanceTableEntry *)((char *)((ModelInstanceTableEntry *)v1)->modelInstance.protoEnt + i * 156);
        int t5 = *(int *)((char *)(*(int *)((char *)(ModelInstanceTableEntry *)v1 + 0x54) + i * 8) + 0x14);
        World::ModelInstanceArticle::GetCreateInfo(modelInfo, handle->goodie, *(const World::ModelInstanceAsset *)t5, 0, 0);
        int t6 = modelInfo.memSize;
        void *t7 = Memory::AllocGlobalHeap(t6, cref<Memory::GlobalHeapEnum>((Memory::GlobalHeapEnum)0), (eMemMgrTag)4, false);
        entry->modelMem = (unsigned char *)t7;
        ((World::ModelInstanceArticle *)entry)->Create(t7, modelInfo, handle->goodie, *(const World::ModelInstanceAsset *)t5, false);
        entry->modelMemSize = modelInfo.memSize;
        j = 0;
        for (; j < entry->modelInstance.model.renderableCount; j++) {
            renderable = entry->modelInstance.model.renderables[j];
            void (Graphics::Renderable::*fn2)(Graphics::Viewport::VisibilityMask) = &Graphics::Renderable::SetViewportVisibleMask;
            (renderable->*fn2)((Graphics::Viewport::VisibilityMask)5);
            if (renderable->type == 0x84228800) {
                void (Graphics::Renderable3D::*fn3)(void *) = &Graphics::Renderable3D::SetProjectShadowCast;
                ((Graphics::Renderable3D *)renderable->*fn3)((void *)&DEFAULT_PROJECT_SHADOW_CACHE);
            }
        }
    }
    return (World::CinematicBlobEntity *)v1;
}
#endif

#ifdef NON_MATCHING
// 0x8024A9C8, size 0x14C, line 155. Compiles, but does not match the original code.
void World::CinematicBlobEntity::Deactivate() {
    unsigned short t2;
    unsigned short t3;
    int v5;
    int v8;
    unsigned int v3;
    int v2;
    int v7;
    int v4;
    int v6;
    int t4;
    ModelInstanceTableEntry *t1;
    this->state = (CinematicState)0;
    if (this) {
    }
    Video::RemoveCinematic(static_cast<Video::ICinematicElement *>(this));
    this->Reset();
    v2 = 0;
    for (v3 = 0; v3 < this->asset->numModels; v3++) {
        t1 = this->instanceTable;
        if (*(int *)((char *)t1 + v2 + 0x1c)) {
            t2 = *(unsigned short *)((char *)t1 + v2 + 0x70);
            v4 = 0;
            for (v5 = 0; v5 != t2; v5++) {
                *(unsigned char *)((char *)*(int *)((char *)*(int *)((char *)t1 + v2 + 0x60) + v4) + 0x8) = 0;
                *(unsigned char *)((char *)*(int *)((char *)*(int *)((char *)t1 + v2 + 0x60) + v4) + 0x9) = 0;
                ((VObj_0_2_663C *)*(int *)((char *)*(int *)((char *)t1 + v2 + 0x60) + v4))->f2();
                v4 += 4;
            }
            t3 = *(unsigned short *)((char *)*(int *)((char *)t1 + v2 + 0x58) + 0x24);
            t4 = *(int *)*(int *)((char *)t1 + v2 + 0x58);
            v6 = t4;
            v7 = 0;
            for (v8 = 0; v8 < t3; v8++) {
                ((VObj_0_13_E8EA *)*(int *)v6)->f13(*(int *)((char *)*(int *)((char *)t1 + v2 + 0x5c) + v7));
                v6 += 4;
                v7 += 4;
            }
        }
        ((World::ModelInstanceArticle *)((char *)this->instanceTable + v2))->Deactivate();
        v2 += 156;
    }
    void (World::CinematicBlobEntity::*fn9)() = &World::CinematicBlobEntity::Destroy;
    (this->*fn9)();
}
#endif

#ifdef NON_MATCHING
// 0x8024AB14, size 0xF4, line 165. Compiles, but does not match the original code.
void World::CinematicBlobEntity::Destroy() {
    unsigned int i = 0;
    for (; i < this->asset->numModels; i++) {
        ((VObj_0_1_663C *)&this->instanceTable[i])->f1();
        int t1 = *(int *)((char *)&Configs::defaultSectionName + 0x1098);
        unsigned char *t2 = this->instanceTable[i].modelMem;
        if (t2) {
            Memory::FreeGlobalHeap(t2, (Memory::GlobalHeapEnum)t1);
        }
    }
    ModelInstanceTableEntry *t3 = this->instanceTable;
    if (t3) {
        int t4 = *(int *)((char *)&Configs::defaultSectionName + 0x109c);
        if (t3) {
            Memory::FreeGlobalHeap(t3, (Memory::GlobalHeapEnum)t4);
        }
        this->instanceTable = 0;
    }
    if (this) {
        ((VObj_4_0_E8EA *)this)->f0(-1);
    }
    int t5 = *(int *)((char *)&Configs::defaultSectionName + 0x10a0);
    if (this) {
        Memory::FreeGlobalHeap(this, (Memory::GlobalHeapEnum)t5);
    }
}
#endif

// 0x8024AC60, size 0x54, line 198
void World::CinematicBlobEntity::CinematicUpdate(float a0) {
    switch (this->state) {
    case (CinematicState)1:
        this->AdvanceTime(a0);
        this->Evaluate();
        break;
    case (CinematicState)2:
        this->Evaluate();
        break;
    }
}

// 0x8024ACB4, size 0xC, line 215
void World::CinematicBlobEntity::Play() {
    this->state = (CinematicState)1;
}

// 0x8024ACC0, size 0x18, line 220
void World::CinematicBlobEntity::Pause() {
    if (this->state != 1) {
        return;
    }
    this->state = (CinematicState)2;
}

#ifdef NON_MATCHING
// 0x8024ACD8, size 0x13C, line 228. Compiles, but does not match the original code.
void World::CinematicBlobEntity::Reset() {
    this->ClearAnimationData();
    this->activeChunk = 0;
    this->nextChunkIndex = 0;
    this->currentCinematicTime = 0.0f;
    this->timeMultiplier = 1.0f;
    unsigned int i = 0;
    ModelInstanceTableEntry *instanceEntry;
    int v1;
    for (; i < this->asset->numModels; i++) {
        instanceEntry = &this->instanceTable[i];
        if (instanceEntry->inLastUpdate) {
            Graphics::Scene *t1 = this->scene;
            for (v1 = 0; v1 < instanceEntry->modelInstance.model.renderableCount; v1++) {
                if (instanceEntry->modelInstance.model.renderables[v1]->showScene) {
                    instanceEntry->modelInstance.model.renderables[v1]->showScene = 0;
                    Graphics::Renderable3D *t2 = instanceEntry->modelInstance.model.renderables[v1];
                    void (Graphics::Scene::*fn2)(Graphics::Renderable *) = &Graphics::Scene::RemoveRenderable;
                    (t1->*fn2)(t2);
                }
            }
            instanceEntry->inLastUpdate = false;
        }
    }
    if (this->state && this->cbSink) {
        ((VObj_0_1_E8EA *)this->cbSink)->f1(0);
    }
    this->state = (CinematicState)0;
}
#endif

// 0x8024AE14, size 0x8, line 257
void World::CinematicBlobEntity::RegisterCallback(World::IHackCinematicCallbackSink *a0) {
    this->cbSink = a0;
}

#ifdef NON_MATCHING
// 0x8024AE1C, size 0x118, line 264. Compiles, but does not match the original code.
float World::CinematicBlobEntity::GetTotalCinematicTime() const {
    CinematicAsset *t1 = this->asset;
    float totalTime;
    unsigned int i;
    totalTime = 0.0f;
    i = 0;
    unsigned int t2 = t1->numChunks;
    if (!(int)t2) {
        return totalTime;
    }
    unsigned int t3 = t1->chunkTOC._p;
    unsigned int t4 = t1->dataBlock._p;
    if (!(int)t2) {
        return totalTime;
    }
    unsigned int t5 = t2 - 8;
    float v3;
    if (t1->numChunks > 8 && t5 > 0) {
        float v1 = totalTime;
        unsigned int v2 = t3;
        for (int i6 = 0; i6 < (t5 + 7) >> 3; i6++) {
            i += 8;
            totalTime = v1 + *(float *)((char *)(t4 + *(int *)v2) + 0xc) + *(float *)((char *)(t4 + *(int *)((char *)v2 + 0x8)) + 0xc) + *(float *)((char *)(t4 + *(int *)((char *)v2 + 0x10)) + 0xc) + *(float *)((char *)(t4 + *(int *)((char *)v2 + 0x18)) + 0xc) + *(float *)((char *)(t4 + *(int *)((char *)v2 + 0x20)) + 0xc) + *(float *)((char *)(t4 + *(int *)((char *)v2 + 0x28)) + 0xc) + *(float *)((char *)(t4 + *(int *)((char *)v2 + 0x30)) + 0xc) + *(float *)((char *)(t4 + *(int *)((char *)v2 + 0x38)) + 0xc);
            v1 = totalTime;
            v2 += 64;
        }
        v3 = v1;
    } else {
        v3 = totalTime;
    }
    unsigned int v4 = t3 + (i << 3);
    for (int i7 = 0; i7 < this->asset->numChunks - i; i7++) {
        totalTime = v3 + *(float *)((char *)(t4 + *(int *)v4) + 0xc);
        v4 += 8;
    }
    return totalTime;
}
#endif

// 0x8024AF34, size 0x118, line 279
static inline void *ClearAnimationData_inl1(char **t9) {
    void *t1 = (void *)t9;
    return t1;
}
void World::CinematicBlobEntity::ClearAnimationData() {
    void *t1 = ClearAnimationData_inl1(&Configs::defaultSectionName);
    if (this->activeChunk) {
        unsigned int i = 0;
        for (; i < this->activeChunk->numAnims; i++) {
            ((VObj_4_1_663C *)this->animTable[i].animEntity)->f1();
        }
    }
    AnimTableEntry *t2 = this->animTable;
    if (t2) {
        int t3 = *(int *)((char *)t1 + 0x10bc);
        if (t2) {
            Memory::FreeGlobalHeap(t2, (Memory::GlobalHeapEnum)t3);
        }
        this->animTable = 0;
    }
    unsigned char *t4 = this->animMem;
    if (t4) {
        int t5 = *(int *)((char *)t1 + 0x10c0);
        if (t4) {
            Memory::FreeGlobalHeap(t4, (Memory::GlobalHeapEnum)t5);
        }
        this->animMem = 0;
    }
    unsigned char *t6 = this->interpMem;
    if (t6) {
        int t7 = *(int *)((char *)t1 + 0x10c4);
        if (t6) {
            Memory::FreeGlobalHeap(t6, (Memory::GlobalHeapEnum)t7);
        }
        this->interpMem = 0;
    }
    World::CameraFlyBlobEntity *t8 = this->camera;
    if (t8) {
        ((VObj_4_1_663C *)t8)->f1();
        this->camera = 0;
    }
}

// 0x8024B04C, size 0x3D0, line 318
// TODO: void World::CinematicBlobEntity::AdvanceTime(float)
//   locals: unsigned char *addr; Memory::StackAllocator interpAlloc; Memory::StackAllocator animAlloc; unsigned int i; Ani
//           mate::ComboStream *stream

// 0x8024B424, size 0x3C4, line 409
// TODO: void World::CinematicBlobEntity::Evaluate()
//   locals: Graphics::View *view; Graphics::Viewport *viewport; Math::Matrix43 mat; World::CameraFlyBlobEntity::UpdateStru
//           ct data; unsigned int i; World::ComboAnimBlobAssetV2 *v2data; Animate::ComboStream *stream; ModelInstanceTable
//           Entry *instanceEntry; unsigned char visible; Graphics::Model *model; Graphics::Skeleton *skel; Math::Matrix43 
//           transform; Math::Vector *transVec; Math::Vector *scaleVec; Math::Quaternion *rotVec; int transformCount; Memor
//           y::ThreadStackMarkSentry mark; int j
