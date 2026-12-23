// DebuggerDriver.c
// Functions are listed in the order of the original object; the names are the original (mangled) ones.


// Functions and globals defined in other units, or later in this one
int OSDisableInterrupts(void);
int OSRestoreInterrupts(int);
void __DBEXIInit(void);
extern int __DBEXIInputFlag;
int __DBEXIReadRam(int, void *, int);
int __DBEXIReadReg(int, void *, int);
extern int __DBMtrCallback;
extern int __DBRecvDataSize;
extern int __DBRecvMail;
#ifdef NON_MATCHING
void __DBIntrHandler(int a0, int a1);
void __DBMtrHandler(void);
extern int __DBDbgCallback;
int __DBEXIWriteRam(int, void *, int);
int __DBEXIWriteReg(int, void *, int);
int __OSMaskInterrupts(int);
int __OSSetInterruptHandler(int, int);
int __OSUnmaskInterrupts(int);
#endif

// 0x8034601C, size 0x24
void __DBMtrHandler(void) {
    int t1 = __DBMtrCallback;
    *(unsigned char *)&__DBEXIInputFlag = 1;
    if (!t1) {
        return;
    }
    ((void (*)(int))t1)(0);
}

#ifdef NON_MATCHING
// 0x80346040, size 0x24. Compiles, but does not match the original code.
void __DBIntrHandler(int a0, int a1) {
    *(volatile int *)0xcc003000 = 4096;
    if (!__DBDbgCallback) {
        return;
    }
    ((void (*)(int, int, int))__DBDbgCallback)(a0, a1, 0xcc000000);
}
#endif

// 0x80346064, size 0x5C
void DBInitComm(int a0, int a1) {
    int t1 = OSDisableInterrupts();
    *(int **)a0 = &__DBEXIInputFlag;
    __DBMtrCallback = a1;
    __DBEXIInit();
    OSRestoreInterrupts(t1);
}

#ifdef NON_MATCHING
// 0x803460C0, size 0x54. Compiles, but does not match the original code.
void DBInitInterrupts(void) {
    __OSMaskInterrupts(0x18000);
    __OSMaskInterrupts(64);
    __DBDbgCallback = (int)__DBMtrHandler;
    __OSSetInterruptHandler(25, (int)__DBIntrHandler);
    __OSUnmaskInterrupts(64);
}
#endif

// 0x80346114, size 0xA4
int DBQueryData(void) {
    int tmp2;
    int tmp1;
    *(unsigned char *)&__DBEXIInputFlag = 0;
    if (!__DBRecvDataSize) {
        int t1 = OSDisableInterrupts();
        __DBEXIReadReg(0x34000000, &tmp1, 1);
        if (!(*((unsigned char *)&tmp1) & 8)) {
            __DBEXIReadReg(0x34000200, &tmp2, 4);
            if ((unsigned int)(tmp2 & 0x1f000000) == 0x1f000000) {
                __DBRecvMail = tmp2;
                __DBRecvDataSize = tmp2 & 8191;
                *(unsigned char *)&__DBEXIInputFlag = 1;
            }
        }
        OSRestoreInterrupts(t1);
    }
    return __DBRecvDataSize;
}

// 0x803461B8, size 0x80
int DBRead(int a0, int a1) {
    int t1 = OSDisableInterrupts();
    __DBEXIReadRam((((-((__DBRecvMail >> 16) & 1) & 2048) + 0xd10000 + 4096) & 0xfffffc) << 6, (void *)a0, (a1 + 3) & 0xfffffffc);
    __DBRecvDataSize = 0;
    *(unsigned char *)&__DBEXIInputFlag = 0;
    OSRestoreInterrupts(t1);
    return 0;
}

#ifdef NON_MATCHING
// 0x80346238, size 0x110. Compiles, but does not match the original code.
int DBWrite(int a0, int a1) {
    int tmp2;
    int tmp1;
    static unsigned char l_byOffsetCounter = 128;
    int t1 = OSDisableInterrupts();
    do {
        __DBEXIReadReg(0x34000000, (void *)((char *)&tmp1 + 0x2), 1);
    } while (*(unsigned char *)((char *)&tmp1 + 0x2) & 4);
    unsigned char t2 = l_byOffsetCounter;
    l_byOffsetCounter++;
    int t3 = ((((-(l_byOffsetCounter & 1) & 2048) + 0xd10000) & 0xfffffc) << 6) | 0x80000000;
    do {
    } while (!__DBEXIWriteRam(t3, (void *)a0, (a1 + 3) & 0xfffffffc));
    do {
        __DBEXIReadReg(0x34000000, (void *)((char *)&tmp1 + 0x1), 1);
    } while (*(unsigned char *)((char *)&tmp1 + 0x1) & 4);
    do {
        tmp2 = (((a1 & 8191) | 0x1f000000) & 0xff00ffff) | ((l_byOffsetCounter & 0xff) << 16);
    } while (!__DBEXIWriteReg(0xb4000100, &tmp2, 4));
    do {
        __DBEXIReadReg(0x34000000, &tmp1, 1);
    } while (*((unsigned char *)&tmp1) & 4);
    OSRestoreInterrupts(t1);
    return 0;
}
#endif

// 0x80346348, size 0x4
void DBOpen(void) {
}

// 0x8034634C, size 0x4
void DBClose(void) {
}
