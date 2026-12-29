// 0x801CBBF0, size 0x10, line 33
void World::_OGUI_ControllerEntity::Deactivate() {
    this->Destroy();
}

// 0x801CBC00, size 0x50, line 33
void World::_OGUI_ControllerEntity::Destroy() {
    this->~_OGUI_ControllerEntity();
    if (this) {
        Memory::FreeGlobalHeap(this, (Memory::GlobalHeapEnum)0);
    }
}

// 0x801CBCB0, size 0x8, line 33
void World::_OGUI_ControllerSchema::Fix(World::Asset *a0, long a1, int a2) {
    World::xOGEntity::FixAsset(this->typeWML, a0, a1, a2);
}

// 0x801CBCC0, size 0x4C, line 33
World::EntityStub *World::_OGUI_ControllerSchema::CreateStub(World::EntityHandleBase *a0, const World::Asset *a1, unsigned long long a2, int a3) {
    void *t1 = Memory::AllocGlobalHeap(4, (Memory::GlobalHeapEnum)0, (eMemMgrTag)109, false);
    if (t1) {
        *(int *)t1 = this->typeIndex;
    }
    return (World::EntityStub *)t1;
}

// 0x801CBD10, size 0x18, line 33
void World::_OGUI_ControllerSchema::DestroyStub(World::EntityHandleBase *a0, World::EntityStub *a1) {
    if (!a1) {
        return;
    }
    Memory::FreeGlobalHeap(a1, (Memory::GlobalHeapEnum)0);
}

// 0x801CBD30, size 0x68, line 33
World::Entity *World::_OGUI_ControllerSchema::ActivateEntity(World::EntityHandleBase *a0, const World::Asset *a1, unsigned long long a2, int a3) {
    void *t1 = Memory::AllocGlobalHeap(16, (Memory::GlobalHeapEnum)0, (eMemMgrTag)109, false);
    if (t1) {
        *(World::EntityHandleBase **)((char *)t1 + 0xc) = a0;
        *(int *)((char *)t1 + 0x8) = 0;
        *(int *)((char *)t1 + 0x4) = (int)__vt__Q25World22_OGUI_ControllerEntity;
        *(int *)t1 = 0x498104b0;
    }
    return (World::Entity *)t1;
}

// 0x801CBDE0, size 0xA8, line 36
void zUIController::DoInit() {
    unsigned long long t1 = this->asset->selectedMotion.internalUid;
    void *v1;
    if (!(t1 != 0)) {
        v1 = 0;
    } else {
        void *t2 = xSTFindAsset(t1, 0);
        v1 = t2;
    }
    this->selectedMotion = (Sext::UI_Motion *)v1;
    unsigned long long t3 = this->asset->unselectedMotion.internalUid;
    void *v2;
    if (!(t3 != 0)) {
        v2 = 0;
    } else {
        void *t4 = xSTFindAsset(t3, 0);
        v2 = t4;
    }
    Sext::zUI *t5 = this->asset;
    this->unselectedMotion = (Sext::UI_Motion *)v2;
    this->hdrPass = false;
    this->locked = false;
    this->port = -1;
    this->restoreFocus = true;
    this->UIViewportMask = (Graphics::Viewport::VisibilityMask)2;
    this->linkArray = (LinkAsset *)((char *)t5 + 0xb8);
}

// 0x801CBE90, size 0x4, line 42
void zUIController::DoRender() const {
}

// 0x801CBEA0, size 0x8C, line 47
// TODO: void zUIController_Init(xBase &, xDynAsset &, unsigned long)

// 0x801CBF30, size 0x8C, line 52
void zUIController_Init(zUIController *text, Sext::UI_Controller *asset) {
    if (text) {
        *(int *)((char *)text + 0x1c) = (int)__vt__13zUIController;
    }
    xBaseInit(text, asset);
    text->asset = asset;
    text->eventFunc = UIEventHandler;
    text->DoInit();
    text->DoReset();
}
