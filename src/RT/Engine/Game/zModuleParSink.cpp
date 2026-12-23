// 0x800F0170, size 0x10, line 29
void World::_OGParticleSinkEntity::Deactivate() {
    this->Destroy();
}

// 0x800F0180, size 0x50, line 29
void World::_OGParticleSinkEntity::Destroy() {
    this->~_OGParticleSinkEntity();
    if (this) {
        Memory::FreeGlobalHeap(this, (Memory::GlobalHeapEnum)0);
    }
}

// 0x800F0230, size 0x8, line 29
void World::_OGParticleSinkSchema::Fix(World::Asset *a0, long a1, int a2) {
    World::xOGEntity::FixAsset(this->typeWML, a0, a1, a2);
}

// 0x800F0240, size 0x4C, line 29
World::EntityStub *World::_OGParticleSinkSchema::CreateStub(World::EntityHandleBase *a0, const World::Asset *a1, unsigned long long a2, int a3) {
    void *t1 = Memory::AllocGlobalHeap(4, (Memory::GlobalHeapEnum)0, (eMemMgrTag)109, false);
    if (t1) {
        *(int *)t1 = this->typeIndex;
    }
    return (World::EntityStub *)t1;
}

// 0x800F0290, size 0x18, line 29
void World::_OGParticleSinkSchema::DestroyStub(World::EntityHandleBase *a0, World::EntityStub *a1) {
    if (!a1) {
        return;
    }
    Memory::FreeGlobalHeap(a1, (Memory::GlobalHeapEnum)0);
}

// 0x800F02B0, size 0x64, line 29
World::Entity *World::_OGParticleSinkSchema::ActivateEntity(World::EntityHandleBase *a0, const World::Asset *a1, unsigned long long a2, int a3) {
    void *t1 = Memory::AllocGlobalHeap(16, (Memory::GlobalHeapEnum)0, (eMemMgrTag)109, false);
    if (t1) {
        *(World::EntityHandleBase **)((char *)t1 + 0xc) = a0;
        *(int *)((char *)t1 + 0x8) = 0;
        *(int *)((char *)t1 + 0x4) = (int)__vt__Q25World21_OGParticleSinkEntity;
        *(int *)t1 = 0x49aa0000;
    }
    return (World::Entity *)t1;
}

// 0x800F03A0, size 0x24, line 91
void zModuleParSink::ModulePrepUse() {
    unsigned int t1 = *(unsigned int *)this;
    this->sinks = 0;
    int t2 = (t1 & 0x7fffffff) | 0x40000000;
    this->numSinks = 0;
    *(int *)this = t2 & 0xc3ffffff;
}

#ifdef NON_MATCHING
// 0x800F03D0, size 0x2D4, line 105. Compiles, but does not match the original code.
void zModuleParSink::ScenePostInit() {
    int t1 = xSTAssetCountByType(0x49aa0000);
    this->numSinks = t1;
    if (t1 > 0) {
        int t2 = t1 << 12;
        void *t3 = Memory::AllocGlobalHeap(t2, cref<Memory::GlobalHeapEnum>((Memory::GlobalHeapEnum)0), (eMemMgrTag)45, false);
        this->sinks = (sSink *)t3;
        int i = 0;
        Sext::ParticleSink *ps;
        xMat4x3 mat;
        int v1;
        float v2;
        for (v1 = 0; i < this->numSinks; i++) {
            void *t4 = xSTFindAssetByType(0x49aa0000, i, 0);
            mat.right.x = ((Sext::ParticleSink *)t4)->Box.Transform.v[0].data[0];
            mat.right.y = ((Sext::ParticleSink *)t4)->Box.Transform.v[1].data[0];
            mat.right.z = ((Sext::ParticleSink *)t4)->Box.Transform.v[2].data[0];
            mat.up.x = ((Sext::ParticleSink *)t4)->Box.Transform.v[0].data[1];
            mat.up.y = ((Sext::ParticleSink *)t4)->Box.Transform.v[1].data[1];
            mat.up.z = ((Sext::ParticleSink *)t4)->Box.Transform.v[2].data[1];
            mat.at.x = ((Sext::ParticleSink *)t4)->Box.Transform.v[0].data[2];
            mat.at.y = ((Sext::ParticleSink *)t4)->Box.Transform.v[1].data[2];
            mat.at.z = ((Sext::ParticleSink *)t4)->Box.Transform.v[2].data[2];
            mat.pos.x = ((Sext::ParticleSink *)t4)->Box.Transform.v[0].data[3];
            mat.pos.y = ((Sext::ParticleSink *)t4)->Box.Transform.v[1].data[3];
            mat.pos.z = ((Sext::ParticleSink *)t4)->Box.Transform.v[2].data[3];
            ps = 0;
            float t5 = (((Sext::ParticleSink *)t4)->Box.Transform.v[1].data[0] * ((Sext::ParticleSink *)t4)->Box.Transform.v[2].data[1] - ((Sext::ParticleSink *)t4)->Box.Transform.v[2].data[0] * ((Sext::ParticleSink *)t4)->Box.Transform.v[1].data[1]) * ((Sext::ParticleSink *)t4)->Box.Transform.v[0].data[2] + ((((Sext::ParticleSink *)t4)->Box.Transform.v[1].data[1] * ((Sext::ParticleSink *)t4)->Box.Transform.v[2].data[2] - ((Sext::ParticleSink *)t4)->Box.Transform.v[2].data[1] * ((Sext::ParticleSink *)t4)->Box.Transform.v[1].data[2]) * ((Sext::ParticleSink *)t4)->Box.Transform.v[0].data[0] + (((Sext::ParticleSink *)t4)->Box.Transform.v[2].data[0] * ((Sext::ParticleSink *)t4)->Box.Transform.v[1].data[2] - ((Sext::ParticleSink *)t4)->Box.Transform.v[1].data[0] * ((Sext::ParticleSink *)t4)->Box.Transform.v[2].data[2]) * ((Sext::ParticleSink *)t4)->Box.Transform.v[0].data[1]);
            *(float *)((char *)this->sinks + v1) = ((Sext::ParticleSink *)t4)->Box.Transform.v[1].data[1] * ((Sext::ParticleSink *)t4)->Box.Transform.v[2].data[2] - ((Sext::ParticleSink *)t4)->Box.Transform.v[2].data[1] * ((Sext::ParticleSink *)t4)->Box.Transform.v[1].data[2];
            *(float *)((char *)this->sinks + v1 + 0x4) = ((Sext::ParticleSink *)t4)->Box.Transform.v[2].data[0] * ((Sext::ParticleSink *)t4)->Box.Transform.v[1].data[2] - ((Sext::ParticleSink *)t4)->Box.Transform.v[1].data[0] * ((Sext::ParticleSink *)t4)->Box.Transform.v[2].data[2];
            *(float *)((char *)this->sinks + v1 + 0x8) = ((Sext::ParticleSink *)t4)->Box.Transform.v[1].data[0] * ((Sext::ParticleSink *)t4)->Box.Transform.v[2].data[1] - ((Sext::ParticleSink *)t4)->Box.Transform.v[2].data[0] * ((Sext::ParticleSink *)t4)->Box.Transform.v[1].data[1];
            if (t5 >= -1e-15f && t5 <= 1e-15f) {
                ps = (Sext::ParticleSink *)0x1;
            }
            if (ps == 0) {
                v2 = 1.0f / t5;
            } else {
                v2 = 1.0f;
            }
            float t6 = *(float *)((char *)this->sinks + v1);
            *(float *)((char *)this->sinks + v1) = t6 * v2;
            float t7 = *(float *)((char *)this->sinks + v1 + 0x4);
            *(float *)((char *)this->sinks + v1 + 0x4) = t7 * v2;
            float t8 = *(float *)((char *)this->sinks + v1 + 0x8);
            *(float *)((char *)this->sinks + v1 + 0x8) = t8 * v2;
            *(float *)((char *)this->sinks + v1 + 0x10) = v2 * (mat.up.z * mat.at.x - mat.up.x * mat.at.z);
            *(float *)((char *)this->sinks + v1 + 0x14) = v2 * (mat.right.x * mat.at.z - mat.right.z * mat.at.x);
            *(float *)((char *)this->sinks + v1 + 0x18) = v2 * (mat.right.z * mat.up.x - mat.right.x * mat.up.z);
            *(float *)((char *)this->sinks + v1 + 0x20) = v2 * (mat.up.x * mat.at.y - mat.up.y * mat.at.x);
            *(float *)((char *)this->sinks + v1 + 0x24) = v2 * (mat.right.y * mat.at.x - mat.right.x * mat.at.y);
            *(float *)((char *)this->sinks + v1 + 0x28) = v2 * (mat.right.x * mat.up.y - mat.right.y * mat.up.x);
            *(float *)((char *)this->sinks + v1 + 0x30) = -(mat.pos.z * (v2 * (mat.up.x * mat.at.y - mat.up.y * mat.at.x)) + (mat.pos.x * (t6 * v2) + mat.pos.y * (v2 * (mat.up.z * mat.at.x - mat.up.x * mat.at.z))));
            *(float *)((char *)this->sinks + v1 + 0x34) = -(mat.pos.z * (v2 * (mat.right.y * mat.at.x - mat.right.x * mat.at.y)) + (mat.pos.x * (t7 * v2) + mat.pos.y * (v2 * (mat.right.x * mat.at.z - mat.right.z * mat.at.x))));
            *(float *)((char *)this->sinks + v1 + 0x38) = -(mat.pos.z * (v2 * (mat.right.x * mat.up.y - mat.right.y * mat.up.x)) + (mat.pos.x * (t8 * v2) + mat.pos.y * (v2 * (mat.right.z * mat.up.x - mat.right.x * mat.up.z))));
            v1 += 64;
        }
    }
}
#endif

// 0x800F06B0, size 0x54, line 127
void zModuleParSink::SceneExit() {
    if (this->numSinks) {
        DeleteArray((Memory::GlobalHeapEnum)0, this->sinks, 1);
        this->sinks = 0;
    }
}

// 0x800F0710, size 0x4, line 141
void zModuleParSink::Timestep(float a0) {
}
