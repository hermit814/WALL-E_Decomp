// 0x801555E0, size 0x5C, line 32
template<> zNPCGroupBase *zNPCGroupType::sAllocateNPCGroup<zNPCGroupCentipede>() {
    void *t1 = xMemAlloc((Memory::GlobalHeapEnum)0, 88, 0, (eMemMgrTag)16);
    if (t1) {
        *(int *)((char *)t1 + 0x20) = 0;
        *(int *)((char *)t1 + 0x24) = 0;
        *(int *)((char *)t1 + 0x1c) = (int)__vt__18zNPCGroupCentipede;
        *(float *)((char *)t1 + 0x48) = -1.0f;
    }
    return (zNPCGroupBase *)t1;
}

// 0x80155640, size 0x50, line 32
template<> zNPCGroupBase *zNPCGroupType::sAllocateNPCGroup<zNPCGroupCircle>() {
    void *t1 = xMemAlloc((Memory::GlobalHeapEnum)0, 48, 0, (eMemMgrTag)16);
    if (t1) {
        *(int *)((char *)t1 + 0x20) = 0;
        *(int *)((char *)t1 + 0x24) = 0;
        *(int *)((char *)t1 + 0x1c) = (int)__vt__15zNPCGroupCircle;
    }
    return (zNPCGroupBase *)t1;
}

// 0x80155690, size 0x50, line 32
template<> zNPCGroupBase *zNPCGroupType::sAllocateNPCGroup<zNPCGroupSpaceInvaders>() {
    void *t1 = xMemAlloc((Memory::GlobalHeapEnum)0, 48, 0, (eMemMgrTag)16);
    if (t1) {
        *(int *)((char *)t1 + 0x20) = 0;
        *(int *)((char *)t1 + 0x24) = 0;
        *(int *)((char *)t1 + 0x1c) = (int)__vt__22zNPCGroupSpaceInvaders;
    }
    return (zNPCGroupBase *)t1;
}

// 0x80151BE0, size 0x8, line 72
bool zNPCGroupType::IsTypeEnabled() const {
    return true;
}

// 0x8011E390, size 0x4, line 75
void zNPCGroupType::InitTypeParameters() {
}

// 0x8011E460, size 0x4, line 78
void zNPCGroupType::ScenePrepare() {
}

// 0x8011E540, size 0x4, line 79
void zNPCGroupType::SceneFinish() {
}

// 0x8011E650, size 0x4, line 80
void zNPCGroupType::SceneInit() {
}

// 0x8011E730, size 0x4, line 81
void zNPCGroupType::ScenePostInit() {
}

// 0x8011E890, size 0x4, line 82
void zNPCGroupType::SceneSetup() {
}

// 0x8011E970, size 0x4, line 83
void zNPCGroupType::ScenePostSetup() {
}

// 0x8011EBA0, size 0x4, line 84
void zNPCGroupType::SceneReset() {
}

// 0x8011ED90, size 0x4, line 85
void zNPCGroupType::SceneExit() {
}
