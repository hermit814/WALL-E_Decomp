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
        while (i < this->numSinks) {
            void *t4 = xSTFindAssetByType(0x49aa0000, i, 0);
            float t5 = ((Sext::ParticleSink *)t4)->Box.Transform.v[2].data[0];
            float t6 = ((Sext::ParticleSink *)t4)->Box.Transform.v[1].data[2];
            float t7 = ((Sext::ParticleSink *)t4)->Box.Transform.v[2].data[1];
            float t8 = ((Sext::ParticleSink *)t4)->Box.Transform.v[1].data[0];
            float t9 = ((Sext::ParticleSink *)t4)->Box.Transform.v[2].data[2];
            float t10 = ((Sext::ParticleSink *)t4)->Box.Transform.v[1].data[1];
            float t11 = ((Sext::ParticleSink *)t4)->Box.Transform.v[0].data[1];
            float t12 = ((Sext::ParticleSink *)t4)->Box.Transform.v[0].data[2];
            float t13 = ((Sext::ParticleSink *)t4)->Box.Transform.v[2].data[3];
            float t14 = ((Sext::ParticleSink *)t4)->Box.Transform.v[1].data[3];
            float t15 = ((Sext::ParticleSink *)t4)->Box.Transform.v[0].data[3];
            xMat4x3 mat;
            int v1 = 0;
            float t16 = (t10 * t9 - t7 * t6) * ((Sext::ParticleSink *)t4)->Box.Transform.v[0].data[0] + (t5 * t6 - t8 * t9) * t11;
            sSink *t17 = this->sinks;
            mat.right.assign(((Sext::ParticleSink *)t4)->Box.Transform.v[0].data[0], t8, t5);
            t17[i].mat.right.assign(t10 * t9 - t7 * t6, t5 * t6 - t8 * t9, t8 * t7 - t5 * t10);
            mat.up.assign(t11, t10, t7);
            mat.at.assign(t12, t6, t9);
            mat.pos.assign(t15, t14, t13);
            if ((t8 * t7 - t5 * t10) * t12 + t16 >= -1e-15f && (t8 * t7 - t5 * t10) * t12 + t16 <= 1e-15f) {
                v1 = 1;
            }
            float v2;
            if (!v1) {
                v2 = 1.0f / ((t8 * t7 - t5 * t10) * t12 + t16);
            } else {
                v2 = 1.0f;
            }
            float t18 = mat.up.z;
            float t19 = mat.at.x;
            float t20 = mat.right.z;
            sSink *v3 = &t17[i];
            float v4 = t17[i].mat.right.x;
            i++;
            v3->mat.right.assign(v4 * v2, v3->mat.right.y * v2, v3->mat.right.z * v2);
            float t21 = mat.up.x;
            float t22 = mat.at.z;
            float t23 = v3->mat.right.y * v2;
            float t24 = mat.right.x;
            float t25 = mat.right.y;
            float t26 = v3->mat.right.z * v2;
            float t27 = mat.up.y;
            float t28 = mat.at.y;
            v3->mat.up.assign(v2 * (t18 * t19 - t21 * t22), v2 * (t24 * t22 - t20 * t19), v2 * (t20 * t21 - t24 * t18));
            float t29 = mat.pos.y;
            float t30 = mat.pos.x;
            float t31 = mat.pos.z;
            v3->mat.at.assign(v2 * (t21 * t28 - t27 * t19), v2 * (t25 * t19 - t24 * t28), v2 * (t24 * t27 - t25 * t21));
            float t32 = v2 * (t25 * t19 - t24 * t28);
            float t33 = v2 * (t24 * t27 - t25 * t21);
            v3->mat.pos.assign(-(t31 * (v2 * (t21 * t28 - t27 * t19)) + (t30 * (v4 * v2) + t29 * (v2 * (t18 * t19 - t21 * t22)))), -(t31 * t32 + (t30 * t23 + t29 * (v2 * (t24 * t22 - t20 * t19)))), -(t31 * t33 + (t30 * t26 + t29 * (v2 * (t20 * t21 - t24 * t18)))));
            float t34 = -(t31 * t32 + (t30 * t23 + t29 * (v2 * (t24 * t22 - t20 * t19))));
            float t35 = -(t31 * t33 + (t30 * t26 + t29 * (v2 * (t20 * t21 - t24 * t18))));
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
