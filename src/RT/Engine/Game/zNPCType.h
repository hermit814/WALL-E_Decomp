// 0x80155240, size 0x58, line 45
template<> zNPCBase *zNPCType::sAllocateNPC<zNPCAnimViewer>() {
    void *t1 = xMemAlloc((Memory::GlobalHeapEnum)0, 128, 0, (eMemMgrTag)16);
    if (t1) {
        __ct__8zNPCBaseFv(t1);
        *(int *)((char *)t1 + 0x1c) = (int)__vt__14zNPCAnimViewer;
    }
    return (zNPCBase *)t1;
}

// 0x801552A0, size 0x6C, line 45
template<> zNPCBase *zNPCType::sAllocateNPC<zNPCSwarmMean>() {
    void *t1 = xMemAlloc((Memory::GlobalHeapEnum)0, 1984, 0, (eMemMgrTag)16);
    if (t1) {
        __ct__8zNPCBaseFv(t1);
        *(int *)((char *)t1 + 0x1c) = (int)__vt__13zNPCSwarmMean;
        *(int *)((char *)t1 + 0x77c) = 0;
        *(unsigned char *)((char *)t1 + 0x7b8) = 0;
        *(unsigned char *)((char *)t1 + 0x7b9) = 0;
        *(int *)((char *)t1 + 0x7b4) = 0;
    }
    return (zNPCBase *)t1;
}

// 0x80155310, size 0x88, line 45
// TODO: zNPCBase * zNPCType::sAllocateNPC<zNPCEve>()

// 0x801553A0, size 0x58, line 45
template<> zNPCBase *zNPCType::sAllocateNPC<zNPCAxiomHuman>() {
    void *t1 = xMemAlloc((Memory::GlobalHeapEnum)0, 128, 0, (eMemMgrTag)16);
    if (t1) {
        __ct__8zNPCBaseFv(t1);
        *(int *)((char *)t1 + 0x1c) = (int)__vt__14zNPCAxiomHuman;
    }
    return (zNPCBase *)t1;
}

// 0x80155400, size 0x58, line 45
template<> zNPCBase *zNPCType::sAllocateNPC<zNPCCharger>() {
    void *t1 = xMemAlloc((Memory::GlobalHeapEnum)0, 128, 0, (eMemMgrTag)16);
    if (t1) {
        __ct__8zNPCBaseFv(t1);
        *(int *)((char *)t1 + 0x1c) = (int)__vt__11zNPCCharger;
    }
    return (zNPCBase *)t1;
}

// 0x80155460, size 0x58, line 45
template<> zNPCBase *zNPCType::sAllocateNPC<zNPCPuppet>() {
    void *t1 = xMemAlloc((Memory::GlobalHeapEnum)0, 128, 0, (eMemMgrTag)16);
    if (t1) {
        __ct__8zNPCBaseFv(t1);
        *(int *)((char *)t1 + 0x1c) = (int)__vt__10zNPCPuppet;
    }
    return (zNPCBase *)t1;
}

// 0x801554C0, size 0x58, line 45
template<> zNPCBase *zNPCType::sAllocateNPC<zNPCSteward>() {
    void *t1 = xMemAlloc((Memory::GlobalHeapEnum)0, 136, 0, (eMemMgrTag)16);
    if (t1) {
        __ct__8zNPCBaseFv(t1);
        *(int *)((char *)t1 + 0x1c) = (int)__vt__11zNPCSteward;
    }
    return (zNPCBase *)t1;
}

// 0x80155520, size 0x58, line 45
template<> zNPCBase *zNPCType::sAllocateNPC<zNPCTrapProjectile>() {
    void *t1 = xMemAlloc((Memory::GlobalHeapEnum)0, 144, 0, (eMemMgrTag)16);
    if (t1) {
        __ct__8zNPCBaseFv(t1);
        *(int *)((char *)t1 + 0x1c) = (int)__vt__18zNPCTrapProjectile;
    }
    return (zNPCBase *)t1;
}

// 0x80155580, size 0x58, line 45
template<> zNPCBase *zNPCType::sAllocateNPC<zNPCMowbot>() {
    void *t1 = xMemAlloc((Memory::GlobalHeapEnum)0, 128, 0, (eMemMgrTag)16);
    if (t1) {
        __ct__8zNPCBaseFv(t1);
        *(int *)((char *)t1 + 0x1c) = (int)__vt__10zNPCMowbot;
    }
    return (zNPCBase *)t1;
}

// 0x80150950, size 0x8, line 103
bool zNPCType::IsTypeEnabled() const {
    return true;
}

// 0x80103390, size 0x8, line 106
bool zNPCType::NeedsRenderHelper() const {
    return false;
}

// 0x8011F870, size 0x4, line 109
void zNPCType::CreateAnimTable(xAnimTable *a0) {
}

// 0x8011E380, size 0x4, line 112
void zNPCType::InitTypeParameters() {
}

// 0x800F12A0, size 0x4, line 115
void zNPCType::ScenePrepare() {
}

// 0x8011E530, size 0x4, line 116
void zNPCType::SceneFinish() {
}

// 0x8011E640, size 0x4, line 117
void zNPCType::SceneInit() {
}

// 0x8011E720, size 0x4, line 118
void zNPCType::ScenePostInit() {
}

// 0x8011E880, size 0x4, line 119
void zNPCType::SceneSetup() {
}

// 0x8011E960, size 0x4, line 120
void zNPCType::ScenePostSetup() {
}

// 0x8011EB90, size 0x4, line 121
void zNPCType::SceneReset() {
}

// 0x8011ED80, size 0x4, line 122
void zNPCType::SceneExit() {
}
