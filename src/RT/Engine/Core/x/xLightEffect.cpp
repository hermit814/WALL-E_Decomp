// 0x80047BB0, size 0x10, line 34
void World::_OGLight_Effect_FlickerEntity::Deactivate() {
    this->Destroy();
}

// 0x80047BC0, size 0x50, line 34
void World::_OGLight_Effect_FlickerEntity::Destroy() {
    this->~_OGLight_Effect_FlickerEntity();
    if (this) {
        Memory::FreeGlobalHeap(this, (Memory::GlobalHeapEnum)0);
    }
}

// 0x80047C70, size 0x8, line 34
void World::_OGLight_Effect_FlickerSchema::Fix(World::Asset *a0, long a1, int a2) {
    World::xOGEntity::FixAsset(this->typeWML, a0, a1, a2);
}

// 0x80047C80, size 0x4C, line 34
World::EntityStub *World::_OGLight_Effect_FlickerSchema::CreateStub(World::EntityHandleBase *a0, const World::Asset *a1, unsigned long long a2, int a3) {
    void *t1 = Memory::AllocGlobalHeap(4, (Memory::GlobalHeapEnum)0, (eMemMgrTag)109, false);
    if (t1) {
        *(int *)t1 = this->typeIndex;
    }
    return (World::EntityStub *)t1;
}

// 0x80047CD0, size 0x18, line 34
void World::_OGLight_Effect_FlickerSchema::DestroyStub(World::EntityHandleBase *a0, World::EntityStub *a1) {
    if (!a1) {
        return;
    }
    Memory::FreeGlobalHeap(a1, (Memory::GlobalHeapEnum)0);
}

// 0x80047CF0, size 0x68, line 34
World::Entity *World::_OGLight_Effect_FlickerSchema::ActivateEntity(World::EntityHandleBase *a0, const World::Asset *a1, unsigned long long a2, int a3) {
    void *t1 = Memory::AllocGlobalHeap(16, (Memory::GlobalHeapEnum)0, (eMemMgrTag)109, false);
    if (t1) {
        *(World::EntityHandleBase **)((char *)t1 + 0xc) = a0;
        *(int *)((char *)t1 + 0x8) = 0;
        *(int *)((char *)t1 + 0x4) = (int)__vt__Q25World29_OGLight_Effect_FlickerEntity;
        *(int *)t1 = 0x49819c00;
    }
    return (World::Entity *)t1;
}

// 0x80047DA0, size 0x10, line 35
void World::_OGLight_Effect_StrobeEntity::Deactivate() {
    this->Destroy();
}

// 0x80047DB0, size 0x50, line 35
void World::_OGLight_Effect_StrobeEntity::Destroy() {
    this->~_OGLight_Effect_StrobeEntity();
    if (this) {
        Memory::FreeGlobalHeap(this, (Memory::GlobalHeapEnum)0);
    }
}

// 0x80047E60, size 0x8, line 35
void World::_OGLight_Effect_StrobeSchema::Fix(World::Asset *a0, long a1, int a2) {
    World::xOGEntity::FixAsset(this->typeWML, a0, a1, a2);
}

// 0x80047E70, size 0x4C, line 35
World::EntityStub *World::_OGLight_Effect_StrobeSchema::CreateStub(World::EntityHandleBase *a0, const World::Asset *a1, unsigned long long a2, int a3) {
    void *t1 = Memory::AllocGlobalHeap(4, (Memory::GlobalHeapEnum)0, (eMemMgrTag)109, false);
    if (t1) {
        *(int *)t1 = this->typeIndex;
    }
    return (World::EntityStub *)t1;
}

// 0x80047EC0, size 0x18, line 35
void World::_OGLight_Effect_StrobeSchema::DestroyStub(World::EntityHandleBase *a0, World::EntityStub *a1) {
    if (!a1) {
        return;
    }
    Memory::FreeGlobalHeap(a1, (Memory::GlobalHeapEnum)0);
}

// 0x80047EE0, size 0x68, line 35
World::Entity *World::_OGLight_Effect_StrobeSchema::ActivateEntity(World::EntityHandleBase *a0, const World::Asset *a1, unsigned long long a2, int a3) {
    void *t1 = Memory::AllocGlobalHeap(16, (Memory::GlobalHeapEnum)0, (eMemMgrTag)109, false);
    if (t1) {
        *(World::EntityHandleBase **)((char *)t1 + 0xc) = a0;
        *(int *)((char *)t1 + 0x8) = 0;
        *(int *)((char *)t1 + 0x4) = (int)__vt__Q25World28_OGLight_Effect_StrobeEntity;
        *(int *)t1 = 0x49819e00;
    }
    return (World::Entity *)t1;
}

// 0x80047F90, size 0x48, line 55
// TODO: void xLightEffectFlicker::Init(xBase &, xDynAsset &, unsigned long)
//   locals: xLightEffectFlicker *flickerEffect

// 0x80048020, size 0x40, line 98
void xLightEffectFlicker::StartEffect(xLight &a0, bool a1) {
    if (a1) {
        a0.flickerData.initialColor = a0.lightColor;
        a0.flickerData.time = 0.0f;
    }
    a0.lightEffectRunning = true;
}

// 0x80048060, size 0x114, line 108
// TODO: void xLightEffectFlicker::StopEffect(xLight &, bool)

// 0x80048180, size 0x914, line 116
// TODO: void xLightEffectFlicker::UpdateEffect(xLight &, float)
//   locals: xLightEffectFlickerData *flickerData; float blendtime; _xFColor newColor; float randomNum

// 0x80048AA0, size 0x54, line 160
// TODO: void xLightEffectStrobe::Init(xBase &, xDynAsset &, unsigned long)
//   locals: xLightEffectStrobe *strobeEffect

// 0x80048B00, size 0x48, line 210
void xLightEffectStrobe::StartEffect(xLight &a0, bool a1) {
    float n2;
    float n1;
    if (a1) {
        n1 = a0.lightColor.r;
        a0.flickerData.initialColor.r = n1;
        n2 = a0.lightColor.g;
        a0.flickerData.initialColor.g = n2;
        a0.flickerData.initialColor.b = a0.lightColor.b;
        a0.flickerData.initialColor.a = a0.lightColor.a;
        a0.flickerData.time = 0.0f;
        a0.strobeData.stage = 1;
    }
    a0.lightEffectRunning = true;
}

// 0x80048B50, size 0x114, line 221
// TODO: void xLightEffectStrobe::StopEffect(xLight &, bool)

// 0x80048C70, size 0x5EC, line 229
// TODO: void xLightEffectStrobe::UpdateEffect(xLight &, float)
//   locals: xLightEffectStrobeData *strobeData
