// msghndlr.c
// Functions are listed in the order of the original object; the names are the original (mangled) ones.


// Functions and globals defined in other units, or later in this one
extern int IsTRKConnected;
#ifdef NON_MATCHING
void OSReport(const char *, ...);
void SetUseSerialIO(int);
void TRKConstructEvent(void *, int);
int TRKPostEvent(int);
int TRKTargetContinue(void);
int TRKTargetStop(void);
int TRKTargetStopped(void);
int TRK_WriteUARTN(int, int);
void TRK_memset(int, int, int);
void __TRK_copy_vectors(void);
void __TRKreset(void);
extern int g_CurrentSequence;
#endif

// 0x806C1D64, size 0x8
int GetTRKConnected(void) {
    return IsTRKConnected;
}

#ifdef NON_MATCHING
// 0x806C1D6C, size 0x70. Compiles, but does not match the original code.
int TRK_DoConnect(void) {
    IsTRKConnected = 1;
    int tmp1[18];
    TRK_memset((int)tmp1, 0, 64);
    *(unsigned char *)((char *)tmp1 + 0x4) = 128;
    tmp1[0] = 64;
    *(unsigned char *)((char *)tmp1 + 0x8) = 0;
    tmp1[3] = g_CurrentSequence + 1;
    g_CurrentSequence = g_CurrentSequence + 1 + 1;
    TRK_WriteUARTN();
    return 0;
}
#endif

#ifdef NON_MATCHING
// 0x806C1DDC, size 0x88. Compiles, but does not match the original code.
int TRKDoDisconnect(void) {
    IsTRKConnected = 0;
    int tmp2[17];
    TRK_memset((int)tmp2, 0, 64);
    tmp2[0] = 64;
    *(unsigned char *)((char *)tmp2 + 0x4) = 128;
    *(unsigned char *)((char *)tmp2 + 0x8) = 0;
    tmp2[3] = g_CurrentSequence + 1;
    g_CurrentSequence = g_CurrentSequence + 1 + 1;
    TRK_WriteUARTN();
    int tmp1[4];
    TRKConstructEvent(tmp1, 1);
    TRKPostEvent((int)tmp1);
    return 0;
}
#endif

#ifdef NON_MATCHING
// 0x806C1E64, size 0x6C. Compiles, but does not match the original code.
int TRKDoReset(void) {
    int tmp1[18];
    TRK_memset((int)tmp1, 0, 64);
    *(unsigned char *)((char *)tmp1 + 0x4) = 128;
    tmp1[0] = 64;
    *(unsigned char *)((char *)tmp1 + 0x8) = 0;
    tmp1[3] = g_CurrentSequence + 1;
    g_CurrentSequence = g_CurrentSequence + 1 + 1;
    TRK_WriteUARTN();
    __TRKreset();
    return 0;
}
#endif

#ifdef NON_MATCHING
// 0x806C1ED0, size 0x6C. Compiles, but does not match the original code.
int TRKDoOverride(void) {
    int tmp1[18];
    TRK_memset((int)tmp1, 0, 64);
    *(unsigned char *)((char *)tmp1 + 0x4) = 128;
    tmp1[0] = 64;
    *(unsigned char *)((char *)tmp1 + 0x8) = 0;
    tmp1[3] = g_CurrentSequence + 1;
    g_CurrentSequence = g_CurrentSequence + 1 + 1;
    TRK_WriteUARTN();
    __TRK_copy_vectors();
    return 0;
}
#endif

// 0x806C1F3C, size 0x234, TODO: TRKDoReadMemory
// 0x806C2170, size 0x210, TODO: TRKDoWriteMemory
// 0x806C2380, size 0x1FC, TODO: TRKDoReadRegisters
// 0x806C257C, size 0x2A0, TODO: TRKDoWriteRegisters
#ifdef NON_MATCHING
// 0x806C281C, size 0xC4. Compiles, but does not match the original code.
int TRKDoContinue(int a0) {
    int tmp1[16];
    int tmp2[18];
    if (!TRKTargetStopped()) {
        TRK_memset((int)tmp2, 0, 64);
        *(unsigned char *)((char *)tmp2 + 0x4) = 128;
        tmp2[0] = 64;
        *(unsigned char *)((char *)tmp2 + 0x8) = 22;
        tmp2[3] = g_CurrentSequence + 1;
        g_CurrentSequence = g_CurrentSequence + 1 + 1;
        TRK_WriteUARTN((int)tmp2, 64);
        return 0;
    }
    TRK_memset((int)tmp1, 0, 64);
    *(unsigned char *)((char *)tmp1 + 0x4) = 128;
    tmp1[0] = 64;
    *(unsigned char *)((char *)tmp1 + 0x8) = 0;
    tmp1[3] = g_CurrentSequence + 1;
    g_CurrentSequence = g_CurrentSequence + 1 + 1;
    TRK_WriteUARTN((int)tmp1, 64);
    return TRKTargetContinue();
}
#endif

// 0x806C28E0, size 0x284, TODO: TRKDoStep
#ifdef NON_MATCHING
// 0x806C2B64, size 0xB8. Compiles, but does not match the original code.
void TRKDoStop(int a0) {
    switch (TRKTargetStop()) {
    default: {
        int v2 = 1;
        break;
    }
    }
    int tmp1[17];
    TRK_memset((int)tmp1, 0, 64);
    tmp1[0] = 64;
    *(unsigned char *)((char *)tmp1 + 0x4) = 128;
    int v3;
    *(unsigned char *)((char *)tmp1 + 0x8) = v3;
    tmp1[3] = g_CurrentSequence + 1;
    g_CurrentSequence = g_CurrentSequence + 1 + 1;
    TRK_WriteUARTN((int)tmp1, 64);
}
#endif

#ifdef NON_MATCHING
// 0x806C2C1C, size 0xCC. Compiles, but does not match the original code.
int TRKDoSetOption(void *a0) {
    unsigned char t1 = *(unsigned char *)((char *)a0 + 0x18);
    if (*(unsigned char *)((char *)a0 + 0x14) == 1) {
        OSReport("\nMetroTRK Option : SerialIO - ");
        if (t1) {
            OSReport("Enable\n");
        } else {
            OSReport("Disable\n");
        }
        SetUseSerialIO(t1);
    }
    int tmp1[16];
    TRK_memset((int)tmp1, 0, 64);
    *(unsigned char *)((char *)tmp1 + 0x4) = 128;
    tmp1[0] = 64;
    *(unsigned char *)((char *)tmp1 + 0x8) = 0;
    tmp1[3] = g_CurrentSequence + 1;
    g_CurrentSequence = g_CurrentSequence + 1 + 1;
    TRK_WriteUARTN();
    return 0;
}
#endif
