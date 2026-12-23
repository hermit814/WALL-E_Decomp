// 0x80229440, size 0x8, line 55
unsigned int zPlayerActionWallClimb::GetID() {
    return 0;
}

// 0x802293B0, size 0x70, line 67
unsigned int zPlayerActionWallClimb::anStartCheck(xAnimTransition *a0, xAnimSingle *a1, void *a2) {
    void *t1 = a0->Dest->CallbackData;
    int v1 = 0;
    if (((VObj_8_4_005A *)t1)->f4() && *(unsigned char *)((char *)a0->Dest->CallbackData + 0x38)) {
        v1 = 1;
    }
    return v1;
}

// 0x80229260, size 0x58, line 70
unsigned int zPlayerActionWallClimb::anStartClimbingCB(xAnimTransition *a0, xAnimSingle *a1, void *a2) {
    void *t1 = a1->State->CallbackData;
    *(float *)((char *)t1 + 0x54) = *(float *)((char *)*(int *)((char *)*(int *)((char *)*(int *)((char *)*(int *)((char *)t1 + 0x4) + 0x3c) + 0x8) + 0x8) + 0xc);
    *(float *)((char *)t1 + 0x68) = 0.0f;
    *(float *)((char *)t1 + 0x6c) = 0.0f;
    *(float *)((char *)t1 + 0x64) = 0.0f;
    *(float *)((char *)t1 + 0x58) = 10.0f;
    *(float *)((char *)t1 + 0x80) = 0.0f;
    *(float *)((char *)t1 + 0x84) = 0.0f;
    *(float *)((char *)t1 + 0x7c) = 0.0f;
    *(float *)((char *)t1 + 0x70) = 10.0f;
    return 0;
}

// 0x8022A510, size 0x8, line 80
unsigned int zPlayerActionWallClimbJump::GetID() {
    return 0;
}

// 0x8022A3A0, size 0x84, line 86
unsigned int zPlayerActionWallClimbJump::anStartCheck(xAnimTransition *a0, xAnimSingle *a1, void *a2) {
    void *t1 = a0->Dest->CallbackData;
    int v2 = 0;
    if (((VObj_8_4_005A *)t1)->f4() && ((zPlayerInput *)*(int *)((char *)*(int *)((char *)a0->Dest->CallbackData + 0x4) + 0x6bc))->Pressed((zPlayerInputNS::Action)10, false, true)) {
        v2 = 1;
    }
    return v2;
}
