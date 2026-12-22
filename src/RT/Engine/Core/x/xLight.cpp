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
World::EntityStub *World::_OGlightSchema::CreateStub(World::EntityHandleBase *a0, const World::Asset *a1, unsigned long long a2, int a3) {
    void *t1 = Memory::AllocGlobalHeap(4, (Memory::GlobalHeapEnum)0, (eMemMgrTag)109, false);
    if (t1) {
        *(int *)t1 = this->typeIndex;
    }
    return (World::EntityStub *)t1;
}

// 0x80045D70, size 0x18, line 49
void World::_OGlightSchema::DestroyStub(World::EntityHandleBase *a0, World::EntityStub *a1) {
    if (!a1) {
        return;
    }
    Memory::FreeGlobalHeap(a1, (Memory::GlobalHeapEnum)0);
}

// 0x80045D90, size 0x68, line 49
World::Entity *World::_OGlightSchema::ActivateEntity(World::EntityHandleBase *a0, const World::Asset *a1, unsigned long long a2, int a3) {
    void *t1 = Memory::AllocGlobalHeap(16, (Memory::GlobalHeapEnum)0, (eMemMgrTag)109, false);
    if (t1) {
        *(World::EntityHandleBase **)((char *)t1 + 0xc) = a0;
        *(int *)((char *)t1 + 0x8) = 0;
        *(int *)((char *)t1 + 0x4) = (int)__vt__Q25World14_OGlightEntity;
        *(int *)t1 = 0x49816e00;
    }
    return (World::Entity *)t1;
}

#ifdef NON_MATCHING
// 0x80045E40, size 0x110, line 117. Compiles, but does not match the original code.
void xLightSceneInit() {
    xLightInitTempLights();
    memset(&sLight, 0, 128);
    sTempLights[0].flags = 0;
    sLight[0] = (xLight *)&sTempLights;
    *(int *)((char *)sTempLights + 0xe0) = 0;
    sLight[1] = (xLight *)((char *)&sTempLights + 0xc0);
    *(int *)((char *)sTempLights + 0x1a0) = 0;
    sLight[2] = (xLight *)((char *)&sTempLights + 0x180);
    *(int *)((char *)sTempLights + 0x260) = 0;
    sLight[3] = (xLight *)((char *)&sTempLights + 0x240);
    *(int *)((char *)sTempLights + 0x320) = 0;
    sLight[4] = (xLight *)((char *)&sTempLights + 0x300);
    *(int *)((char *)sTempLights + 0x3e0) = 0;
    sLight[5] = (xLight *)((char *)&sTempLights + 0x3c0);
    *(int *)((char *)sTempLights + 0x4a0) = 0;
    sLight[6] = (xLight *)((char *)&sTempLights + 0x480);
    *(int *)((char *)sTempLights + 0x560) = 0;
    sLight[7] = (xLight *)((char *)&sTempLights + 0x540);
    *(int *)((char *)sTempLights + 0x620) = 0;
    sLight[8] = (xLight *)((char *)&sTempLights + 0x600);
    *(int *)((char *)sTempLights + 0x6e0) = 0;
    sLight[9] = (xLight *)((char *)&sTempLights + 0x6c0);
    *(int *)((char *)sTempLights + 0x7a0) = 0;
    sLight[10] = (xLight *)((char *)&sTempLights + 0x780);
    *(int *)((char *)sTempLights + 0x860) = 0;
    sLight[11] = (xLight *)((char *)&sTempLights + 0x840);
    *(int *)((char *)sTempLights + 0x920) = 0;
    sLight[12] = (xLight *)((char *)&sTempLights + 0x900);
    *(int *)((char *)sTempLights + 0x9e0) = 0;
    sLight[13] = (xLight *)((char *)&sTempLights + 0x9c0);
    *(int *)((char *)sTempLights + 0xaa0) = 0;
    sLight[14] = (xLight *)((char *)&sTempLights + 0xa80);
    *(int *)((char *)sTempLights + 0xb60) = 0;
    sLight[15] = (xLight *)((char *)&sTempLights + 0xb40);
    sLightTotal = 16;
}
#endif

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
