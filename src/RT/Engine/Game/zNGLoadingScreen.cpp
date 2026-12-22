// 0x80205930, size 0x10, line 41
void World::_OGLoadingScreenEntity::Deactivate() {
    this->Destroy();
}

// 0x80205940, size 0x50, line 41
void World::_OGLoadingScreenEntity::Destroy() {
    this->~_OGLoadingScreenEntity();
    if (this) {
        Memory::FreeGlobalHeap(this, (Memory::GlobalHeapEnum)0);
    }
}

// 0x802059F0, size 0x8, line 41
void World::_OGLoadingScreenSchema::Fix(World::Asset *a0, long a1, int a2) {
    World::xOGEntity::FixAsset(this->typeWML, a0, a1, a2);
}

// 0x80205A00, size 0x4C, line 41
World::EntityStub *World::_OGLoadingScreenSchema::CreateStub(World::EntityHandleBase *a0, const World::Asset *a1, unsigned long long a2, int a3) {
    void *t1 = Memory::AllocGlobalHeap(4, (Memory::GlobalHeapEnum)0, (eMemMgrTag)109, false);
    if (t1) {
        *(int *)t1 = this->typeIndex;
    }
    return (World::EntityStub *)t1;
}

// 0x80205A50, size 0x18, line 41
void World::_OGLoadingScreenSchema::DestroyStub(World::EntityHandleBase *a0, World::EntityStub *a1) {
    if (!a1) {
        return;
    }
    Memory::FreeGlobalHeap(a1, (Memory::GlobalHeapEnum)0);
}

// 0x80205A70, size 0x68, line 41
World::Entity *World::_OGLoadingScreenSchema::ActivateEntity(World::EntityHandleBase *a0, const World::Asset *a1, unsigned long long a2, int a3) {
    void *t1 = Memory::AllocGlobalHeap(16, (Memory::GlobalHeapEnum)0, (eMemMgrTag)109, false);
    if (t1) {
        *(World::EntityHandleBase **)((char *)t1 + 0xc) = a0;
        *(int *)((char *)t1 + 0x8) = 0;
        *(int *)((char *)t1 + 0x4) = (int)__vt__Q25World22_OGLoadingScreenEntity;
        *(int *)t1 = 0x4981a000;
    }
    return (World::Entity *)t1;
}

// 0x80205B20, size 0xC, line 98
void CustomSignalHandler(zUI *a0, unsigned long long a1, unsigned int a2, Sext::EventAny *a3, void *a4) {
    ((zNGLoadingScreen *)a4)->CustomSignal(a0, a1, a2, a3);
}

#ifdef NON_MATCHING
// 0x80205B30, size 0x9C, line 107. Compiles, but does not match the original code.
zNGLoadingScreen::zNGLoadingScreen() {
    this->mAsset = 0;
    this->mSfEntity = 0;
    this->mSfAsset = 0;
    *(int *)((char *)this + 0x2c) = (int)__vt__10zScaleform;
    *(int *)((char *)this + 0xe8) = (int)(__vt__10zScaleform + 37);
    this->mIsFlash = false;
    this->currentIndex = 0;
    this->nextLoadingScreenID = 0x0ULL;
    this->width = 1280.0f;
    this->height = 720.0f;
    this->xPos = 0.0f;
    this->yPos = 0.0f;
    this->cleaned = true;
    this->immediatePrototypePointer = 0;
    this->immediateArticlePointer = 0;
    this->uiElementBuffer = 0;
    this->uiElementBufferSize = 0;
    this->uiElements = 0;
    this->uiGroups = 0;
    this->uiElementCount = 0;
    this->uiGroupCount = 0;
    this->timer = 0.0f;
    this->thisTime.ticks = 0x0ULL;
    this->lastTime.ticks = 0x0ULL;
    this->showingFMV = false;
}
#endif

// 0x80205BD0, size 0x840, line 177
// TODO: void zNGLoadingScreen::Start(Sext::LoadingScreen *)
//   locals: unsigned int groupIndex; unsigned int elementIndex; char *memPointer; Overseer::ScadMgr *scadMgr; unsigned int
//            modelCount; float scale; float aspect_ratio; xColor_tag *setXColor; Basic::ColorF setColor; unsigned int i; x
//           DynAsset__v2 *uiAsset; Overseer::Goodie *goodie; unsigned int j; unsigned int m; unsigned int k

// 0x80206430, size 0x4E8, line 490
// TODO: void zNGLoadingScreen::Step()
//   locals: float deltaTime; bool changed; unsigned int next; int elementCount; unsigned int m; unsigned int k; int clicks
//           ; int i; char name[8]; Overseer::ScadMgr *scadMgr; unk::EntityHandle *immediatePrototype; Util::Referrer refer
//           rer; Graphics::Renderable3D *renderable; ImmediateRenderUIImage image; Math::Matrix43 transform

// 0x802069B0, size 0x168, line 719
// TODO: void zNGLoadingScreen::Stop()
//   locals: unsigned int k

// 0x80206B20, size 0x40, line 794
void zNGLoadingScreen::Cleanup() {
    if (this->cleaned) {
        return;
    }
    EngineOG::TheScreenTarget.backgroundColor.r = this->oldBackgroundColor.r;
    EngineOG::TheScreenTarget.backgroundColor.g = this->oldBackgroundColor.g;
    EngineOG::TheScreenTarget.backgroundColor.b = this->oldBackgroundColor.b;
    EngineOG::TheScreenTarget.backgroundColor.a = this->oldBackgroundColor.a;
    this->cleaned = true;
}

// 0x80206B60, size 0x178, line 831
// TODO: void zNGLoadingScreen::CustomSignal(xBase *, unsigned long long, unsigned int, Sext::EventAny *)
//   locals: unsigned int i; unsigned int j

// 0x80206CE0, size 0xBC, line 867
// TODO: xBase * UIGroupUIDLookup(unsigned long long)

// 0x80206DA0, size 0x30, line 874
void UIGroupEventHandler(xBase *a0, xBase *a1, unsigned int a2, Sext::EventAny *a3) {
    if (!a1) {
        return;
    }
    gNGLoadingScreen.CustomSignal(a0, a1->id, a2, a3);
}
