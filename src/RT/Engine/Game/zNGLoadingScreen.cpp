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
// TODO: World::EntityStub * World::_OGLoadingScreenSchema::CreateStub(World::EntityHandleBase *, const World::Asset *, unsigned long long, int)

// 0x80205A50, size 0x18, line 41
void World::_OGLoadingScreenSchema::DestroyStub(World::EntityHandleBase *a0, World::EntityStub *a1) {
    if (!a1) {
        return;
    }
    Memory::FreeGlobalHeap(a1, (Memory::GlobalHeapEnum)0);
}

// 0x80205A70, size 0x68, line 41
// TODO: World::Entity * World::_OGLoadingScreenSchema::ActivateEntity(World::EntityHandleBase *, const World::Asset *, unsigned long long, int)

// 0x80205B20, size 0xC, line 98
void CustomSignalHandler(zUI *a0, unsigned long long a1, unsigned int a2, Sext::EventAny *a3, void *a4) {
    ((zNGLoadingScreen *)a4)->CustomSignal(a0, a1, a2, a3);
}

// 0x80205B30, size 0x9C, line 107
// TODO: zNGLoadingScreen::zNGLoadingScreen()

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
