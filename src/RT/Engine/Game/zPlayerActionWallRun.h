// 0x8020C190, size 0x8, line 40
unsigned int zPlayerActionWallRun::GetID() {
    return 0;
}

// 0x8020BB70, size 0x88, line 52
unsigned int zPlayerActionWallRun::anStartLeftCheck(xAnimTransition *a0, xAnimSingle *a1, void *a2) {
    void *t1 = a0->Dest->CallbackData;
    int v2 = 0;
    if (((VObj_8_4_005A *)t1)->f4()) {
        void *t2 = a0->Dest->CallbackData;
        *(int *)((char *)t2 + 0x14) = a1->State->ID;
        if (*(unsigned char *)((char *)t2 + 0x10) == 1) {
            v2 = 1;
        }
    }
    return v2;
}

// 0x8020BC00, size 0x88, line 53
unsigned int zPlayerActionWallRun::anStartRightCheck(xAnimTransition *a0, xAnimSingle *a1, void *a2) {
    void *t1 = a0->Dest->CallbackData;
    int v2 = 0;
    if (((VObj_8_4_005A *)t1)->f4()) {
        void *t2 = a0->Dest->CallbackData;
        *(int *)((char *)t2 + 0x14) = a1->State->ID;
        if (*(unsigned char *)((char *)t2 + 0x10) == 2) {
            v2 = 1;
        }
    }
    return v2;
}

// 0x8022A610, size 0x8, line 64
unsigned int zPlayerActionWallRunJump::GetID() {
    return 0;
}

#ifdef NON_MATCHING
// 0x8020C390, size 0xAC, line 70. Compiles, but does not match the original code.
unsigned int zPlayerActionWallRunJump::anStartLeftCheck(xAnimTransition *a0, xAnimSingle *a1, void *a2) {
    int v2;
    void *t2;
    int v4;
    void *t1;
    int t3;
    t1 = a0->Dest->CallbackData;
    v4 = 0;
    if (((VObj_8_4_005A *)t1)->f4()) {
        t2 = a0->Dest->CallbackData;
        t3 = *(int *)((char *)*(int *)((char *)t2 + 0x4) + 0x6bc);
        v2 = 0;
        if (((zPlayerInput *)t3)->Pressed((zPlayerInputNS::Action)10, false, true) && xEntGetAnimFlags((const xEnt *)*(int *)((char *)t2 + 0x4)) & 16384) {
            v2 = 1;
        }
        if (v2) {
            v4 = 1;
        }
    }
    return v4;
}
#endif

#ifdef NON_MATCHING
// 0x8020C440, size 0xAC, line 71. Compiles, but does not match the original code.
unsigned int zPlayerActionWallRunJump::anStartRightCheck(xAnimTransition *a0, xAnimSingle *a1, void *a2) {
    int v2;
    void *t2;
    int v4;
    void *t1;
    int t3;
    t1 = a0->Dest->CallbackData;
    v4 = 0;
    if (((VObj_8_4_005A *)t1)->f4()) {
        t2 = a0->Dest->CallbackData;
        t3 = *(int *)((char *)*(int *)((char *)t2 + 0x4) + 0x6bc);
        v2 = 0;
        if (((zPlayerInput *)t3)->Pressed((zPlayerInputNS::Action)10, false, true) && xEntGetAnimFlags((const xEnt *)*(int *)((char *)t2 + 0x4)) & 32768) {
            v2 = 1;
        }
        if (v2) {
            v4 = 1;
        }
    }
    return v4;
}
#endif
