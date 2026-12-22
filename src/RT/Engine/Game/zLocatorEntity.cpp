// 0x800E8B00, size 0x10, line 13
void World::_OGLocatorEntity::Deactivate() {
    this->Destroy();
}

// 0x800E8B10, size 0x50, line 13
void World::_OGLocatorEntity::Destroy() {
    this->~_OGLocatorEntity();
    if (this) {
        Memory::FreeGlobalHeap(this, (Memory::GlobalHeapEnum)0);
    }
}

// 0x800E8BC0, size 0x8, line 13
void World::_OGLocatorSchema::Fix(World::Asset *a0, long a1, int a2) {
    World::xOGEntity::FixAsset(this->typeWML, a0, a1, a2);
}

// 0x800E8BD0, size 0x4C, line 13
World::EntityStub *World::_OGLocatorSchema::CreateStub(World::EntityHandleBase *a0, const World::Asset *a1, unsigned long long a2, int a3) {
    void *t1 = Memory::AllocGlobalHeap(4, (Memory::GlobalHeapEnum)0, (eMemMgrTag)109, false);
    if (t1) {
        *(int *)t1 = this->typeIndex;
    }
    return (World::EntityStub *)t1;
}

// 0x800E8C20, size 0x18, line 13
void World::_OGLocatorSchema::DestroyStub(World::EntityHandleBase *a0, World::EntityStub *a1) {
    if (!a1) {
        return;
    }
    Memory::FreeGlobalHeap(a1, (Memory::GlobalHeapEnum)0);
}

// 0x800E8C40, size 0x64, line 13
World::Entity *World::_OGLocatorSchema::ActivateEntity(World::EntityHandleBase *a0, const World::Asset *a1, unsigned long long a2, int a3) {
    void *t1 = Memory::AllocGlobalHeap(16, (Memory::GlobalHeapEnum)0, (eMemMgrTag)109, false);
    if (t1) {
        *(World::EntityHandleBase **)((char *)t1 + 0xc) = a0;
        *(int *)((char *)t1 + 0x8) = 0;
        *(int *)((char *)t1 + 0x4) = (int)__vt__Q25World16_OGLocatorEntity;
        *(int *)t1 = 0x49d70000;
    }
    return (World::Entity *)t1;
}

#ifdef NON_MATCHING
// 0x800E8CF0, size 0x80, line 16. Compiles, but does not match the original code.
void zLocators_Update(float dt) {
    int t1 = *(int *)((char *)globals.sceneCur + GetAssetTypeIndex(0x49d70000) * 4 + 0x450);
    int t2 = t1 + *(int *)((char *)globals.sceneCur + GetAssetTypeIndex(0x49d70000) * 4 + 0x70) * 152;
    unsigned int v1 = t1;
    while (v1 < t2) {
        ((zLocator *)v1)->Update(dt);
        v1 += 152;
    }
}
#endif

// 0x800E8D70, size 0x4, line 30
void LocatorEventWrapper(xBase *a0, xBase *a1, unsigned int a2, Sext::EventAny *a3) {
}

// 0x800E8D80, size 0x60, line 45
void zLocator::Init(void *a0, void *a1) {
    if (a0) {
        *(int *)((char *)a0 + 0x1c) = (int)__vt__8zLocator;
        *(void **)((char *)a0 + 0x28) = a1;
        *(int *)((char *)a0 + 0x34) = 0;
        *(int *)((char *)a0 + 0x90) = 0;
        *(unsigned char *)((char *)a0 + 0x95) = 0;
        xBaseInit((xBase *)a0, (const xBaseAsset *)a1);
        *(void (**)(xBase *, xBase *, unsigned int, Sext::EventAny *))((char *)a0 + 0x18) = LocatorEventWrapper;
    }
}

#ifdef NON_MATCHING
// 0x800E8DE0, size 0x240, line 60. Compiles, but does not match the original code.
void zLocator::GetBoneMat(World::ModelInstanceArticle *a0, unsigned long a1) {
    Math::Matrix43 m;
    xMat4x3 root_mat;
    root_mat.right.x = *(float *)((char *)a0 + 0x28);
    root_mat.right.y = *(float *)((char *)a0 + 0x38);
    root_mat.right.z = *(float *)((char *)a0 + 0x48);
    root_mat.up.x = *(float *)((char *)a0 + 0x2c);
    root_mat.up.y = *(float *)((char *)a0 + 0x3c);
    root_mat.up.z = *(float *)((char *)a0 + 0x4c);
    root_mat.at.x = *(float *)((char *)a0 + 0x30);
    root_mat.at.y = *(float *)((char *)a0 + 0x40);
    root_mat.at.z = *(float *)((char *)a0 + 0x50);
    root_mat.pos.x = *(float *)((char *)a0 + 0x34);
    root_mat.pos.y = *(float *)((char *)a0 + 0x44);
    root_mat.pos.z = *(float *)((char *)a0 + 0x54);
    int t1 = *(int *)*(int *)((char *)a0 + 0x7c);
    int t2 = *(int *)((char *)*(int *)((char *)*(int *)((char *)a0 + 0x1c) + 0x54) + 0x34);
    if (t2 && *(unsigned char *)((char *)t2 + 0x19) < a1) {
        int t3 = *(int *)((char *)a0 + 0x28);
        *(int *)((char *)this + 0x3c) = *(int *)((char *)a0 + 0x2c);
        *(int *)((char *)this + 0x38) = t3;
        *(int *)((char *)this + 0x40) = *(int *)((char *)a0 + 0x30);
        *(int *)((char *)this + 0x44) = *(int *)((char *)a0 + 0x34);
        int t4 = *(int *)((char *)a0 + 0x38);
        *(int *)((char *)this + 0x4c) = *(int *)((char *)a0 + 0x3c);
        *(int *)((char *)this + 0x48) = t4;
        *(int *)((char *)this + 0x50) = *(int *)((char *)a0 + 0x40);
        *(int *)((char *)this + 0x54) = *(int *)((char *)a0 + 0x44);
        int t5 = *(int *)((char *)a0 + 0x48);
        *(int *)((char *)this + 0x5c) = *(int *)((char *)a0 + 0x4c);
        *(int *)((char *)this + 0x58) = t5;
        *(int *)((char *)this + 0x60) = *(int *)((char *)a0 + 0x50);
        *(int *)((char *)this + 0x64) = *(int *)((char *)a0 + 0x54);
        int t6 = *(int *)((char *)a0 + 0x58);
        *(int *)((char *)this + 0x6c) = *(int *)((char *)a0 + 0x5c);
        *(int *)((char *)this + 0x68) = t6;
        *(int *)((char *)this + 0x70) = *(int *)((char *)a0 + 0x60);
        *(int *)((char *)this + 0x74) = *(int *)((char *)a0 + 0x64);
    } else {
        unsigned int t7 = a1 * 48;
        unsigned int t8 = *(int *)((char *)t2 + 0x8) + t7;
        int t9 = *(int *)((char *)*(int *)((char *)t2 + 0x8) + a1 * 48);
        *(int *)((char *)&m + 0x4) = *(int *)((char *)t8 + 0x4);
        *((int *)&m) = t9;
        int t10 = *(int *)((char *)t8 + 0x8);
        *(int *)((char *)&m + 0xc) = *(int *)((char *)t8 + 0xc);
        *(int *)((char *)&m + 0x8) = t10;
        int t11 = *(int *)((char *)t8 + 0x10);
        *(int *)((char *)&m + 0x14) = *(int *)((char *)t8 + 0x14);
        *(int *)((char *)&m + 0x10) = t11;
        int t12 = *(int *)((char *)t8 + 0x18);
        *(int *)((char *)&m + 0x1c) = *(int *)((char *)t8 + 0x1c);
        *(int *)((char *)&m + 0x18) = t12;
        int t13 = *(int *)((char *)t8 + 0x20);
        *(int *)((char *)&m + 0x24) = *(int *)((char *)t8 + 0x24);
        *(int *)((char *)&m + 0x20) = t13;
        int t14 = *(int *)((char *)t8 + 0x28);
        *(int *)((char *)&m + 0x2c) = *(int *)((char *)t8 + 0x2c);
        *(int *)((char *)&m + 0x28) = t14;
        Math::Invert(m, m, (Math::HintInvertibleEnum)0);
        PSMTXConcat((void *)(t1 + t7), &m, &m);
        *(float *)((char *)this + 0x38) = m.v[0].data.x;
        *(float *)((char *)this + 0x3c) = m.v[1].data.x;
        *(float *)((char *)this + 0x40) = m.v[2].data.x;
        *(float *)((char *)this + 0x48) = m.v[0].data.y;
        *(float *)((char *)this + 0x4c) = m.v[1].data.y;
        *(float *)((char *)this + 0x50) = m.v[2].data.y;
        *(float *)((char *)this + 0x58) = m.v[0].data.z;
        *(float *)((char *)this + 0x5c) = m.v[1].data.z;
        *(float *)((char *)this + 0x60) = m.v[2].data.z;
        *(float *)((char *)this + 0x68) = m.v[0].data.w;
        *(float *)((char *)this + 0x6c) = m.v[1].data.w;
        *(float *)((char *)this + 0x70) = m.v[2].data.w;
        xMat3x3Mul(&this->mat, &this->mat, &root_mat);
    }
}
#endif

// 0x800E9020, size 0x694, line 88
// TODO: void zLocator::Update(float)
//   locals: float stopTime; float startTime

// 0x800E96C0, size 0x5EC, line 151
// TODO: void zLocator::PlayVFX(unsigned long long)
//   locals: Overseer::Goodie *goodie; World::CinematicBlobEntity *entity; int locatorNameLen; char buf[256]

// 0x800E9CB0, size 0x634, line 205
// TODO: void zLocator::SetupVFX()

// 0x800EA2F0, size 0x38C, line 243
// TODO: void zLocator::StopVFX()
