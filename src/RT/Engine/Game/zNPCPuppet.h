// 0x80150A70, size 0x8, line 22
bool zNPCPuppet::IsAutoTargetable() {
    return false;
}

#ifdef NON_MATCHING
// 0x80150990, size 0xD8, line 39. Compiles, but does not match the original code.
zNPCState *zNPCPuppetMainState::_Creator::Create() {
    void *t1 = zNPCManager::factory.AllocMem(128, (eFactoryMemType)1);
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
            *(int *)((char *)t1 + 0x10) = (int)__vt__19zNPCPuppetMainState;
        }
        v2 = t1;
    }
    ((VObj_10_3_663C *)v2)->f3();
    return (zNPCState *)v2;
}
#endif
