// dolphin_trk_glue.c
// Functions are listed in the order of the original object; the names are the original (mangled) ones.


// Functions and globals defined in other units, or later in this one
void TRKEXICallBack(int a0, int a1);
int OSEnableScheduler(void);
void TRKLoadContext(void *, int);
void TRK_InterruptHandler(int);
extern int TRK_Use_BBA;
extern int gDBCommTable[];
#ifdef NON_MATCHING
void OSReport(const char *, ...);
int gdev_cc_close(void);
int gdev_cc_initialize(void);
int gdev_cc_initinterrupts(void);
int gdev_cc_open(void);
int gdev_cc_peek(void);
int gdev_cc_post_stop(void);
int gdev_cc_pre_continue(void);
int gdev_cc_read(int, int);
int gdev_cc_shutdown(void);
int gdev_cc_write(int, int);
#endif

// 0x806C0A6C, size 0x88
asm void TRKLoadContext(void * a0, int a1) {
    nofralloc
    lwz r0, 0x0(r3)
    lwz r1, 0x4(r3)
    lwz r2, 0x8(r3)
    lhz r5, 0x1a2(r3)
    rlwinm. r6, r5, 0, 30, 30
    beq L_806C0A94
    rlwinm r5, r5, 0, 31, 29
    sth r5, 0x1a2(r3)
    lmw r5, 0x14(r3)
    b L_806C0A98
L_806C0A94:
    lmw r13, 0x34(r3)
L_806C0A98:
    mr r31, r3
    mr r3, r4
    lwz r4, 0x80(r31)
    mtcrf 255, r4
    lwz r4, 0x84(r31)
    mtlr r4
    lwz r4, 0x88(r31)
    mtctr r4
    lwz r4, 0x8c(r31)
    mtxer r4
    mfmsr r4
    rlwinm r4, r4, 0, 17, 15
    rlwinm r4, r4, 0, 31, 29
    mtmsr r4
    mtsprg 1, r2
    lwz r4, 0xc(r31)
    mtsprg 2, r4
    lwz r4, 0x10(r31)
    mtsprg 3, r4
    lwz r2, 0x198(r31)
    lwz r4, 0x19c(r31)
    lwz r31, 0x7c(r31)
    b TRK_InterruptHandler
}

// 0x806C0AF4, size 0x38
void TRKEXICallBack(int a0, int a1) {
    OSEnableScheduler();
    TRKLoadContext((void *)a1, 1280);
}

#ifdef NON_MATCHING
// 0x806C0B2C, size 0x138. Compiles, but does not match the original code.
int InitMetroTRKCommTable(int a0) {
    OSReport("Devkit set to : %ld\012\000MetroTRK : Sizeof Reply - %ld bytes\012\000MetroTRK : Set to NDEV hardware\012\000MetroTRK : Set to UNKNOWN hardware. (%ld)\012\000MetroTRK : Invalid hardware ID passed from OS\012\000MetroTRK : Defaulting to GDEV Hardware\012\000%s\012", a0);
    OSReport("MetroTRK : Sizeof Reply - %ld bytes\012\000MetroTRK : Set to NDEV hardware\012\000MetroTRK : Set to UNKNOWN hardware. (%ld)\012\000MetroTRK : Invalid hardware ID passed from OS\012\000MetroTRK : Defaulting to GDEV Hardware\012\000%s\012", 64);
    *(unsigned char *)&TRK_Use_BBA = 0;
    if (a0 == 2) {
        return 0;
    }
    if (a0 == 1) {
        OSReport("MetroTRK : Set to NDEV hardware\012\000MetroTRK : Set to UNKNOWN hardware. (%ld)\012\000MetroTRK : Invalid hardware ID passed from OS\012\000MetroTRK : Defaulting to GDEV Hardware\012\000%s\012");
        gDBCommTable[0] = (int)gdev_cc_initialize;
        gDBCommTable[6] = (int)gdev_cc_open;
        gDBCommTable[7] = (int)gdev_cc_close;
        gDBCommTable[4] = (int)gdev_cc_read;
        gDBCommTable[5] = (int)gdev_cc_write;
        gDBCommTable[2] = (int)gdev_cc_shutdown;
        gDBCommTable[3] = (int)gdev_cc_peek;
        gDBCommTable[8] = (int)gdev_cc_pre_continue;
        gDBCommTable[9] = (int)gdev_cc_post_stop;
        gDBCommTable[1] = (int)gdev_cc_initinterrupts;
        return 0;
    }
    OSReport("MetroTRK : Set to UNKNOWN hardware. (%ld)\012\000MetroTRK : Invalid hardware ID passed from OS\012\000MetroTRK : Defaulting to GDEV Hardware\012\000%s\012", a0);
    OSReport("MetroTRK : Invalid hardware ID passed from OS\012\000MetroTRK : Defaulting to GDEV Hardware\012\000%s\012");
    OSReport("MetroTRK : Defaulting to GDEV Hardware\012\000%s\012");
    return 1;
}
#endif

// 0x806C0C64, size 0x4
void TRKUARTInterruptHandler(void) {
}

// 0x806C0C68, size 0x54
int TRK_InitializeIntDrivenUART(int a0, int a1, int a2) {
    ((void (*)(int, void *))gDBCommTable[0])(a2, TRKEXICallBack);
    ((void (*)(int *))gDBCommTable[6])(gDBCommTable);
    return 0;
}

// 0x806C0CBC, size 0x2C
void EnableEXI2Interrupts(void) {
    if (*(unsigned char *)&TRK_Use_BBA) {
        return;
    }
    if (!gDBCommTable[1]) {
        return;
    }
    ((void (*)(int *))gDBCommTable[1])(gDBCommTable);
}

// 0x806C0CE8, size 0x14
int TRKPollUART(void) {
    return ((int (*)(int *))gDBCommTable[3])(gDBCommTable);
}

#ifdef NON_MATCHING
// 0x806C0CFC, size 0x3C. Compiles, but does not match the original code.
int TRKReadUARTN(int a0) {
    int t1 = ((int (*)(int))gDBCommTable[4])(a0);
    return (-t1 | t1) >> 31;
}
#endif

// 0x806C0D38, size 0x3C
int TRK_WriteUARTN(int a0, int a1) {
    int t1 = ((int (*)(int, int))gDBCommTable[5])(a0, a1);
    return (-t1 | t1) >> 31;
}

// 0x806C0D74, size 0x14
void ReserveEXI2Port(void) {
    ((void (*)(int *))gDBCommTable[9])(gDBCommTable);
}

// 0x806C0D88, size 0x14
void UnreserveEXI2Port(void) {
    ((void (*)(int *))gDBCommTable[8])(gDBCommTable);
}

#ifdef NON_MATCHING
// 0x806C0D9C, size 0x18. Compiles, but does not match the original code.
void TRK_board_display(int a0) {
    OSReport("%s\n", a0);
}
#endif

// 0x806C0DB4, size 0x54, TODO: InitializeProgramEndTrap
