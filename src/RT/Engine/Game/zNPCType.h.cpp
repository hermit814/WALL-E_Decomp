// zNPCType.h.cpp: written by hand, 21 of 21 functions match the original (REV0).

// functions of zNPCType.h
// line 45, expanded wherever it is used
template <class T> zNPCBase *zNPCType::sAllocateNPC()
{
    return new (xMemAlloc(Memory::GlobalHeap, sizeof(T), 0, eMemMgrTag_Enemy)) T;
}

// only here so that the compiler creates the functions
zNPCBase *(*const zNPCType_allocateNPC[])() = {
    zNPCType::sAllocateNPC<zNPCAnimViewer>,
    zNPCType::sAllocateNPC<zNPCSwarmMean>,
    zNPCType::sAllocateNPC<zNPCEve>,
    zNPCType::sAllocateNPC<zNPCAxiomHuman>,
    zNPCType::sAllocateNPC<zNPCCharger>,
    zNPCType::sAllocateNPC<zNPCPuppet>,
    zNPCType::sAllocateNPC<zNPCSteward>,
    zNPCType::sAllocateNPC<zNPCTrapProjectile>,
    zNPCType::sAllocateNPC<zNPCMowbot>,
};

// 0x80150950, size 0x8, line 103
bool zNPCType::IsTypeEnabled() const { return true; }

// 0x80103390, size 0x8, line 106
bool zNPCType::NeedsRenderHelper() const { return false; }

// 0x8011F870, size 0x4, line 109
void zNPCType::CreateAnimTable(xAnimTable *) {}

// 0x8011E380, size 0x4, line 112
void zNPCType::InitTypeParameters() {}

// 0x800F12A0, size 0x4, line 115
void zNPCType::ScenePrepare() {}
// 0x8011E530, size 0x4, line 116
void zNPCType::SceneFinish() {}
// 0x8011E640, size 0x4, line 117
void zNPCType::SceneInit() {}
// 0x8011E720, size 0x4, line 118
void zNPCType::ScenePostInit() {}
// 0x8011E880, size 0x4, line 119
void zNPCType::SceneSetup() {}
// 0x8011E960, size 0x4, line 120
void zNPCType::ScenePostSetup() {}
// 0x8011EB90, size 0x4, line 121
void zNPCType::SceneReset() {}
// 0x8011ED80, size 0x4, line 122
void zNPCType::SceneExit() {}
