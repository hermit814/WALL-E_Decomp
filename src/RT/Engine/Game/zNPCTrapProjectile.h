#ifdef NON_MATCHING
// 0x801508B0, size 0x84, line 89. Compiles, but does not match the original code.
zNPCState *zNPCTrapProjectileMainState::_Creator::Create() {
    void *t1 = zNPCManager::factory.AllocMem(56, (eFactoryMemType)1);
    void *v1;
    if (!t1) {
        v1 = 0;
    } else {
        if (t1) {
            *(int *)((char *)t1 + 0x8) = 0;
            *(int *)((char *)t1 + 0x10) = (int)__vt__27zNPCTrapProjectileMainState;
            *(int *)((char *)t1 + 0x1c) = (int)(__vt__27zNPCTrapProjectileMainState + 20);
        }
        v1 = t1;
    }
    ((VObj_10_3_663C *)v1)->f3();
    return (zNPCState *)v1;
}
#endif
