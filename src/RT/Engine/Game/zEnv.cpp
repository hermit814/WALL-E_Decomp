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

#ifdef NON_MATCHING
// 0x800C8E70, size 0xA4, line 85. Compiles, but does not match the original code.
void zEnvInit(void *a0, void *a1) {
    xBaseInit((xBase *)a0, (const xBaseAsset *)a1);
    *(void **)((char *)a0 + 0x20) = a1;
    float t1 = *(float *)((char *)a1 + 0x6c);
    hkVector4 tmp1;
    tmp1.m_quad.m_a = ps_merge00(*(float *)((char *)a1 + 0x64), *(float *)((char *)a1 + 0x68));
    tmp1.m_quad.m_b = ps_merge00(t1, 0.0f);
    float t2 = *(float *)((char *)a1 + 0x78);
    hkVector4 tmp2;
    tmp2.m_quad.m_a = ps_merge00(*(float *)((char *)a1 + 0x70), *(float *)((char *)a1 + 0x74));
    tmp2.m_quad.m_b = ps_merge00(t2, 0.0f);
    xHavok_SetWorldSize(tmp1, tmp2);
    Globals::g_EnviromentLightKit = 0;
}
#endif

// 0x800C8F20, size 0x8, line 123
void zEnvSceneExit() {
    GetAssetTypeIndex(0x49930000);
}
