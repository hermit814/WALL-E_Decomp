// 0x8020F240, size 0x10, line 35
void World::_OGUI_TextEntity::Deactivate() {
    this->Destroy();
}

// 0x8020F250, size 0x50, line 35
void World::_OGUI_TextEntity::Destroy() {
    this->~_OGUI_TextEntity();
    if (this) {
        Memory::FreeGlobalHeap(this, (Memory::GlobalHeapEnum)0);
    }
}

// 0x8020F300, size 0x8, line 35
void World::_OGUI_TextSchema::Fix(World::Asset *a0, long a1, int a2) {
    World::xOGEntity::FixAsset(this->typeWML, a0, a1, a2);
}

// 0x8020F310, size 0x4C, line 35
// TODO: World::EntityStub * World::_OGUI_TextSchema::CreateStub(World::EntityHandleBase *, const World::Asset *, unsigned long long, int)

// 0x8020F360, size 0x18, line 35
void World::_OGUI_TextSchema::DestroyStub(World::EntityHandleBase *a0, World::EntityStub *a1) {
    if (!a1) {
        return;
    }
    Memory::FreeGlobalHeap(a1, (Memory::GlobalHeapEnum)0);
}

// 0x8020F380, size 0x68, line 35
// TODO: World::Entity * World::_OGUI_TextSchema::ActivateEntity(World::EntityHandleBase *, const World::Asset *, unsigned long long, int)

// 0x8020F430, size 0x10, line 37
void World::_OGStringReferenceEntity::Deactivate() {
    this->Destroy();
}

// 0x8020F440, size 0x50, line 37
void World::_OGStringReferenceEntity::Destroy() {
    this->~_OGStringReferenceEntity();
    if (this) {
        Memory::FreeGlobalHeap(this, (Memory::GlobalHeapEnum)0);
    }
}

// 0x8020F4F0, size 0x8, line 37
void World::_OGStringReferenceSchema::Fix(World::Asset *a0, long a1, int a2) {
    World::xOGEntity::FixAsset(this->typeWML, a0, a1, a2);
}

// 0x8020F500, size 0x4C, line 37
// TODO: World::EntityStub * World::_OGStringReferenceSchema::CreateStub(World::EntityHandleBase *, const World::Asset *, unsigned long long, int)

// 0x8020F550, size 0x18, line 37
void World::_OGStringReferenceSchema::DestroyStub(World::EntityHandleBase *a0, World::EntityStub *a1) {
    if (!a1) {
        return;
    }
    Memory::FreeGlobalHeap(a1, (Memory::GlobalHeapEnum)0);
}

// 0x8020F570, size 0x68, line 37
// TODO: World::Entity * World::_OGStringReferenceSchema::ActivateEntity(World::EntityHandleBase *, const World::Asset *, unsigned long long, int)

// 0x8020F620, size 0x78, line 52
// TODO: void zUIText::DoInit()

// 0x8020F6A0, size 0x74, line 72
// TODO: void zUIText::DoReset()

// 0x8020F720, size 0x240, line 88
// TODO: void zUIText::setup_textbox(xtextbox &, const Sext::UI_Text *) const

// 0x8020F960, size 0x67C, line 198
// TODO: void zUIText::DoUpdate(float)
//   locals: float vscale; float hscale; float actualHeight; float actualWidth; xtextbox::layout *layout; float oldHeight; 
//           float oldWidth

// 0x8020FFE0, size 0xA8, line 329
// TODO: void zUIText::DoRender() const

// 0x80210090, size 0x114, line 344
// TODO: void zUIText::DoHandleEvent(xBase *, unsigned int, Sext::EventAny *)
//   locals: xBase *toParamWidgetPtr; EventActionLegacy *params

// 0x802101B0, size 0x4, line 373
void zUIText::DoApplyMotionFrame(const zUIMotionFrame *a0) {
    this->zUI::DoApplyMotionFrame(a0);
}

// 0x802101C0, size 0x8C, line 379
// TODO: void zUIText::SetText(const char *)

// 0x80210250, size 0xCC, line 445
// TODO: void zUIText_Init(xBase &, xDynAsset &, unsigned long)

// 0x80210320, size 0x40, line 467
// TODO: void zStringReference::Init(xBase &, xDynAsset &, unsigned long)

#ifdef NON_MATCHING
// 0x80210360, size 0x94, line 475. Compiles, but does not match the original code.
void zUITextInitSystem() {
    int t1 = xSTGetLocalizationEnum() & 1023;
    if (t1 != 17) {
        if (t1 != 8) {
            isCJK = false;
        } else {
            isCJK = true;
            HSCALE = 0.9f;
            VSCALE = 0.9f;
        }
    } else {
        isCJK = true;
        HSCALE = 0.8f;
        VSCALE = 0.8f;
    }
}
#endif
