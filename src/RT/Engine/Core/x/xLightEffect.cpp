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
// TODO: World::EntityStub * World::_OGLight_Effect_FlickerSchema::CreateStub(World::EntityHandleBase *, const World::Asset *, unsigned long long, int)

// 0x80047CD0, size 0x18, line 34
void World::_OGLight_Effect_FlickerSchema::DestroyStub(World::EntityHandleBase *a0, World::EntityStub *a1) {
    if (!a1) {
        return;
    }
    Memory::FreeGlobalHeap(a1, (Memory::GlobalHeapEnum)0);
}

// 0x80047CF0, size 0x68, line 34
// TODO: World::Entity * World::_OGLight_Effect_FlickerSchema::ActivateEntity(World::EntityHandleBase *, const World::Asset *, unsigned long long, int)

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
// TODO: World::EntityStub * World::_OGLight_Effect_StrobeSchema::CreateStub(World::EntityHandleBase *, const World::Asset *, unsigned long long, int)

// 0x80047EC0, size 0x18, line 35
void World::_OGLight_Effect_StrobeSchema::DestroyStub(World::EntityHandleBase *a0, World::EntityStub *a1) {
    if (!a1) {
        return;
    }
    Memory::FreeGlobalHeap(a1, (Memory::GlobalHeapEnum)0);
}

// 0x80047EE0, size 0x68, line 35
// TODO: World::Entity * World::_OGLight_Effect_StrobeSchema::ActivateEntity(World::EntityHandleBase *, const World::Asset *, unsigned long long, int)

// 0x80047F90, size 0x48, line 55
// TODO: void xLightEffectFlicker::Init(xBase &, xDynAsset &, unsigned long)
//   locals: xLightEffectFlicker *flickerEffect

#ifdef NON_MATCHING
// 0x80048020, size 0x40, line 98. Compiles, but does not match the original code.
void xLightEffectFlicker::StartEffect(xLight &a0, bool a1) {
    if (a1) {
        float t1 = a0.lightColor.g;
        float t2 = a0.lightColor.b;
        float t3 = a0.lightColor.a;
        a0.flickerData.initialColor.r = a0.lightColor.r;
        a0.flickerData.initialColor.g = t1;
        a0.flickerData.initialColor.b = t2;
        a0.flickerData.initialColor.a = t3;
        a0.flickerData.time = 0.0f;
    }
    a0.lightEffectRunning = true;
}
#endif

// 0x80048060, size 0x114, line 108
// TODO: void xLightEffectFlicker::StopEffect(xLight &, bool)

// 0x80048180, size 0x914, line 116
// TODO: void xLightEffectFlicker::UpdateEffect(xLight &, float)
//   locals: xLightEffectFlickerData *flickerData; float blendtime; _xFColor newColor; float randomNum

// 0x80048AA0, size 0x54, line 160
// TODO: void xLightEffectStrobe::Init(xBase &, xDynAsset &, unsigned long)
//   locals: xLightEffectStrobe *strobeEffect

#ifdef NON_MATCHING
// 0x80048B00, size 0x48, line 210. Compiles, but does not match the original code.
void xLightEffectStrobe::StartEffect(xLight &a0, bool a1) {
    if (a1) {
        float t1 = a0.lightColor.g;
        float t2 = a0.lightColor.b;
        float t3 = a0.lightColor.a;
        a0.flickerData.initialColor.r = a0.lightColor.r;
        a0.flickerData.initialColor.g = t1;
        a0.flickerData.initialColor.b = t2;
        a0.flickerData.initialColor.a = t3;
        a0.flickerData.time = 0.0f;
        a0.strobeData.stage = 1;
    }
    a0.lightEffectRunning = true;
}
#endif

// 0x80048B50, size 0x114, line 221
// TODO: void xLightEffectStrobe::StopEffect(xLight &, bool)

// 0x80048C70, size 0x5EC, line 229
// TODO: void xLightEffectStrobe::UpdateEffect(xLight &, float)
//   locals: xLightEffectStrobeData *strobeData
