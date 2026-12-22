#ifdef NON_MATCHING
// 0x8024A570, size 0xC0, line 22. Compiles, but does not match the original code.
void World::CinematicBlobSchema::Fix(World::Asset *a0, long a1, int a2) {
    int t1;
    unsigned int v1;
    int v3;
    int t2;
    World::Asset *v2;
    unsigned int v4;
    unsigned int i;
    t1 = *(int *)((char *)a0 + 0xc);
    *(int *)((char *)a0 + 0x8) = *(int *)((char *)a0 + 0x8) + a1;
    *(int *)((char *)a0 + 0xc) = t1 + a1;
    v1 = 0;
    v2 = a0;
    while (v1 < *(int *)a0) {
        *(int *)((char *)v2 + 0x14) = *(int *)((char *)v2 + 0x14) + a1;
        v1++;
        v2 = (World::Asset *)((char *)v2 + 0x8);
    }
    i = 0;
    while (i < *(int *)((char *)a0 + 0x4)) {
        t2 = *(int *)((char *)a0 + 0x8) + *(int *)((char *)*(int *)((char *)a0 + 0xc) + i * 8);
        *(int *)((char *)t2 + 0x8) = *(int *)((char *)t2 + 0x8) + t2;
        v3 = t2;
        v4 = 0;
        while (v4 < *(int *)t2) {
            *(int *)((char *)v3 + 0x18) = *(int *)((char *)v3 + 0x18) + t2;
            v3 += 12;
            v4++;
        }
        *(int *)((char *)*(int *)((char *)t2 + 0x8) + 0xc) = *(int *)((char *)*(int *)((char *)t2 + 0x8) + 0xc) + *(int *)((char *)t2 + 0x8);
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
// TODO: void World::CinematicBlobSchema::DestroyStub(World::EntityHandleBase *, World::EntityStub *)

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

// 0x8024A780, size 0x248, line 91
// TODO: World::CinematicBlobEntity * World::CinematicBlobEntity::Create(World::EntityHandleBase *, const World::Asset *, unsigned long long, int)
//   locals: World::ModelInstanceArticle::CreateInfo modelInfo; unsigned int i; ModelInstanceTableEntry *entry; int j; Grap
//           hics::Renderable *renderable

// 0x8024A9C8, size 0x14C, line 155
// TODO: void World::CinematicBlobEntity::Deactivate()

// 0x8024AB14, size 0xF4, line 165
// TODO: void World::CinematicBlobEntity::Destroy()
//   locals: unsigned int i

#ifdef NON_MATCHING
// 0x8024AC60, size 0x54, line 198. Compiles, but does not match the original code.
void World::CinematicBlobEntity::CinematicUpdate(float a0) {
    if (this->state != 1) {
        if (this->state == 2) {
            this->Evaluate();
        }
    } else {
        this->AdvanceTime(a0);
        this->Evaluate();
    }
}
#endif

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

// 0x8024ACD8, size 0x13C, line 228
// TODO: void World::CinematicBlobEntity::Reset()
//   locals: unsigned int i; ModelInstanceTableEntry *instanceEntry

// 0x8024AE14, size 0x8, line 257
void World::CinematicBlobEntity::RegisterCallback(World::IHackCinematicCallbackSink *a0) {
    this->cbSink = a0;
}

#ifdef NON_MATCHING
// 0x8024AE1C, size 0x118, line 264. Compiles, but does not match the original code.
float World::CinematicBlobEntity::GetTotalCinematicTime() const {
    if (!this->asset->numChunks) {
        return 0.0f;
    }
    unsigned int t1 = this->asset->chunkTOC._p;
    unsigned int t2 = this->asset->dataBlock._p;
    if (!this->asset->numChunks) {
        return 0.0f;
    }
    unsigned int t3 = this->asset->numChunks - 8;
    float v2 = 0.0f;
    unsigned int v3 = 0;
    if (this->asset->numChunks > 8 && t3 > 0) {
        float totalTime = 0.0f;
        unsigned int v1 = t1;
        unsigned int i = 0;
        for (int i4 = 0; i4 < (t3 + 7) >> 3; i4++) {
            totalTime = totalTime + *(float *)((char *)(t2 + *(int *)v1) + 0xc) + *(float *)((char *)(t2 + *(int *)((char *)v1 + 0x8)) + 0xc) + *(float *)((char *)(t2 + *(int *)((char *)v1 + 0x10)) + 0xc) + *(float *)((char *)(t2 + *(int *)((char *)v1 + 0x18)) + 0xc) + *(float *)((char *)(t2 + *(int *)((char *)v1 + 0x20)) + 0xc) + *(float *)((char *)(t2 + *(int *)((char *)v1 + 0x28)) + 0xc) + *(float *)((char *)(t2 + *(int *)((char *)v1 + 0x30)) + 0xc) + *(float *)((char *)(t2 + *(int *)((char *)v1 + 0x38)) + 0xc);
            v1 += 64;
            i += 8;
        }
        v2 = totalTime;
        v3 = i;
    }
    if (v3 >= this->asset->numChunks) {
        return v2;
    }
    float v4 = v2;
    unsigned int v5 = t1 + (v3 << 3);
    for (int i5 = 0; i5 < this->asset->numChunks - v3; i5++) {
        v4 += *(float *)((char *)(t2 + *(int *)v5) + 0xc);
        v5 += 8;
    }
    return v4;
}
#endif

// 0x8024AF34, size 0x118, line 279
// TODO: void World::CinematicBlobEntity::ClearAnimationData()
//   locals: unsigned int i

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
