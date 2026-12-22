#ifdef NON_MATCHING
// 0x801519D0, size 0xF8, line 83. Compiles, but does not match the original code.
zNPCState *zNPCStewardMainState::_Creator::Create() {
    void *t1 = zNPCManager::factory.AllocMem(128, (eFactoryMemType)1);
    void *v2;
    if (!t1) {
        v2 = 0;
    } else {
        if (t1) {
            *(int *)((char *)t1 + 0x8) = 0;
            void *t2 = ((char *)t1 + 0x2c);
            *(int *)((char *)t1 + 0x10) = (int)__vt__18zNPCPushPopControl;
            void *t3 = ((char *)t1 + 0x20);
            void *t4 = ((char *)t1 + 0x18);
            *(int *)((char *)t1 + 0x14) = 0;
            void *t5 = ((char *)t1 + 0x5c);
            *(void **)((char *)t1 + 0x1c) = t3;
            *(int *)((char *)t1 + 0x18) = 0;
            *(void **)((char *)t1 + 0x20) = t4;
            *(int *)((char *)t1 + 0x24) = 0;
            *(void **)((char *)t1 + 0x28) = t2;
            void *v1 = t2;
            while (v1 != t5) {
                void *t6 = ((char *)v1 + 0x10);
                *(void **)((char *)v1 + 0x4) = t6;
                void *t7 = ((char *)v1 + 0x10);
                v1 = t7;
            }
            *(int *)((char *)t1 + 0x60) = 0;
            *(int *)((char *)t1 + 0x10) = (int)__vt__20zNPCStewardMainState;
            *(int *)((char *)t1 + 0x6c) = 0;
            *(unsigned char *)((char *)t1 + 0x74) = 0;
            *(int *)((char *)t1 + 0x7c) = 0;
            unsigned int t8 = xStrHash(zNPCStewardMainState___ct());
            unsigned long long t9 = xUIDMgrFindUID(t8);
            *(xBase **)((char *)t1 + 0x78) = zSceneFindObject(t9);
        }
        v2 = t1;
    }
    ((VObj_10_3_663C *)v2)->f3();
    return (zNPCState *)v2;
}
#endif

// 0x801519C0, size 0xC, line 141
zNPCStateResult zNPCStewardMainState::NPCGivesDamage(const zNPCGivesDamageInfo &a0) {
    return zNPCStateResult::NotDone;
}

#ifdef NON_MATCHING
// 0x801518E0, size 0xD8, line 156. Compiles, but does not match the original code.
zNPCState *zNPCStewardBombMainState::_Creator::Create() {
    void *t1 = zNPCManager::factory.AllocMem(112, (eFactoryMemType)1);
    void *v2 = 0;
    if (t1) {
        if (t1) {
            *(int *)((char *)t1 + 0x8) = 0;
            void *t2 = ((char *)t1 + 0x2c);
            *(int *)((char *)t1 + 0x10) = (int)__vt__18zNPCPushPopControl;
            void *t3 = ((char *)t1 + 0x20);
            void *t4 = ((char *)t1 + 0x18);
            *(int *)((char *)t1 + 0x14) = 0;
            void *t5 = ((char *)t1 + 0x5c);
            *(void **)((char *)t1 + 0x1c) = t3;
            *(int *)((char *)t1 + 0x18) = 0;
            *(void **)((char *)t1 + 0x20) = t4;
            *(int *)((char *)t1 + 0x24) = 0;
            *(void **)((char *)t1 + 0x28) = t2;
            void *v1 = t2;
            while (v1 != t5) {
                void *t6 = ((char *)v1 + 0x10);
                *(void **)((char *)v1 + 0x4) = t6;
                void *t7 = ((char *)v1 + 0x10);
                v1 = t7;
            }
            *(int *)((char *)t1 + 0x60) = 0;
            *(int *)((char *)t1 + 0x10) = (int)__vt__24zNPCStewardBombMainState;
        }
        v2 = t1;
    }
    ((VObj_10_3_663C *)v2)->f3();
    return (zNPCState *)v2;
}
#endif

// 0x801518D0, size 0xC, line 182
zNPCStateResult zNPCStewardBombMainState::NPCGivesDamage(const zNPCGivesDamageInfo &a0) {
    return zNPCStateResult::NotDone;
}
