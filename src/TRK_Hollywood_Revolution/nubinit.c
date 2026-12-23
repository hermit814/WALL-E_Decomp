// nubinit.c
// Functions are listed in the order of the original object; the names are the original (mangled) ones.


// Functions and globals defined in other units, or later in this one
int TRK_InitializeEndian(void);
void InitializeProgramEndTrap(void);
int TRKInitializeEventQueue(void);
int TRKInitializeSerialHandler(void);
int TRKInitializeTarget(void);
void TRKTargetSetInputPendingPtr(int);
int TRKTerminateSerialHandler(void);
int TRK_InitializeIntDrivenUART(int, int, int);
int TRK_InitializeMessageBuffers(void);
void TRK_board_display(int);
extern int gTRKInputPendingPtr;
#ifdef NON_MATCHING
extern int gTRKBigEndian;
#endif

// 0x806C332C, size 0xAC
int TRK_InitializeNub(void) {
    int t1 = TRK_InitializeEndian();
    int v1 = t1;
    if (!t1) {
        v1 = TRKInitializeEventQueue();
    }
    if (!v1) {
        v1 = TRK_InitializeMessageBuffers();
    }
    InitializeProgramEndTrap();
    if (!v1) {
        v1 = TRKInitializeSerialHandler();
    }
    if (!v1) {
        v1 = TRKInitializeTarget();
    }
    if (!v1) {
        int t2 = TRK_InitializeIntDrivenUART(1, 0, (int)&gTRKInputPendingPtr);
        TRKTargetSetInputPendingPtr(gTRKInputPendingPtr);
        if (t2) {
            v1 = t2;
        }
    }
    return v1;
}

// 0x806C33D8, size 0x24
int TRK_TerminateNub(void) {
    TRKTerminateSerialHandler();
    return 0;
}

// 0x806C33FC, size 0xC
void TRK_NubWelcome(void) {
    TRK_board_display((int)"MetroTRK for Revolution v0.4");
}

#ifdef NON_MATCHING
// 0x806C3408, size 0x74. Compiles, but does not match the original code.
int TRK_InitializeEndian(void) {
    char loc_8[8];
    loc_8[0] = 18;
    int v1 = 0;
    loc_8[1] = 52;
    loc_8[2] = 86;
    loc_8[3] = 120;
    gTRKBigEndian = 1;
    if ((unsigned int)*(int *)loc_8 == 0x12345678) {
        gTRKBigEndian = 1;
        return;
    }
    if ((unsigned int)*(int *)loc_8 == 0x78563412) {
        gTRKBigEndian = 0;
    }
    if ((unsigned int)*(int *)loc_8 != 0x78563412) {
        v1 = 1;
    }
}
#endif
