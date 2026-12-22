// 0x800C9780, size 0x10, line 81
void World::_OGExplosivePropertiesEntity::Deactivate() {
    this->Destroy();
}

// 0x800C9790, size 0x50, line 81
void World::_OGExplosivePropertiesEntity::Destroy() {
    this->~_OGExplosivePropertiesEntity();
    if (this) {
        Memory::FreeGlobalHeap(this, (Memory::GlobalHeapEnum)0);
    }
}

// 0x800C9840, size 0x8, line 81
void World::_OGExplosivePropertiesSchema::Fix(World::Asset *a0, long a1, int a2) {
    World::xOGEntity::FixAsset(this->typeWML, a0, a1, a2);
}

// 0x800C9850, size 0x4C, line 81
World::EntityStub *World::_OGExplosivePropertiesSchema::CreateStub(World::EntityHandleBase *a0, const World::Asset *a1, unsigned long long a2, int a3) {
    void *t1 = Memory::AllocGlobalHeap(4, (Memory::GlobalHeapEnum)0, (eMemMgrTag)109, false);
    if (t1) {
        *(int *)t1 = this->typeIndex;
    }
    return (World::EntityStub *)t1;
}

// 0x800C98A0, size 0x18, line 81
void World::_OGExplosivePropertiesSchema::DestroyStub(World::EntityHandleBase *a0, World::EntityStub *a1) {
    if (!a1) {
        return;
    }
    Memory::FreeGlobalHeap(a1, (Memory::GlobalHeapEnum)0);
}

// 0x800C98C0, size 0x68, line 81
World::Entity *World::_OGExplosivePropertiesSchema::ActivateEntity(World::EntityHandleBase *a0, const World::Asset *a1, unsigned long long a2, int a3) {
    void *t1 = Memory::AllocGlobalHeap(16, (Memory::GlobalHeapEnum)0, (eMemMgrTag)109, false);
    if (t1) {
        *(World::EntityHandleBase **)((char *)t1 + 0xc) = a0;
        *(int *)((char *)t1 + 0x8) = 0;
        *(int *)((char *)t1 + 0x4) = (int)__vt__Q25World28_OGExplosivePropertiesEntity;
        *(int *)t1 = 0x4981ae00;
    }
    return (World::Entity *)t1;
}

// 0x800C9970, size 0x12C, line 104
// TODO: void zExplosiveObject::Init(Sext::ExplosiveObject *)
//   locals: hkpPropertyValue val

// 0x800C9AA0, size 0x4, line 157
void zExplosiveObject::Setup() {
    zEntSimpleObj_Setup(this);
}

// 0x800C9AB0, size 0x7D0, line 205
// TODO: void zExplosiveObject::Update(xScene *, float)
//   locals: bool shouldExplodeChained; float expDamage; float expRad

// 0x800CA280, size 0x208, line 310
// TODO: void zExplosiveObject::HandleEvent(xBase *, unsigned int, Sext::EventAny *)
//   locals: bool useSimpleObjEventCB; xBase *toParamWidgetPtr; EventActionMount *parameters; float mt

// 0x800CA490, size 0x50, line 490
void zExplosiveObject::StaticInit(void *a0, void *a1) {
    if (a0) {
        *(int *)((char *)a0 + 0xd8) = 0;
        *(int *)((char *)a0 + 0x1c) = (int)__vt__16zExplosiveObject;
        *(int *)((char *)a0 + 0xdc) = 0;
        *(int *)((char *)a0 + 0xe0) = 0;
        *(int *)((char *)a0 + 0xe4) = 0;
        *(int *)((char *)a0 + 0xe8) = 0;
        *(unsigned char *)((char *)a0 + 0xec) = 0;
        *(unsigned char *)((char *)a0 + 0xed) = 1;
        *(unsigned char *)((char *)a0 + 0xee) = 0;
        *(unsigned char *)((char *)a0 + 0xef) = 0;
        *(float *)((char *)a0 + 0xf0) = 0.0f;
    }
    ((zExplosiveObject *)a0)->Init((Sext::ExplosiveObject *)a1);
}

// 0x800CA520, size 0x4, line 499
void zExplosiveObject::StaticUpdate(xEnt *a0, xScene *a1, float a2) {
    this->Update((xScene *)a0, a2);
}

// 0x800CA530, size 0x10, line 508
void zExplosiveObject::StaticHandleEvent(xBase *a0, xBase *a1, unsigned int a2, Sext::EventAny *a3) {
    ((zExplosiveObject *)a1)->HandleEvent(a0, a2, a3);
}

// 0x800CA540, size 0x13C, line 516
// TODO: void zExplosiveObj_SceneExit()
//   locals: int tidx; zExplosiveObject *current; zExplosiveObject *last
