// 0x800C8C80, size 0x10, line 82
void World::_OGEnvEntity::Deactivate() {
    this->Destroy();
}

// 0x800C8C90, size 0x50, line 82
void World::_OGEnvEntity::Destroy() {
    this->~_OGEnvEntity();
    if (this) {
        Memory::FreeGlobalHeap(this, (Memory::GlobalHeapEnum)0);
    }
}

// 0x800C8D40, size 0x8, line 82
void World::_OGEnvSchema::Fix(World::Asset *a0, long a1, int a2) {
    World::xOGEntity::FixAsset(this->typeWML, a0, a1, a2);
}

// 0x800C8D50, size 0x4C, line 82
World::EntityStub *World::_OGEnvSchema::CreateStub(World::EntityHandleBase *a0, const World::Asset *a1, unsigned long long a2, int a3) {
    void *t1 = Memory::AllocGlobalHeap(4, (Memory::GlobalHeapEnum)0, (eMemMgrTag)109, false);
    if (t1) {
        *(int *)t1 = this->typeIndex;
    }
    return (World::EntityStub *)t1;
}

// 0x800C8DA0, size 0x18, line 82
void World::_OGEnvSchema::DestroyStub(World::EntityHandleBase *a0, World::EntityStub *a1) {
    if (!a1) {
        return;
    }
    Memory::FreeGlobalHeap(a1, (Memory::GlobalHeapEnum)0);
}

// 0x800C8DC0, size 0x64, line 82
World::Entity *World::_OGEnvSchema::ActivateEntity(World::EntityHandleBase *a0, const World::Asset *a1, unsigned long long a2, int a3) {
    void *t1 = Memory::AllocGlobalHeap(16, (Memory::GlobalHeapEnum)0, (eMemMgrTag)109, false);
    if (t1) {
        *(World::EntityHandleBase **)((char *)t1 + 0xc) = a0;
        *(int *)((char *)t1 + 0x8) = 0;
        *(int *)((char *)t1 + 0x4) = (int)__vt__Q25World12_OGEnvEntity;
        *(int *)t1 = 0x49930000;
    }
    return (World::Entity *)t1;
}

// 0x800C8E70, size 0xA4, line 85
static inline void HkS__(hkVector4 &o, const xVec3 &v) { float w = 0.0f; o.set(v.x, v.y, v.z, w); }
static inline void HkM__(hkAabb &b, const xVec3 &l, const xVec3 &h) { HkS__(b.m_min, l); HkS__(b.m_max, h); }
static inline void HkW__(const xVec3 &l, const xVec3 &h) { hkVector4 hi, lo; HkS__(lo, l); HkS__(hi, h); xHavok_SetWorldSize(lo, hi); }
struct EnvA__ { char pad[0x64]; xVec3 lo, hi; };
void zEnvInit(void *a0, void *a1) {
    xBase *env = (xBase *)a0; EnvA__ *e = (EnvA__ *)a1;
    xBaseInit(env, (const xBaseAsset *)e);
    *(void **)((char *)env + 0x20) = e;
    hkVector4 hi, lo; HkS__(lo, e->lo); HkS__(hi, e->hi); xHavok_SetWorldSize(lo, hi);
    Globals::g_EnviromentLightKit = 0;
}

// 0x800C8F20, size 0x8, line 123
void zEnvSceneExit() {
    GetAssetTypeIndex(0x49930000);
}
