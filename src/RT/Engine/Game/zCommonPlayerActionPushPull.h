// 0x800B5830, size 0x8, line 50
unsigned int zCommonPlayerActionPushPull::GetID() {
    return 15;
}

#ifdef NON_MATCHING
// 0x800B5270, size 0xC8, line 67. Compiles, but does not match the original code.
unsigned int zCommonPlayerActionPushPull::anPushCheck(xAnimTransition *a0, xAnimSingle *a1, void *a2) {
    int v2 = 0;
    void *t1 = a1->State->CallbackData;
    if (*(unsigned char *)((char *)t1 + 0x18) == 1) {
        int t2 = *(int *)((char *)*(int *)((char *)t1 + 0xc) + 0x58);
        int t3 = *(int *)((char *)t2 + 0x30);
        xVec3 tmp1;
        *(int *)((char *)&tmp1 + 0x4) = *(int *)((char *)t2 + 0x34);
        *((int *)&tmp1) = t3;
        *(int *)((char *)&tmp1 + 0x8) = *(int *)((char *)t2 + 0x38);
        float t4 = zPushableObject::GetGridCellSize();
        int t5 = *(int *)((char *)*(int *)((char *)t1 + 0x4) + 0x58);
        tmp1.AddScale(*(const xVec3 *)(t5 + 32), 0.0f + t4);
        int t6 = *(int *)((char *)t1 + 0xc);
        bool t7 = ((zPushableObject *)t6)->CheckPos(tmp1);
        if (t7) {
            v2 = 1;
        }
    }
    return v2;
}
#endif

// 0x800B5380, size 0x8, line 68
unsigned int zCommonPlayerActionPushPull::anPullCheck(xAnimTransition *a0, xAnimSingle *a1, void *a2) {
    return 0;
}

// 0x800B53B0, size 0x2C, line 69
unsigned int zCommonPlayerActionPushPull::anMoveStopCheck(xAnimTransition *a0, xAnimSingle *a1, void *a2) {
    return !*(unsigned char *)((char *)a1->State->CallbackData + 0x18) && *(int *)((char *)a1->State->CallbackData + 0x14);
}

// 0x800B53E0, size 0x2C, line 70
unsigned int zCommonPlayerActionPushPull::anMoveReleaseCheck(xAnimTransition *a0, xAnimSingle *a1, void *a2) {
    return !*(unsigned char *)((char *)a1->State->CallbackData + 0x18) && !*(int *)((char *)a1->State->CallbackData + 0x14);
}

// 0x800B5390, size 0x18, line 71
unsigned int zCommonPlayerActionPushPull::anReleaseCheck(xAnimTransition *a0, xAnimSingle *a1, void *a2) {
    return *(int *)((char *)a1->State->CallbackData + 0x14) == 0;
}

// 0x800B54D0, size 0xA0, line 74
unsigned int zCommonPlayerActionPushPull::anStartCheck(xAnimTransition *a0, xAnimSingle *a1, void *a2) {
    int v2;
    int v4;
    void *t1;
    t1 = a0->Dest->CallbackData;
    v4 = 0;
    if (((VObj_8_4_005A *)t1)->f4()) {
        v2 = 0;
        if (*(int *)((char *)a0->Dest->CallbackData + 0xc) && ((zPlayerInput *)*(int *)((char *)*(int *)((char *)a0->Dest->CallbackData + 0x4) + 0x6bc))->On((zPlayerInputNS::Action)12, false, true)) {
            v2 = 1;
        }
        if (v2) {
            v4 = 1;
        }
    }
    return v4;
}

// 0x800B5340, size 0x40, line 77
unsigned int zCommonPlayerActionPushPull::anGrabFinishCB(xAnimTransition *a0, xAnimSingle *a1, void *a2) {
    void *t1 = a1->State->CallbackData;
    *(int *)((char *)*(int *)((char *)t1 + 0x4) + 0x654) |= 8;
    *(int *)((char *)*(int *)((char *)t1 + 0x4) + 0x654) &= -17;
    *(float *)((char *)t1 + 0x2c) = 0.0f;
    *(float *)((char *)t1 + 0x1c) = 0.0f;
    return 0;
}
