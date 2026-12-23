// OSFatal.c
// Functions are listed in the order of the original object; the names are the original (mangled) ones.


// Functions and globals defined in other units, or later in this one
void VIConfigure(const void *);
void VIConfigurePan(int, int, int, int);
unsigned long VIGetTvFormat(void);
#ifdef NON_MATCHING
int EXIDeselect(int);
int EXILock(int, int, int);
int EXISetExiCallback(int, int);
int EXISync(int);
int EXIUnlock(int);
extern int FatalContext[];
extern int FatalParam[];
void GXAbortFrame(void);
void Halt(void);
void OSClearContext(void *);
void OSDefaultExceptionHandler(int, void *);
int OSDisableInterrupts(void);
int OSDisableScheduler(void);
int OSEnableInterrupts(void);
int OSGetArenaHi(void);
long long OSGetTime(void);
void OSSetArenaHi(int);
void OSSetArenaLo(int);
void OSSetCurrentContext(void *);
void OSSwitchFiber(int, void *);
void VIFlush(void);
int VIGetRetraceCount(void);
void VIInit(void);
void VISetBlack(int);
int VISetPostRetraceCallback(int);
int VISetPreRetraceCallback(int);
int __OSCallShutdownFunctions(int, int);
int __OSSetExceptionHandler(int, int);
void __OSStopAudioSystem(void);
int __OSUnmaskInterrupts(int);
#endif

// 0x80320A80, size 0x324, TODO: ScreenReport
// 0x80320DA4, size 0xFC
void ConfigureVideo(int a0, int a1) {
    int tmp1[18];
    *(unsigned short *)((char *)tmp1 + 0x4) = a0;
    *(unsigned short *)((char *)tmp1 + 0x6) = 480;
    *(unsigned short *)((char *)tmp1 + 0x8) = a1;
    *(unsigned short *)((char *)tmp1 + 0xa) = 40;
    *(unsigned short *)((char *)tmp1 + 0xe) = 640;
    *(unsigned short *)((char *)tmp1 + 0x10) = a1;
    switch ((int)VIGetTvFormat()) {
    case 0:
    case 2:
        if (*(unsigned short *)((char *)0xcc000000 + 0x206c) & 1) {
            tmp1[0] = 2;
            *(unsigned short *)((char *)tmp1 + 0xc) = 0;
            tmp1[5] = 0;
        } else {
            tmp1[0] = 0;
            *(unsigned short *)((char *)tmp1 + 0xc) = 0;
            tmp1[5] = 1;
        }
        break;
    case 5:
        tmp1[0] = 20;
        *(unsigned short *)((char *)tmp1 + 0xc) = 0;
        tmp1[5] = 1;
        break;
    case 1:
        tmp1[0] = 4;
        *(unsigned short *)((char *)tmp1 + 0xc) = 47;
        tmp1[5] = 1;
        break;
    }
    VIConfigure(tmp1);
    VIConfigurePan(0, 0, 640, 480);
}

#ifdef NON_MATCHING
// 0x80320EA0, size 0x218. Compiles, but does not match the original code.
void OSFatal(void *a0, void *a1, int a2) {
    OSDisableInterrupts();
    OSDisableScheduler();
    OSClearContext(FatalContext);
    OSSetCurrentContext(FatalContext);
    __OSStopAudioSystem();
    VIInit();
    __OSUnmaskInterrupts(128);
    VISetBlack(1);
    VIFlush();
    VISetPreRetraceCallback(0);
    VISetPostRetraceCallback(0);
    OSEnableInterrupts();
    int t1 = VIGetRetraceCount();
    do {
    } while (VIGetRetraceCount() - t1 < 1);
    long long t2 = OSGetTime();
    do {
        if (__OSCallShutdownFunctions(0, 0)) {
            break;
        }
    } while ((long long)(OSGetTime() - t2) < (long long)(unsigned long long)(((unsigned int)*(int *)0x800000f8 >> 2) / 1000 * 1000));
    OSDisableInterrupts();
    __OSCallShutdownFunctions(1, 0);
    EXISetExiCallback(0, 0);
    EXISetExiCallback(2, 0);
    while (!EXILock(0, 1, 0)) {
        EXISync(0);
        EXIDeselect(0);
        EXIUnlock(0);
    }
    EXIUnlock(0);
    do {
    } while ((unsigned int)(*(volatile int *)0xcd00680c & 1) == 1);
    __OSSetExceptionHandler(8, (int)OSDefaultExceptionHandler);
    GXAbortFrame();
    OSSetArenaLo(0x81400000);
    int t3 = *(int *)0x80000038;
    if (!t3) {
        OSSetArenaHi(*(int *)0x80003110);
    } else {
        OSSetArenaHi(t3);
    }
    *(unsigned char *)FatalParam = *(unsigned char *)a0;
    *(unsigned char *)((char *)FatalParam + 0x1) = *(unsigned char *)((char *)a0 + 0x1);
    *(unsigned char *)((char *)FatalParam + 0x2) = *(unsigned char *)((char *)a0 + 0x2);
    *(unsigned char *)((char *)FatalParam + 0x3) = *(unsigned char *)((char *)a0 + 0x3);
    *(unsigned char *)((char *)FatalParam + 0x4) = *(unsigned char *)a1;
    *(unsigned char *)((char *)FatalParam + 0x5) = *(unsigned char *)((char *)a1 + 0x1);
    *(unsigned char *)((char *)FatalParam + 0x6) = *(unsigned char *)((char *)a1 + 0x2);
    *(unsigned char *)((char *)FatalParam + 0x7) = *(unsigned char *)((char *)a1 + 0x3);
    FatalParam[2] = a2;
    OSSwitchFiber((int)Halt, (void *)OSGetArenaHi());
}
#endif

// 0x803210B8, size 0x600, TODO: Halt
