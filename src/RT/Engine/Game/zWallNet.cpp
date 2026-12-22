// 0x801D22F0, size 0x10, line 30
void World::_OGWallNetEntity::Deactivate() {
    this->Destroy();
}

// 0x801D2300, size 0x50, line 30
void World::_OGWallNetEntity::Destroy() {
    this->~_OGWallNetEntity();
    if (this) {
        Memory::FreeGlobalHeap(this, (Memory::GlobalHeapEnum)0);
    }
}

// 0x801D23B0, size 0x8, line 30
void World::_OGWallNetSchema::Fix(World::Asset *a0, long a1, int a2) {
    World::xOGEntity::FixAsset(this->typeWML, a0, a1, a2);
}

// 0x801D23C0, size 0x4C, line 30
World::EntityStub *World::_OGWallNetSchema::CreateStub(World::EntityHandleBase *a0, const World::Asset *a1, unsigned long long a2, int a3) {
    void *t1 = Memory::AllocGlobalHeap(4, (Memory::GlobalHeapEnum)0, (eMemMgrTag)109, false);
    if (t1) {
        *(int *)t1 = this->typeIndex;
    }
    return (World::EntityStub *)t1;
}

// 0x801D2410, size 0x18, line 30
void World::_OGWallNetSchema::DestroyStub(World::EntityHandleBase *a0, World::EntityStub *a1) {
    if (!a1) {
        return;
    }
    Memory::FreeGlobalHeap(a1, (Memory::GlobalHeapEnum)0);
}

// 0x801D2430, size 0x64, line 30
World::Entity *World::_OGWallNetSchema::ActivateEntity(World::EntityHandleBase *a0, const World::Asset *a1, unsigned long long a2, int a3) {
    void *t1 = Memory::AllocGlobalHeap(16, (Memory::GlobalHeapEnum)0, (eMemMgrTag)109, false);
    if (t1) {
        *(World::EntityHandleBase **)((char *)t1 + 0xc) = a0;
        *(int *)((char *)t1 + 0x8) = 0;
        *(int *)((char *)t1 + 0x4) = (int)__vt__Q25World16_OGWallNetEntity;
        *(int *)t1 = 0x49c50000;
    }
    return (World::Entity *)t1;
}

// 0x801D24E0, size 0x114, line 69
// TODO: void zWallNet::Init(void *, void *)

// 0x801D2600, size 0x2B0, line 304
// TODO: int zWallNet::FindClosestBoundEdgeID(const xVec3 &, xVec3 &, xVec3 &) const
//   locals: int numberOfBoundEdges; int numberOfTriangles; xVec3 curEdgeClosestPos; float curClosestDist2; int curClosestE
//           dgeId; int curClosestEdgeTriId; int curClosestEdgeSPTIndex; int i; int j; float dist2

#ifdef NON_MATCHING
// 0x801D28B0, size 0x194, line 349. Compiles, but does not match the original code.
bool zWallNet::TriEdgeIntersectsCircle(const zWallNetTriangle *a0, int a1, const xVec3 &a2, float a3, xVec3 &a4) const {
    int t1 = *(int *)((char *)*(int *)((char *)this + 0x20) + 0x30) + (*(unsigned short *)&a0->edges[a1] << 3);
    int t2 = *(int *)((char *)*(int *)((char *)this + 0x20) + 0x2c) + *(unsigned char *)t1 * 12;
    int t3 = *(int *)((char *)*(int *)((char *)this + 0x20) + 0x2c) + *(unsigned char *)((char *)t1 + 0x1) * 12;
    float t4 = (*(float *)((char *)t2 + 0x8) - *(float *)((char *)t3 + 0x8)) * (*(float *)&a2 - *(float *)t2) + (*(float *)((char *)*(int *)((char *)*(int *)((char *)this + 0x20) + 0x2c) + *(unsigned char *)((char *)t1 + 0x1) * 12) - *(float *)t2) * (*(float *)((char *)&a2 + 0x8) - *(float *)((char *)t2 + 0x8));
    bool v1;
    if ((*(unsigned short *)((char *)a0 + 0x6) & (1 << a1)) > 0) {
        v1 = t4 >= 0.0f;
    } else {
        v1 = t4 <= 0.0f;
    }
    if (v1) {
        float t6 = *(float *)((char *)&a2 + 0x8);
        *(float *)((char *)&a4 + 0x4) = 0.0f;
        float t7 = *(float *)((char *)t2 + 0x8);
        float t8 = *(float *)((char *)t3 + 0x8);
        float t9 = *(float *)t2;
        float t10 = t8 - t7;
        float t11 = *(float *)t3;
        float t12 = t11 - t9;
        float t13 = t12 * (*(float *)&a2 - t9) + t10 * (t6 - t7);
        if (t13 <= 0.0f) {
            *(float *)&a4 = t9;
            *(float *)((char *)&a4 + 0x8) = t7;
        } else {
            float t14 = t12 * t12 + t10 * t10;
            if (t13 >= t14) {
                *(float *)&a4 = t11;
                *(float *)((char *)&a4 + 0x8) = t8;
            } else {
                float t15 = t13 / t14;
                float t16 = t10 * t15 + t7;
                *(float *)&a4 = t12 * t15 + t9;
                *(float *)((char *)&a4 + 0x8) = t16;
            }
        }
        float t17 = *(float *)((char *)&a2 + 0x8) - *(float *)((char *)&a4 + 0x8);
        float t18 = *(float *)&a2 - *(float *)&a4;
        bool t19 = t18 * t18 + t17 * t17 < a3 * a3;
        return t19;
    }
    return false;
}
#endif

// 0x801D2A50, size 0x414, line 405
// TODO: bool zWallNet::TriEdgeIntersectsSweptCircle(const zWallNetTriangle *, int, zSweptCircle &) const
//   locals: xVec2 start; xVec2 end; xVec2 dir; xVec2 normal; float edgeLength; float R; xVec2 circleStartToWallStart; xVec
//           2 circleEndToWallStart; float circleStartDistance; float circleEndDistance; xVec2 LineSweepStart; float s; flo
//           at circleStartAlong; float backDist2; float backDist; float startAlong; float distAway; xVec2 toStart

// 0x801D2E70, size 0x208, line 546
// TODO: int zWallNet::FindTriangleID(const xVec3 &) const
//   locals: int numberOfTriangles; int i
