// 0x800EF5B0, size 0x10, line 24
void World::_OGGradientCurveEntity::Deactivate() {
    this->Destroy();
}

// 0x800EF5C0, size 0x50, line 24
void World::_OGGradientCurveEntity::Destroy() {
    this->~_OGGradientCurveEntity();
    if (this) {
        Memory::FreeGlobalHeap(this, (Memory::GlobalHeapEnum)0);
    }
}

// 0x800EF670, size 0x8, line 24
void World::_OGGradientCurveSchema::Fix(World::Asset *a0, long a1, int a2) {
    World::xOGEntity::FixAsset(this->typeWML, a0, a1, a2);
}

// 0x800EF680, size 0x4C, line 24
World::EntityStub *World::_OGGradientCurveSchema::CreateStub(World::EntityHandleBase *a0, const World::Asset *a1, unsigned long long a2, int a3) {
    void *t1 = Memory::AllocGlobalHeap(4, (Memory::GlobalHeapEnum)0, (eMemMgrTag)109, false);
    if (t1) {
        *(int *)t1 = this->typeIndex;
    }
    return (World::EntityStub *)t1;
}

// 0x800EF6D0, size 0x18, line 24
void World::_OGGradientCurveSchema::DestroyStub(World::EntityHandleBase *a0, World::EntityStub *a1) {
    if (!a1) {
        return;
    }
    Memory::FreeGlobalHeap(a1, (Memory::GlobalHeapEnum)0);
}

// 0x800EF6F0, size 0x64, line 24
World::Entity *World::_OGGradientCurveSchema::ActivateEntity(World::EntityHandleBase *a0, const World::Asset *a1, unsigned long long a2, int a3) {
    void *t1 = Memory::AllocGlobalHeap(16, (Memory::GlobalHeapEnum)0, (eMemMgrTag)109, false);
    if (t1) {
        *(World::EntityHandleBase **)((char *)t1 + 0xc) = a0;
        *(int *)((char *)t1 + 0x8) = 0;
        *(int *)((char *)t1 + 0x4) = (int)__vt__Q25World22_OGGradientCurveEntity;
        *(int *)t1 = 0x49ad0000;
    }
    return (World::Entity *)t1;
}

// 0x800EF7A0, size 0x1C, line 34
void GradientCurve::zModuleGradientCurve::ModulePrepUse() {
    unsigned int t1 = *(unsigned int *)this;
    this->numCurves = 0;
    *(int *)this = (t1 | 0xc0000000) & 0xc3ffffff;
}

// 0x800EF7C0, size 0xA8, line 49
void GradientCurve::zModuleGradientCurve::SceneInit() {
    int t1 = xSTAssetCountByType(0x49ad0000);
    this->numCurves = t1;
    if (t1) {
        int t2 = t1 * 576;
        this->curves = (GradientCurve::zGradientCurve *)Memory::AllocGlobalHeap(t2, cref<Memory::GlobalHeapEnum>((Memory::GlobalHeapEnum)0), (eMemMgrTag)18, false);
        unsigned int i = 0;
        for (; i < this->numCurves; i++) {
            this->curves[i].Create((Sext::GradientCurve *)xSTFindAssetByType(0x49ad0000, i, 0));
        }
    }
}

#ifdef NON_MATCHING
// 0x800EF870, size 0xAC, line 69. Compiles, but does not match the original code.
void GradientCurve::zModuleGradientCurve::SceneExit() {
    unsigned int i = 0;
    if ((int)this->numCurves) {
        int v1;
        int i1;
        for (v1 = 0; i < this->numCurves; v1 += 24, i++) {
            GradientCurve::zGradientCurve *t1 = this->curves;
            int t2 = *(int *)((char *)t1 + v1 + 0x10);
            for (i1 = 0; i1 < 8; i1++) {
            }
            if (t2) {
                Memory::FreeGlobalHeap((void *)t2, cref<Memory::GlobalHeapEnum>((Memory::GlobalHeapEnum)0));
            }
            if (*(int *)((char *)t1 + v1 + 0xc)) {
                Memory::FreeGlobalHeap((void *)*(int *)((char *)t1 + v1 + 0xc), cref<Memory::GlobalHeapEnum>((Memory::GlobalHeapEnum)0));
            }
        }
    }
    DeleteArray((Memory::GlobalHeapEnum)0, this->curves, 1);
}
#endif

// 0x800EF920, size 0x44, line 89
GradientCurve::zGradientCurve *GradientCurve::zModuleGradientCurve::GetCurve(unsigned long long a0) const {
    unsigned int t1 = this->numCurves;
    GradientCurve::zGradientCurve *t2 = this->curves;
    GradientCurve::zGradientCurve *c = t2;
    while (c != &t2[t1]) {
        if (!(a0 != c->id)) {
            return c;
        }
        c = (GradientCurve::zGradientCurve *)((char *)c + 0x18);
    }
    return 0;
}
