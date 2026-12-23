// serpoll.c
// Functions are listed in the order of the original object; the names are the original (mangled) ones.


// Functions and globals defined in other units, or later in this one
void TRKProcessInput(int a0);
int TRKTestForPacket(void);
#ifdef NON_MATCHING
int TRKAppendBuffer_ui8(void *, void *, int);
void TRKConstructEvent(void *, int);
int TRKPollUART(void);
int TRKPostEvent(int);
int TRKReadUARTN(int);
int TRK_GetFreeBuffer(void *, void *);
void TRK_ReleaseBuffer(int);
int TRK_SetBufferPosition(void *, int);
#endif

#ifdef NON_MATCHING
// 0x806C347C, size 0xCC. Compiles, but does not match the original code.
int TRKTestForPacket(void) {
    int tmp4[547];
    int tmp3;
    int tmp2;
    int tmp1;
    if (TRKPollUART() <= 0) {
        return -1;
    }
    int t1 = TRK_GetFreeBuffer(&tmp2, &tmp1);
    TRK_SetBufferPosition((void *)tmp1, 0);
    int v5;
    if (!TRKReadUARTN((int)&tmp3)) {
        TRKAppendBuffer_ui8((void *)tmp1, &tmp3, 64);
        v5 = tmp2;
        if (tmp3 - 64 > 0) {
            if (!TRKReadUARTN((int)tmp4)) {
                TRKAppendBuffer_ui8((void *)tmp1, tmp4, tmp3);
            } else {
                TRK_ReleaseBuffer(v5);
                v5 = -1;
            }
        }
    } else {
        TRK_ReleaseBuffer(t1);
        v5 = -1;
    }
    return v5;
}
#endif

// 0x806C3548, size 0x2C
void TRKGetInput(void) {
    int t1 = TRKTestForPacket();
    if (t1 != -1) {
        TRKProcessInput(t1);
    }
}

#ifdef NON_MATCHING
// 0x806C3574, size 0x40. Compiles, but does not match the original code.
void TRKProcessInput(int a0) {
    int tmp1[2];
    TRKConstructEvent(tmp1, 2);
    TRKPostEvent((int)tmp1);
}
#endif

// 0x806C35B4, size 0x8
int TRKInitializeSerialHandler(void) {
    return 0;
}

// 0x806C35BC, size 0x8
int TRKTerminateSerialHandler(void) {
    return 0;
}
