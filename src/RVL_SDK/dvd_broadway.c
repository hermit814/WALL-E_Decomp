// dvd_broadway.c
// Functions are listed in the order of the original object.

typedef int bool;
#define true 1
#define false 0
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef signed char s8;
typedef short s16;
typedef int s32;
typedef float f32;
typedef long long s64;
typedef unsigned long long u64;
typedef int BOOL;
typedef s64 OSTime;
typedef void (*DVDLowCallback)(u32);
typedef struct { DVDLowCallback callback; u32 callbackType; u8 inUse; u32 magic; u32 num; u32 pad[3]; } DVDContext;
typedef struct { u8 cmd, pad[3]; u32 arg[7]; } DICommand;
typedef struct { void *base; u32 length; } Vec;

// Functions and globals defined in other units, or later in this one
void sink__(const char *);
void sinkv__(void *);
void OSReport(const char *, ...);
s32 IOS_IoctlAsync(s32, s32, void *, u32, void *, u32, s32 (*)(s32, void *), void *);
s32 IOS_IoctlvAsync(s32, s32, u32, u32, Vec *, s32 (*)(s32, void *), void *);
s32 IOS_Open(const char *, u32);
s32 IPCCltInit(void);
void *IPCGetBufferLo(void);
void *IPCGetBufferHi(void);
void IPCSetBufferLo(void *);
char *strncpy(char *, const char *, u32);
int IOS_Close(int);
int doTransactionCallback(int a0, int a1);
int doPrepareCoverRegisterCallback(int a0, void *a1);
BOOL DVDLowInit(void);
BOOL DVDLowReadDiskID(void *out, DVDLowCallback callback);
BOOL DVDLowOpenPartition(u32 partitionWord, void *ticket, u32 numCertBytes, void *certs, void *tmd, DVDLowCallback callback);
BOOL DVDLowClosePartition(DVDLowCallback callback);
BOOL DVDLowUnencryptedRead(void *dest, u32 length, u32 wordOffset, DVDLowCallback callback);
BOOL DVDLowStopMotor(BOOL eject, BOOL saving, DVDLowCallback callback);
BOOL DVDLowInquiry(void *info, DVDLowCallback callback);
BOOL DVDLowRequestError(DVDLowCallback callback);
int DVDLowSetSpinupFlag(int a0);
BOOL DVDLowReset(DVDLowCallback callback);
BOOL DVDLowAudioBufferConfig(BOOL enable, u32 size, DVDLowCallback callback);
BOOL DVDLowReportKey(void *data, u32 type, u32 wordOffset, DVDLowCallback callback);
BOOL DVDLowRead(void *dest, u32 length, u32 wordOffset, DVDLowCallback callback);
BOOL DVDLowSeek(u32 wordOffset, DVDLowCallback callback);
static DVDContext dvdContexts[4] __attribute__((aligned(32)));
static u32 diRegValCache[8] __attribute__((aligned(32)));
static u32 registerBuf[8] __attribute__((aligned(32)));
static Vec ioVec[10] __attribute__((aligned(32)));
static u32 lastTicketError[8] __attribute__((aligned(32)));
static u32 statusRegister[8] __attribute__((aligned(32)));
extern int freeDvdContext;
extern int freeCommandBuf;
extern DICommand *diCommand;
extern s32 DiFD;
extern _Bool requestInProgress;
extern _Bool DVDLowInitCalled;
extern _Bool dvdContextsInited;
extern u32 readLength;
extern u32 spinUpValue;
extern char *pathBuf;
extern int breakRequested;
extern int callbackInProgress;

// What is left of functions that the linker dropped: they used these variables and messages first.
void order_0(void) {
    sinkv__(dvdContexts); sinkv__(diRegValCache); sinkv__(registerBuf); sinkv__(ioVec); sinkv__(lastTicketError); sinkv__(statusRegister);
    sink__("(doTransactionCallback) Error - context mangled!\n");
    sink__("(doCoverCallback) Error - context mangled!\n");
}

// 0x80300E30, size 0xB8
#define readLength (*(int (*))&readLength)
#define requestInProgress (*(int (*))&requestInProgress)
int doTransactionCallback(int a0, int a1) {
    if ((unsigned int)*(int *)((char *)a1 + 0xc) != 0xfeebdaed) {
        OSReport("(doTransactionCallback) Error - context mangled!\n");
        *(int *)((char *)a1 + 0xc) = 0xfeebdaed;
    } else {
        *(unsigned char *)&requestInProgress = 0;
        if (*(int *)a1) {
            *(unsigned char *)&callbackInProgress = 1;
            int v1;
            if (*(unsigned char *)&breakRequested == 1) {
                *(unsigned char *)&breakRequested = 0;
                v1 = a0 | 8;
            } else {
                v1 = a0;
            }
            if (v1 & 1) {
                readLength = 0;
            }
            ((void (*)())*(int *)a1)();
            *(unsigned char *)&callbackInProgress = 0;
        }
    }
    *(unsigned char *)((char *)a1 + 0x8) = 0;
    return 0;
}
#undef readLength
#undef requestInProgress

// 0x80300EE8, size 0xBC
#define diRegValCache (*(int (*)[])&diRegValCache)
#define registerBuf (*(int (*)[])&registerBuf)
#define requestInProgress (*(int (*))&requestInProgress)
int doPrepareCoverRegisterCallback(int a0, void *a1) {
    *(unsigned char *)&requestInProgress = 0;
    diRegValCache[1] = registerBuf[0];
    if ((unsigned int)*(int *)((char *)a1 + 0xc) != 0xfeebdaed) {
        OSReport("(doTransactionCallback) Error - context mangled!\n");
        *(int *)((char *)a1 + 0xc) = 0xfeebdaed;
    } else if (*(int *)a1) {
        *(unsigned char *)&callbackInProgress = 1;
        int v1;
        if (*(unsigned char *)&breakRequested == 1) {
            *(unsigned char *)&breakRequested = 0;
            v1 = a0 | 8;
        } else {
            v1 = a0;
        }
        (*(void (**)(int))a1)(v1);
        *(unsigned char *)&callbackInProgress = 0;
    }
    *(unsigned char *)((char *)a1 + 0x8) = 0;
    return 0;
}
#undef diRegValCache
#undef registerBuf
#undef requestInProgress

// 0x80300FA4, size 0x50
#define DVDLowInitCalled (*(int (*))&DVDLowInitCalled)
int DVDLowFinalize(void) {
    int t1 = DiFD;
    if (IOS_Close(t1)) {
        OSReport("(DVDLowFinish) Error: IOS_Close failed\n");
        return 0;
    } else {
        *(unsigned char *)&DVDLowInitCalled = 0;
        return 1;
    }
}
#undef DVDLowInitCalled

// 0x80300FF4, size 0x264
#define doTransactionCallback ((s32 (*)(s32, void *))doTransactionCallback)
static inline DVDContext *newContext(DVDLowCallback callback, u32 type) {
    int ret;
    requestInProgress = 1;
    if ((_Bool)dvdContexts[freeDvdContext].inUse == 1) {
        OSReport("(newContext) ERROR: freeDvdContext.inUse (#%d) is true\n", freeDvdContext);
        OSReport("(newContext) Now spinning in infinite loop\n");
        while (1) ;
    }
    if (dvdContexts[freeDvdContext].magic != 0xfeebdaed) {
        OSReport("(newContext) Something overwrote the context magic - spinning \n");
        while (1) ;
    }
    dvdContexts[freeDvdContext].callback = callback;
    dvdContexts[freeDvdContext].callbackType = type;
    dvdContexts[freeDvdContext].inUse = 1;
    ret = freeDvdContext;
    freeDvdContext++;
    if (freeDvdContext >= 4) freeDvdContext = 0;
    return &dvdContexts[ret];
}
static inline void nextCommandBuf(void) { freeCommandBuf++; if (freeCommandBuf >= 4) freeCommandBuf = 0; }
static inline void *ddrAllocAligned32(const int size) {
    void *low, *high;
    low = IPCGetBufferLo();
    high = IPCGetBufferHi();
    if (((u32)low & 0x1f) != 0) low = (void *)(((u32)low + 0x1f) & 0x1f);
    if ((u32)low + size > (u32)high) OSReport("(ddrAllocAligned32) Not enough space to allocate %d bytes\n", size);
    IPCSetBufferLo((void *)((u32)low + size));
    return low;
}
static inline BOOL allocateStructures(void) {
    diCommand = ddrAllocAligned32(4 * sizeof(DICommand));
    if (diCommand == 0) {
        OSReport("Allocation of diCommand blocks failed\n");
        return 0;
    }
    pathBuf = ddrAllocAligned32(32);
    if (pathBuf == 0) {
        OSReport("Allocation of pathBuf failed\n");
        return 0;
    }
    return 1;
}
static inline void initDvdContexts(void) {
    int i;
    for (i = 0; i < 4; i++) {
        dvdContexts[i].callback = 0;
        dvdContexts[i].callbackType = 0;
        dvdContexts[i].inUse = 0;
        dvdContexts[i].magic = 0xfeebdaed;
        dvdContexts[i].num = i;
    }
    freeDvdContext = 0;
    dvdContextsInited = 1;
}
BOOL DVDLowInit(void) {
    s32 rv;
    if (!DVDLowInitCalled) {
        DVDLowInitCalled = 1;
        if ((rv = IPCCltInit()) != 0) {
            OSReport("IPCCltInit returned error: %d\n", rv);
            return 0;
        }
        if (!allocateStructures()) return 0;
        if (!dvdContextsInited) initDvdContexts();
    }
    strncpy(pathBuf, "/dev/di", 32);
    DiFD = IOS_Open(pathBuf, 0);
    if (DiFD >= 0) return 1;
    switch (DiFD) {
    case -6:
        OSReport("(DVDLowInit) Error: IOS_Open failed - pathname '/dev/di' does not exist\n");
        return 0;
    case -1:
        OSReport("(DVDLowInit) Error: IOS_Open failed - calling thread lacks permission\n");
        return 0;
    case -5:
        OSReport("(DVDLowInit) Error: IOS_Open failed - connection limit has been reached\n");
        return 0;
    default:
        OSReport("(DVDLowInit) IOS_Open failed, errorcode = %d\n", DiFD);
        return 0;
    }
}
#undef doTransactionCallback

// 0x80301258, size 0x188
#define doTransactionCallback ((s32 (*)(s32, void *))doTransactionCallback)
BOOL DVDLowReadDiskID(void *out, DVDLowCallback callback) {
    s32 rv;
    DVDContext *ctx;
    ctx = newContext(callback, 1);
    if (out == 0) OSReport("@@@@@@ WARNING - Calling DVDLowReadDiskId with NULL ptr\n");
    nextCommandBuf();
    diCommand[freeCommandBuf].cmd = 0x70;
    rv = IOS_IoctlAsync(DiFD, 0x70, &diCommand[freeCommandBuf], 32, out, 32, doTransactionCallback, ctx);
    if (rv != 0) {
        OSReport("@@@ (DVDLowReadDiskID) IOS_IoctlAsync returned error: %d\n", rv);
        ctx->inUse = 0;
        return 0;
    }
    return 1;
}
#undef doTransactionCallback

// 0x803013E0, size 0x268
#define doTransactionCallback ((s32 (*)(s32, void *))doTransactionCallback)
BOOL DVDLowOpenPartition(u32 partitionWord, void *ticket, u32 numCertBytes, void *certs, void *tmd, DVDLowCallback callback) {
    s32 rv;
    DVDContext *ctx;
    if (ticket != 0 && ((u32)ticket & 31) != 0) {
        OSReport("(DVDLowOpenPartition) eTicket memory is unaligned\n");
        return 0;
    }
    if (certs != 0 && ((u32)certs & 31) != 0) {
        OSReport("(DVDLowOpenPartition) certificates memory is unaligned\n");
        return 0;
    }
    if (tmd != 0 && ((u32)tmd & 31) != 0) {
        OSReport("(DVDLowOpenPartition) certificates memory is unaligned\n");
        return 0;
    }
    ctx = newContext(callback, 1);
    nextCommandBuf();
    diCommand[freeCommandBuf].cmd = 0x8b;
    diCommand[freeCommandBuf].arg[0] = partitionWord;
    ioVec[0].base = &diCommand[freeCommandBuf];
    ioVec[0].length = 32;
    ioVec[1].base = ticket;
    if (ticket == 0) ioVec[1].length = 0;
    else ioVec[1].length = 0x2a4;
    ioVec[2].base = certs;
    if (certs == 0) ioVec[2].length = 0;
    else ioVec[2].length = numCertBytes;
    ioVec[3].base = tmd;
    ioVec[3].length = 0x49e4;
    ioVec[4].base = lastTicketError;
    ioVec[4].length = 32;
    rv = IOS_IoctlvAsync(DiFD, 0x8b, 3, 2, ioVec, doTransactionCallback, ctx);
    if (rv != 0) {
        OSReport("@@@ (DVDLowOpenPartition) IOS_IoctlvAsync returned error: %d\n", rv);
        ctx->inUse = 0;
        return 0;
    }
    return 1;
}
#undef doTransactionCallback

// messages of functions that the linker dropped
void DVDLowOpenPartitionWithTmdAndTicket(void) {
    OSReport("(%s) eTicket memory is unaligned\n", __FUNCTION__);
    OSReport("(%s) tmd parameter cannot be NULL\n", __FUNCTION__);
    OSReport("(%s) tmd memory is unaligned\n", __FUNCTION__);
    OSReport("(%s) eTicket parameter cannot be NULL\n", __FUNCTION__);
}

// 0x80301648, size 0x264. Does not match the original code yet.
#define doTransactionCallback ((s32 (*)(s32, void *))doTransactionCallback)
BOOL DVDLowOpenPartitionWithTmdAndTicketView(u32 partitionWord, void *view, u32 numTmdBytes, void *tmd, u32 numCertBytes, void *certs, DVDLowCallback callback) {
    s32 rv;
    DVDContext *ctx;
    if (certs != 0 && ((u32)certs & 31) != 0) {
        return 0;
    }
    if (tmd == 0) {
        OSReport("(%s) tmd parameter cannot be NULL\n", __FUNCTION__);
        return 0;
    }
    if (((u32)tmd & 31) != 0) {
        OSReport("(%s) tmd memory is unaligned\n", __FUNCTION__);
        return 0;
    }
    if (view == 0) {
        OSReport("(%s) eTicketView parameter cannot be NULL\n", __FUNCTION__);
        return 0;
    }
    if (((u32)view & 31) != 0) {
        OSReport("(%s) eTicketView memory is unaligned\n", __FUNCTION__);
        return 0;
    }
    ctx = newContext(callback, 1);
    nextCommandBuf();
    diCommand[freeCommandBuf].cmd = 0x94;
    diCommand[freeCommandBuf].arg[0] = partitionWord;
    ioVec[0].base = &diCommand[freeCommandBuf];
    ioVec[0].length = 32;
    ioVec[1].base = view;
    ioVec[1].length = 0xd8;
    ioVec[2].base = tmd;
    ioVec[2].length = numTmdBytes;
    ioVec[3].base = certs;
    if (certs == 0) ioVec[3].length = 0;
    else ioVec[3].length = numCertBytes;
    ioVec[4].base = lastTicketError;
    ioVec[4].length = 32;
    rv = IOS_IoctlvAsync(DiFD, 0x94, 4, 1, ioVec, doTransactionCallback, ctx);
    if (rv != 0) {
        OSReport("@@@ (DVDLowOpenPartition) IOS_IoctlvAsync returned error: %d\n", rv);
        ctx->inUse = 0;
        return 0;
    }
    return 1;
}
#undef doTransactionCallback

// 0x803018AC, size 0x20C
#define doTransactionCallback ((s32 (*)(s32, void *))doTransactionCallback)
BOOL DVDLowGetNoDiscBufferSizes(u32 partitionWord, u32 *numTmdBytes, u32 *numCertBytes, DVDLowCallback callback) {
    s32 rv;
    DVDContext *ctx;
    if (numTmdBytes == 0 || numCertBytes == 0) {
        OSReport("(%s) Error: NULL pointer argument\n", __FUNCTION__);
        return 0;
    }
    if (((u32)numTmdBytes & 31) != 0) {
        OSReport("(%s) numTmdBytes memory is unaligned\n", __FUNCTION__);
        return 0;
    }
    if (((u32)numCertBytes & 31) != 0) {
        OSReport("(%s) certificates memory is unaligned\n", __FUNCTION__);
        return 0;
    }
    ctx = newContext(callback, 1);
    nextCommandBuf();
    diCommand[freeCommandBuf].cmd = 0x92;
    diCommand[freeCommandBuf].arg[0] = partitionWord;
    ioVec[0].base = &diCommand[freeCommandBuf];
    ioVec[0].length = 32;
    ioVec[1].base = numTmdBytes;
    ioVec[1].length = 4;
    ioVec[2].base = numCertBytes;
    ioVec[2].length = 4;
    rv = IOS_IoctlvAsync(DiFD, 0x92, 1, 2, ioVec, doTransactionCallback, ctx);
    if (rv != 0) {
        OSReport("@@@ (%s) IOS_IoctlvAsync returned error: %d\n", __FUNCTION__, rv);
        ctx->inUse = 0;
        return 0;
    }
    return 1;
}
#undef doTransactionCallback

// 0x80301AB8, size 0x298
#define doTransactionCallback ((s32 (*)(s32, void *))doTransactionCallback)
BOOL DVDLowGetNoDiscOpenPartitionParams(u32 partitionWord, void *ticket, u32 *numTmdBytes, void *tmd, u32 *numCertBytes, void *certs, u32 *dataWordOffset, u8 *h3, DVDLowCallback callback) {
    s32 rv;
    DVDContext *ctx;
    if (ticket == 0 || numTmdBytes == 0 || tmd == 0 || numCertBytes == 0 || certs == 0 || dataWordOffset == 0 || h3 == 0) {
        OSReport("(%s) Error: NULL pointer argument\n", __FUNCTION__);
        return 0;
    }
    if (((u32)ticket & 31) != 0 || ((u32)numTmdBytes & 31) != 0 || ((u32)tmd & 31) != 0 || ((u32)numCertBytes & 31) != 0 || ((u32)certs & 31) != 0 || ((u32)dataWordOffset & 31) != 0 || ((u32)h3 & 31) != 0) {
        OSReport("(%s) pointer argument is unaligned\n", __FUNCTION__);
        return 0;
    }
    ctx = newContext(callback, 1);
    nextCommandBuf();
    diCommand[freeCommandBuf].cmd = 0x90;
    diCommand[freeCommandBuf].arg[0] = partitionWord;
    ioVec[0].base = &diCommand[freeCommandBuf];
    ioVec[0].length = 32;
    ioVec[1].base = numTmdBytes;
    ioVec[1].length = 4;
    ioVec[2].base = numCertBytes;
    ioVec[2].length = 4;
    ioVec[3].base = ticket;
    ioVec[3].length = 0x2a4;
    ioVec[4].base = numTmdBytes;
    ioVec[4].length = 4;
    ioVec[5].base = tmd;
    ioVec[5].length = *numTmdBytes;
    ioVec[6].base = numCertBytes;
    ioVec[6].length = 4;
    ioVec[7].base = certs;
    ioVec[7].length = *numCertBytes;
    ioVec[8].base = dataWordOffset;
    ioVec[8].length = 4;
    ioVec[9].base = h3;
    ioVec[9].length = 0x18000;
    rv = IOS_IoctlvAsync(DiFD, 0x90, 3, 7, ioVec, doTransactionCallback, ctx);
    if (rv != 0) {
        OSReport("@@@ (%s) IOS_IoctlvAsync returned error: %d\n", __FUNCTION__, rv);
        ctx->inUse = 0;
        return 0;
    }
    return 1;
}
#undef doTransactionCallback

// 0x80301D50, size 0x164
#define doTransactionCallback ((s32 (*)(s32, void *))doTransactionCallback)
void DVDLowNoDiscOpenPartition(void) { sink__(__FUNCTION__); }
BOOL DVDLowClosePartition(DVDLowCallback callback) {
    s32 rv;
    DVDContext *ctx;
    nextCommandBuf();
    diCommand[freeCommandBuf].cmd = 0x8c;
    ctx = newContext(callback, 1);
    rv = IOS_IoctlAsync(DiFD, 0x8c, &diCommand[freeCommandBuf], 32, 0, 0, doTransactionCallback, ctx);
    if (rv != 0) {
        OSReport("@@@ (DVDLowClosePartition) IOS_IoctlAsync returned error: %d\n", rv);
        ctx->inUse = 0;
        return 0;
    }
    return 1;
}
#undef doTransactionCallback

// 0x80301EB4, size 0x194
#define doTransactionCallback ((s32 (*)(s32, void *))doTransactionCallback)
BOOL DVDLowUnencryptedRead(void *dest, u32 length, u32 wordOffset, DVDLowCallback callback) {
    s32 rv;
    DVDContext *ctx;
    ctx = newContext(callback, 1);
    readLength = length;
    nextCommandBuf();
    diCommand[freeCommandBuf].cmd = 0x8d;
    diCommand[freeCommandBuf].arg[0] = length;
    diCommand[freeCommandBuf].arg[1] = wordOffset;
    rv = IOS_IoctlAsync(DiFD, 0x8d, &diCommand[freeCommandBuf], 32, dest, length, doTransactionCallback, ctx);
    if (rv != 0) {
        OSReport("@@@ (DVDLowUnencryptedRead) IOS_IoctlAsync returned error: %d\n", rv);
        ctx->inUse = 0;
        return 0;
    }
    return 1;
}
#undef doTransactionCallback

// 0x80302048, size 0x194
#define doTransactionCallback ((s32 (*)(s32, void *))doTransactionCallback)
BOOL DVDLowStopMotor(BOOL eject, BOOL saving, DVDLowCallback callback) {
    s32 rv;
    DVDContext *ctx;
    ctx = newContext(callback, 1);
    nextCommandBuf();
    diCommand[freeCommandBuf].cmd = 0xe3;
    diCommand[freeCommandBuf].arg[0] = eject;
    diCommand[freeCommandBuf].arg[1] = saving;
    rv = IOS_IoctlAsync(DiFD, 0xe3, &diCommand[freeCommandBuf], 32, diRegValCache, 32, doTransactionCallback, ctx);
    if (rv != 0) {
        OSReport("@@@ (DVDLowStopMotor) IOS_IoctlAsync returned error: %d\n", rv);
        ctx->inUse = 0;
        return 0;
    }
    return 1;
}
#undef doTransactionCallback

// messages of functions that the linker dropped
void order_2(void) {
    sink__("@@@ (DVDLowWaitForCoverClose) IOS_IoctlAsync returned error: %d\n");
}

// 0x803021DC, size 0x168
#define doTransactionCallback ((s32 (*)(s32, void *))doTransactionCallback)
BOOL DVDLowInquiry(void *info, DVDLowCallback callback) {
    s32 rv;
    DVDContext *ctx;
    ctx = newContext(callback, 1);
    nextCommandBuf();
    diCommand[freeCommandBuf].cmd = 0x12;
    rv = IOS_IoctlAsync(DiFD, 0x12, &diCommand[freeCommandBuf], 32, info, 32, doTransactionCallback, ctx);
    if (rv != 0) {
        OSReport("@@@ (DVDLowInquiry) IOS_IoctlAsync returned error: %d\n", rv);
        ctx->inUse = 0;
        return 0;
    }
    return 1;
}
#undef doTransactionCallback

// 0x80302344, size 0x168
#define doTransactionCallback ((s32 (*)(s32, void *))doTransactionCallback)
BOOL DVDLowRequestError(DVDLowCallback callback) {
    s32 rv;
    DVDContext *ctx;
    ctx = newContext(callback, 1);
    nextCommandBuf();
    diCommand[freeCommandBuf].cmd = 0xe0;
    rv = IOS_IoctlAsync(DiFD, 0xe0, &diCommand[freeCommandBuf], 32, diRegValCache, 32, doTransactionCallback, ctx);
    if (rv != 0) {
        OSReport("@@@ (DVDLowRequestError) IOS_IoctlAsync returned error: %d\n", rv);
        ctx->inUse = 0;
        return 0;
    }
    return 1;
}
#undef doTransactionCallback

// 0x803024AC, size 0xC
#define spinUpValue (*(int (*))&spinUpValue)
int DVDLowSetSpinupFlag(int a0) {
    spinUpValue = a0;
    return 1;
}
#undef spinUpValue

// messages of functions that the linker dropped
void order_3(void) {
    sink__("(DVDLowSetSpinupFlag): Synch functions can't be called in callbacks\n");
    sink__("@@@ (DVDLowNotifyReset) IOS_IoctlAsync returned error: %d\n");
}

// 0x803024B8, size 0x17C
#define doTransactionCallback ((s32 (*)(s32, void *))doTransactionCallback)
BOOL DVDLowReset(DVDLowCallback callback) {
    s32 rv;
    DVDContext *ctx;
    ctx = newContext(callback, 1);
    nextCommandBuf();
    diCommand[freeCommandBuf].cmd = 0x8a;
    diCommand[freeCommandBuf].arg[0] = spinUpValue;
    rv = IOS_IoctlAsync(DiFD, 0x8a, &diCommand[freeCommandBuf], 32, 0, 0, doTransactionCallback, ctx);
    if (rv != 0) {
        OSReport("@@@ (DVDLowReset) IOS_IoctlAsync returned error: %d\n", rv);
        ctx->inUse = 0;
        return 0;
    }
    return 1;
}
#undef doTransactionCallback

// 0x80302634, size 0x194
#define doTransactionCallback ((s32 (*)(s32, void *))doTransactionCallback)
BOOL DVDLowAudioBufferConfig(BOOL enable, u32 size, DVDLowCallback callback) {
    s32 rv;
    DVDContext *ctx;
    ctx = newContext(callback, 1);
    nextCommandBuf();
    diCommand[freeCommandBuf].cmd = 0xe4;
    diCommand[freeCommandBuf].arg[0] = enable;
    diCommand[freeCommandBuf].arg[1] = size;
    rv = IOS_IoctlAsync(DiFD, 0xe4, &diCommand[freeCommandBuf], 32, diRegValCache, 32, doTransactionCallback, ctx);
    if (rv != 0) {
        OSReport("@@@ (DVDLowAudioBufferConfig) IOS_IoctlAsync returned error: %d\n", rv);
        ctx->inUse = 0;
        return 0;
    }
    return 1;
}
#undef doTransactionCallback

// messages of functions that the linker dropped
void order_4(void) {
    sink__("(DVDLowGetCoverStatus): Synch functions can't be called in callbacks\n");
    sink__("@@@ (DVDLowGetCoverStatus) IOS_Ioctl returned error: %d\n");
    sink__("@@@ (DVDLowReadDVD) IOS_IoctlAsync returned error: %d\n");
    sink__("@@@ (DVDLowReadDVDConfig) IOS_IoctlAsync returned error: %d\n");
    sink__("@@@ (DVDLowReadDvdCopyright) IOS_IoctlAsync returned error: %d\n");
    sink__("@@@ (DVDLowReadDvdPhysical) IOS_IoctlAsync returned error: %d\n");
    sink__("@@@ (DVDLowReadDvdDiscKey) IOS_IoctlAsync returned error: %d\n");
}

// 0x803027C8, size 0x194
#define doTransactionCallback ((s32 (*)(s32, void *))doTransactionCallback)
BOOL DVDLowReportKey(void *data, u32 type, u32 wordOffset, DVDLowCallback callback) {
    s32 rv;
    DVDContext *ctx;
    ctx = newContext(callback, 1);
    nextCommandBuf();
    diCommand[freeCommandBuf].cmd = 0xa4;
    diCommand[freeCommandBuf].arg[0] = type >> 16;
    diCommand[freeCommandBuf].arg[1] = wordOffset;
    rv = IOS_IoctlAsync(DiFD, 0xa4, &diCommand[freeCommandBuf], 32, data, 32, doTransactionCallback, ctx);
    if (rv != 0) {
        OSReport("@@@ (DVDLowReportKey) IOS_IoctlAsync returned error: %d\n", rv);
        ctx->inUse = 0;
        return 0;
    }
    return 1;
}
#undef doTransactionCallback

// messages of functions that the linker dropped
void order_5(void) {
    sink__("@@@ (DVDLowOffset) IOS_IoctlAsync returned error: %d\n");
    sink__("@@@ (DVDLowStopLaser) IOS_IoctlAsync returned error: %d\n");
    sink__("@@@ (DVDLowReadDiskBca) IOS_IoctlAsync returned error: %d\n");
    sink__("@@@ (DVDLowSerMeasControl) IOS_IoctlAsync returned error: %d\n");
    sink__("@@@ (DVDLowRequestDiscStatus) IOS_IoctlAsync returned error: %d\n");
    sink__("@@@ (DVDLowRequestRetryNumber) IOS_IoctlAsync returned error: %d\n");
}

// 0x8030295C, size 0x180
#define doTransactionCallback ((s32 (*)(s32, void *))doTransactionCallback)
BOOL DVDLowSetMaximumRotation(u32 speed, DVDLowCallback callback) {
    s32 rv;
    DVDContext *ctx;
    ctx = newContext(callback, 1);
    nextCommandBuf();
    diCommand[freeCommandBuf].cmd = 0xdd;
    diCommand[freeCommandBuf].arg[0] = (speed >> 16) & 3;
    rv = IOS_IoctlAsync(DiFD, 0xdd, &diCommand[freeCommandBuf], 32, 0, 0, doTransactionCallback, ctx);
    if (rv != 0) {
        OSReport("@@@ (DVDLowSetMaxRotation) IOS_IoctlAsync returned error: %d\n", rv);
        ctx->inUse = 0;
        return 0;
    }
    return 1;
}
#undef doTransactionCallback

// 0x80302ADC, size 0x1B0
#define doTransactionCallback ((s32 (*)(s32, void *))doTransactionCallback)
BOOL DVDLowRead(void *dest, u32 length, u32 wordOffset, DVDLowCallback callback) {
    s32 rv;
    DVDContext *ctx;
    if (((u32)dest & 31) != 0) {
        OSReport("(DVDLowRead): ERROR - destAddr buffer is not 32 byte aligned\n");
        return 0;
    }
    ctx = newContext(callback, 1);
    readLength = length;
    nextCommandBuf();
    diCommand[freeCommandBuf].cmd = 0x71;
    diCommand[freeCommandBuf].arg[0] = length;
    diCommand[freeCommandBuf].arg[1] = wordOffset;
    rv = IOS_IoctlAsync(DiFD, 0x71, &diCommand[freeCommandBuf], 32, dest, length, doTransactionCallback, ctx);
    if (rv != 0) {
        OSReport("@@@ (DVDLowRead) IOS_IoctlAsync returned error: %d\n", rv);
        ctx->inUse = 0;
        return 0;
    }
    return 1;
}
#undef doTransactionCallback

// 0x80302C8C, size 0x17C
#define doTransactionCallback ((s32 (*)(s32, void *))doTransactionCallback)
BOOL DVDLowSeek(u32 wordOffset, DVDLowCallback callback) {
    s32 rv;
    DVDContext *ctx;
    ctx = newContext(callback, 1);
    nextCommandBuf();
    diCommand[freeCommandBuf].cmd = 0xab;
    diCommand[freeCommandBuf].arg[0] = wordOffset;
    rv = IOS_IoctlAsync(DiFD, 0xab, &diCommand[freeCommandBuf], 32, 0, 0, doTransactionCallback, ctx);
    if (rv != 0) {
        OSReport("@@@ (DVDLowSeek) IOS_IoctlAsync returned error: %d\n", rv);
        ctx->inUse = 0;
        return 0;
    }
    return 1;
}
#undef doTransactionCallback

// 0x80302E08, size 0x10
#define diRegValCache (*(int (*)[])&diRegValCache)
int DVDLowGetCoverRegister(void) {
    return diRegValCache[1];
}
#undef diRegValCache

// 0x80302E18, size 0xC
#define statusRegister (*(int (*)[])&statusRegister)
int DVDLowGetStatusRegister(void) {
    return statusRegister[0];
}
#undef statusRegister

// messages of functions that the linker dropped
void order_6(void) {
    sink__("(DVDLowGetCoverReg): Synch functions can't be called in callbacks\n");
    sink__("@@@ (DVDLowGetCoverReg) IOS_Ioctl returned error: %d\n");
}

// 0x80302E24, size 0x168
#define doTransactionCallback ((s32 (*)(s32, void *))doTransactionCallback)
BOOL DVDLowPrepareCoverRegister(DVDLowCallback callback) {
    s32 rv;
    DVDContext *ctx;
    nextCommandBuf();
    diCommand[freeCommandBuf].cmd = 0x7a;
    ctx = newContext(callback, 1);
    rv = IOS_IoctlAsync(DiFD, 0x7a, &diCommand[freeCommandBuf], 32, registerBuf, 32, doPrepareCoverRegisterCallback, ctx);
    if (rv != 0) {
        OSReport("@@@ (DVDLowPrepareCoverRegsiter) IOS_IoctlAsync returned error: %d\n", rv);
        ctx->inUse = 0;
        return 0;
    }
    return 1;
}
#undef doTransactionCallback

// 0x80302F8C, size 0x168
#define doTransactionCallback ((s32 (*)(s32, void *))doTransactionCallback)
BOOL DVDLowPrepareStatusRegister(DVDLowCallback callback) {
    s32 rv;
    DVDContext *ctx;
    nextCommandBuf();
    diCommand[freeCommandBuf].cmd = 0x95;
    ctx = newContext(callback, 1);
    rv = IOS_IoctlAsync(DiFD, 0x95, &diCommand[freeCommandBuf], 32, statusRegister, 32, doTransactionCallback, ctx);
    if (rv != 0) {
        OSReport("@@@ (DVDLowPrepareStatusRegsiter) IOS_IoctlAsync returned error: %d\n", rv);
        ctx->inUse = 0;
        return 0;
    }
    return 1;
}
#undef doTransactionCallback

// 0x803030F4, size 0xC
#define diRegValCache (*(int (*)[])&diRegValCache)
int DVDLowGetImmBufferReg(void) {
    return diRegValCache[0];
}
#undef diRegValCache

// 0x80303100, size 0x8
int DVDLowUnmaskStatusInterrupts(void) {
    return 1;
}

// 0x80303108, size 0x8
int DVDLowMaskCoverInterrupt(void) {
    return 1;
}

// 0x80303110, size 0x164
#define doTransactionCallback ((s32 (*)(s32, void *))doTransactionCallback)
BOOL DVDLowClearCoverInterrupt(DVDLowCallback callback) {
    s32 rv;
    DVDContext *ctx;
    nextCommandBuf();
    diCommand[freeCommandBuf].cmd = 0x86;
    ctx = newContext(callback, 1);
    rv = IOS_IoctlAsync(DiFD, 0x86, &diCommand[freeCommandBuf], 32, 0, 0, doTransactionCallback, ctx);
    if (rv != 0) {
        OSReport("@@@ (DVDLowClearCoverInterrupt) IOS_IoctlAsync returned error: %d\n", rv);
        ctx->inUse = 0;
        return 0;
    }
    return 1;
}
#undef doTransactionCallback

// 0x80303274, size 0x8
int __DVDLowTestAlarm(void) {
    return 0;
}
