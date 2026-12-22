// 0x80045C50, size 0x10, line 49
void World::_OGlightEntity::Deactivate() {
    this->Destroy();
}

// 0x80045C60, size 0x50, line 49
void World::_OGlightEntity::Destroy() {
    this->~_OGlightEntity();
    if (this) {
        Memory::FreeGlobalHeap(this, (Memory::GlobalHeapEnum)0);
    }
}

// 0x80045D10, size 0x8, line 49
void World::_OGlightSchema::Fix(World::Asset *a0, long a1, int a2) {
    World::xOGEntity::FixAsset(this->typeWML, a0, a1, a2);
}

// 0x80045D20, size 0x4C, line 49
// TODO: World::EntityStub * World::_OGlightSchema::CreateStub(World::EntityHandleBase *, const World::Asset *, unsigned long long, int)

// 0x80045D70, size 0x18, line 49
void World::_OGlightSchema::DestroyStub(World::EntityHandleBase *a0, World::EntityStub *a1) {
    if (!a1) {
        return;
    }
    Memory::FreeGlobalHeap(a1, (Memory::GlobalHeapEnum)0);
}

// 0x80045D90, size 0x68, line 49
// TODO: World::Entity * World::_OGlightSchema::ActivateEntity(World::EntityHandleBase *, const World::Asset *, unsigned long long, int)

// 0x80045E40, size 0x110, line 117
// TODO: void xLightSceneInit()

// 0x80045F50, size 0x118, line 123
// TODO: void xLightSceneExit()

// 0x80046070, size 0x4, line 151
// TODO: void xLightInit(xBase &, xDynAsset &, unsigned long)

// 0x80046080, size 0x294, line 167
// TODO: void xLightInit(xBase *, xLightAsset *)
//   locals: xLight *light; Math::Vector3 light_direction

// 0x80046330, size 0x23C, line 282
// TODO: void xLightInitTempLights()
//   locals: int i; Math::Vector3 light_direction

// 0x80046570, size 0x2E4, line 408
// TODO: xLight * xLightCreateTempInternal(xLightAsset *, xVec3 *)
//   locals: int i; Math::Vector3 light_direction

// 0x80046870, size 0xB4, line 463
// TODO: void xLightDestroyTempInternal(xLight *)
//   locals: int i; xLight *light

// 0x80046940, size 0x12C, line 486
// TODO: void xLightResolveLinks()
//   locals: int i; xLight *xl

// 0x80046A70, size 0x624, line 618
// TODO: void xLightEventCB(xBase *, xBase *, unsigned int, Sext::EventAny *)
//   locals: xLight *xl; EventActionSetColorIntensity *params; xBase *toParamWidgetPtr; bool resetEffect; EventActionStartL
//           ightEffect *params; bool resetColor

// 0x800470A0, size 0x4C0, line 729
// TODO: void xLightUpdateAll(float)
//   locals: int i; xLight *xl; Math::Vector3 amend_pos; xMat4x3 matrix; xVec3 pos; _xFColor tempColor; float percentage

// 0x80047580, size 0x30C, line 907
// TODO: void xLightUpdateLODFlag(xLight *)
//   locals: float lodDistance; float lightToCamDist2; float lightToPlayerDist2; float checkLODDistance2

// 0x80047890, size 0x1F4, line 963
// TODO: void xLightOn(xLight *, bool, const float)

// 0x80047AA0, size 0xAC, line 1060
// TODO: void xLightSetPos(xLight *, const xVec3 &)
//   locals: Math::Vector3 amend_pos
