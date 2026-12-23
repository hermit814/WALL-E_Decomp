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

// 0x8020C390, size 0xAC, line 70
static inline xAnimTransition *anStartLeftCheck_inl1(xAnimTransition *t1) {
    return (xAnimTransition *)t1->Dest->CallbackData;
}
unsigned int zPlayerActionWallRunJump::anStartLeftCheck(xAnimTransition *tran, xAnimSingle *a1, void *a2) {
    int v2;
    int t2;
    xAnimState *t3;
    int v1 = 0;
    if (((VObj_8_4_005A *)tran->Dest->CallbackData)->f4()) {
        tran = anStartLeftCheck_inl1(tran);
        v2 = 0;
        t2 = *(int *)((char *)tran->Dest + 0x6bc);
        if (((zPlayerInput *)t2)->Pressed((zPlayerInputNS::Action)10, false, true)) {
            t3 = tran->Dest;
            if (xEntGetAnimFlags((const xEnt *)t3) & 16384) {
                v2 = 1;
            }
        }
        if (v2) {
            v1 = 1;
        }
    }
    return v1;
}

// 0x8020C440, size 0xAC, line 71
static inline xAnimTransition *anStartRightCheck_inl1(xAnimTransition *t1) {
    return (xAnimTransition *)t1->Dest->CallbackData;
}
unsigned int zPlayerActionWallRunJump::anStartRightCheck(xAnimTransition *tran, xAnimSingle *a1, void *a2) {
    int v2;
    int t2;
    xAnimState *t3;
    int v1 = 0;
    if (((VObj_8_4_005A *)tran->Dest->CallbackData)->f4()) {
        tran = anStartRightCheck_inl1(tran);
        v2 = 0;
        t2 = *(int *)((char *)tran->Dest + 0x6bc);
        if (((zPlayerInput *)t2)->Pressed((zPlayerInputNS::Action)10, false, true)) {
            t3 = tran->Dest;
            if (xEntGetAnimFlags((const xEnt *)t3) & 32768) {
                v2 = 1;
            }
        }
        if (v2) {
            v1 = 1;
        }
    }
    return v1;
}
