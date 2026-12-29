// 0x8020EC70, size 0x10, line 15
void World::_OGUI_BoxEntity::Deactivate() {
    this->Destroy();
}

// 0x8020EC80, size 0x50, line 15
void World::_OGUI_BoxEntity::Destroy() {
    this->~_OGUI_BoxEntity();
    if (this) {
        Memory::FreeGlobalHeap(this, (Memory::GlobalHeapEnum)0);
    }
}

// 0x8020ED30, size 0x8, line 15
void World::_OGUI_BoxSchema::Fix(World::Asset *a0, long a1, int a2) {
    World::xOGEntity::FixAsset(this->typeWML, a0, a1, a2);
}

// 0x8020ED40, size 0x4C, line 15
World::EntityStub *World::_OGUI_BoxSchema::CreateStub(World::EntityHandleBase *a0, const World::Asset *a1, unsigned long long a2, int a3) {
    void *t1 = Memory::AllocGlobalHeap(4, (Memory::GlobalHeapEnum)0, (eMemMgrTag)109, false);
    if (t1) {
        *(int *)t1 = this->typeIndex;
    }
    return (World::EntityStub *)t1;
}

// 0x8020ED90, size 0x18, line 15
void World::_OGUI_BoxSchema::DestroyStub(World::EntityHandleBase *a0, World::EntityStub *a1) {
    if (!a1) {
        return;
    }
    Memory::FreeGlobalHeap(a1, (Memory::GlobalHeapEnum)0);
}

// 0x8020EDB0, size 0x68, line 15
World::Entity *World::_OGUI_BoxSchema::ActivateEntity(World::EntityHandleBase *a0, const World::Asset *a1, unsigned long long a2, int a3) {
    void *t1 = Memory::AllocGlobalHeap(16, (Memory::GlobalHeapEnum)0, (eMemMgrTag)109, false);
    if (t1) {
        *(World::EntityHandleBase **)((char *)t1 + 0xc) = a0;
        *(int *)((char *)t1 + 0x8) = 0;
        *(int *)((char *)t1 + 0x4) = (int)__vt__Q25World15_OGUI_BoxEntity;
        *(int *)t1 = 0x498104a0;
    }
    return (World::Entity *)t1;
}

// 0x8020EE60, size 0x44, line 73
void zUIBox::DoInit() {
    this->zUI::DoInit();
    this->linkArray = (LinkAsset *)((char *)this->asset + 0x2d0);
    this->curRotation = 0.0f;
}

// 0x8020EEB0, size 0x104, line 80
void zUIBox::DoReset() {
    this->zUI::DoReset();
    ((xTextureHandle *)this->textures)->Reference(*(unsigned long long *)((char *)this->asset + 0xb8), false);
    this->textures[1].Reference(*(unsigned long long *)((char *)this->asset + 0xf0), false);
    this->textures[2].Reference(*(unsigned long long *)((char *)this->asset + 0x128), false);
    this->textures[3].Reference(*(unsigned long long *)((char *)this->asset + 0x160), false);
    this->textures[4].Reference(*(unsigned long long *)((char *)this->asset + 0x198), false);
    this->textures[5].Reference(*(unsigned long long *)((char *)this->asset + 0x1d0), false);
    this->textures[6].Reference(*(unsigned long long *)((char *)this->asset + 0x208), false);
    this->textures[7].Reference(*(unsigned long long *)((char *)this->asset + 0x240), false);
    this->textures[8].Reference(*(unsigned long long *)((char *)this->asset + 0x278), false);
}

// 0x8020EFC0, size 0x38, line 88
void zUIBox::DoResetMotion() {
    this->zUI::DoResetMotion();
    this->curRotation = 0.0f;
}

// 0x8020F000, size 0x178, line 94
// TODO: void zUIBox::DoHandleEvent(xBase *, unsigned int, Sext::EventAny *)
//   locals: int which; EventActionLegacy *params; RwTexture *pTexture; int i

// 0x8020F180, size 0x40, line 134
void zUIBox::DoApplyMotionFrame(const zUIMotionFrame *frame) {
    this->zUI::DoApplyMotionFrame(frame);
    this->curRotation = frame->rotation;
}

// 0x8020F1C0, size 0x74, line 196
// TODO: void zUIBox_Init(xBase &, xDynAsset &, unsigned long)
