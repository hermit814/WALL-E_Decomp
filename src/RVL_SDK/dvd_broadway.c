// dvd_broadway.c
// Functions are listed in the order of the original object; the names are the original (mangled) ones.

typedef int bool;
#define true 1
#define false 0


// Functions and globals defined in other units, or later in this one
extern int DVDLowInitCalled;
extern int DiFD;
int IOS_Close(int);
void OSReport(const char *, ...);
extern int breakRequested;
extern int callbackInProgress;
extern int diRegValCache[];
extern int readLength;
extern int registerBuf[];
extern int requestInProgress;
extern int spinUpValue;
extern int statusRegister[];
#ifdef NON_MATCHING
int doPrepareCoverRegisterCallback(int a0, void *a1);
int doTransactionCallback(int a0, int a1);
typedef struct xE32 { char b[32]; } xE32;
typedef struct xS32_c52e { int x0; int x4; unsigned char x8; char p9[3]; int xc; char p10[16]; } xS32_c52e;
typedef struct xS32_e496 { unsigned char x0; char p1[3]; int x4; unsigned char x8; char p9[3]; int xc; char p10[16]; } xS32_e496;
int IOS_IoctlAsync(int, int, int, int, int, int, int, int);
int IOS_IoctlvAsync(int, int, int, int, int, int, int);
int IOS_Open(void *, int);
int IPCCltInit(void);
int IPCGetBufferHi(void);
int IPCGetBufferLo(void);
void IPCSetBufferLo(int);
extern int diCommand;
extern int dvdContexts[];
extern int dvdContextsInited;
extern int freeCommandBuf;
extern int freeDvdContext;
extern int ioVec[];
extern int lastTicketError[];
extern int pathBuf;
char *strncpy(char *, const char *, unsigned long);
#endif

// 0x80300E30, size 0xB8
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

// 0x80300EE8, size 0xBC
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

// 0x80300FA4, size 0x50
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

#ifdef NON_MATCHING
// 0x80300FF4, size 0x264. Compiles, but does not match the original code.
int DVDLowInit(void) {
    if (!*(unsigned char *)&DVDLowInitCalled) {
        *(unsigned char *)&DVDLowInitCalled = 1;
        int t1 = IPCCltInit();
        if (t1) {
            OSReport("IPCCltInit returned error: %d\n", t1);
            return 0;
        }
        unsigned int v1 = IPCGetBufferLo();
        int t3 = IPCGetBufferHi();
        if (v1 & 31) {
            v1 = (v1 + 31) & 31;
        }
        if (v1 + 128 > t3) {
            OSReport("(ddrAllocAligned32) Not enough space to allocate %d bytes\n", 128);
        }
        IPCSetBufferLo(v1 + 128);
        diCommand = v1;
        int v2;
        if (!v1) {
            OSReport("Allocation of diCommand blocks failed\n");
            v2 = 0;
        } else {
            unsigned int v3 = IPCGetBufferLo();
            int t5 = IPCGetBufferHi();
            if (v3 & 31) {
                v3 = (v3 + 31) & 31;
            }
            if (v3 + 32 > t5) {
                OSReport("(ddrAllocAligned32) Not enough space to allocate %d bytes\n", 32);
            }
            IPCSetBufferLo(v3 + 32);
            pathBuf = v3;
            if (!v3) {
                OSReport("Allocation of pathBuf failed\n");
                v2 = 0;
            } else {
                v2 = 1;
            }
        }
        if (!v2) {
            return 0;
        }
        if (!*(unsigned char *)&dvdContextsInited) {
            dvdContexts[0] = 0;
            dvdContexts[1] = 0;
            *(unsigned char *)((char *)dvdContexts + 0x8) = 0;
            dvdContexts[3] = 0xfeebdaed;
            dvdContexts[4] = 0;
            dvdContexts[8] = 0;
            dvdContexts[9] = 0;
            *(unsigned char *)((char *)dvdContexts + 0x28) = 0;
            dvdContexts[11] = 0xfeebdaed;
            dvdContexts[12] = 1;
            dvdContexts[16] = 0;
            dvdContexts[17] = 0;
            *(unsigned char *)((char *)dvdContexts + 0x48) = 0;
            dvdContexts[19] = 0xfeebdaed;
            dvdContexts[20] = 2;
            dvdContexts[24] = 0;
            dvdContexts[25] = 0;
            *(unsigned char *)((char *)dvdContexts + 0x68) = 0;
            dvdContexts[27] = 0xfeebdaed;
            dvdContexts[28] = 3;
            freeDvdContext = 0;
            *(unsigned char *)&dvdContextsInited = 1;
        }
    }
    strncpy((char *)pathBuf, "/dev/di", 32);
    int t6 = pathBuf;
    int t7 = IOS_Open((void *)t6, 0);
    DiFD = t7;
    if (t7 >= 0) {
        return 1;
    }
    switch (t7) {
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
        OSReport("(DVDLowInit) IOS_Open failed, errorcode = %d\n", t7);
        return 0;
    }
}
#endif

#ifdef NON_MATCHING
// 0x80301258, size 0x188. Compiles, but does not match the original code.
void DVDLowReadDiskID(int a0, int a1) {
    int t1 = freeDvdContext;
    *(unsigned char *)&requestInProgress = 1;
    if (((xS32_c52e *)dvdContexts)[t1].x8 != 0 == 1) {
        OSReport("(newContext) ERROR: freeDvdContext.inUse (#%d) is true\n", t1);
        OSReport("(newContext) Now spinning in infinite loop\n");
        while (true) {
        }
    }
    if ((unsigned int)((xS32_c52e *)dvdContexts)[t1].xc != 0xfeebdaed) {
        OSReport("(newContext) Something overwrote the context magic - spinning \n");
        while (true) {
        }
    }
    ((xS32_c52e *)dvdContexts)[t1].x0 = a1;
    ((xS32_c52e *)dvdContexts)[t1].x4 = 1;
    ((xS32_c52e *)dvdContexts)[t1].x8 = 1;
    freeDvdContext++;
    if (freeDvdContext >= 4) {
        freeDvdContext = 0;
    }
    if (!a0) {
        OSReport("@@@@@@ WARNING - Calling DVDLowReadDiskId with NULL ptr\n");
    }
    int v1 = freeCommandBuf + 1;
    freeCommandBuf = v1;
    if (v1 >= 4) {
        v1 = 0;
        freeCommandBuf = v1;
    }
    *(unsigned char *)((char *)&((xE32 *)diCommand)[v1]) = 112;
    int t2 = DiFD;
    int t3 = diCommand + (freeCommandBuf << 5);
    int t4 = IOS_IoctlAsync(t2, 112, t3, 32, a0, 32, (int)doTransactionCallback, (int)((char *)&((xE32 *)dvdContexts)[t1]));
    int v2;
    if (t4) {
        OSReport("@@@ (DVDLowReadDiskID) IOS_IoctlAsync returned error: %d\n", t4);
        v2 = 0;
        ((xS32_c52e *)dvdContexts)[t1].x8 = 0;
        return;
    }
    v2 = 1;
}
#endif

#ifdef NON_MATCHING
// 0x803013E0, size 0x268. Compiles, but does not match the original code.
int DVDLowOpenPartition(int a0, int a1, int a2, int a3, int a4, int a5) {
    if (a1 && a1 & 31) {
        OSReport("(DVDLowOpenPartition) eTicket memory is unaligned\n");
        return 0;
    }
    if (a3 && a3 & 31) {
        OSReport("(DVDLowOpenPartition) certificates memory is unaligned\n");
        return 0;
    }
    if (a4 && a4 & 31) {
        OSReport("(DVDLowOpenPartition) certificates memory is unaligned\n");
        return 0;
    }
    int t1 = freeDvdContext;
    *(unsigned char *)&requestInProgress = 1;
    if (((xS32_c52e *)dvdContexts)[t1].x8 != 0 == 1) {
        OSReport("(newContext) ERROR: freeDvdContext.inUse (#%d) is true\n", t1);
        OSReport("(newContext) Now spinning in infinite loop\n");
        while (true) {
        }
    }
    if ((unsigned int)((xS32_c52e *)dvdContexts)[t1].xc != 0xfeebdaed) {
        OSReport("(newContext) Something overwrote the context magic - spinning \n");
        while (true) {
        }
    }
    ((xS32_c52e *)dvdContexts)[t1].x0 = a5;
    ((xS32_c52e *)dvdContexts)[t1].x4 = 1;
    ((xS32_c52e *)dvdContexts)[t1].x8 = 1;
    freeDvdContext++;
    if (freeDvdContext >= 4) {
        freeDvdContext = 0;
    }
    int v1 = freeCommandBuf + 1;
    freeCommandBuf = v1;
    if (v1 >= 4) {
        v1 = 0;
        freeCommandBuf = v1;
    }
    *(unsigned char *)((char *)&((xE32 *)diCommand)[v1]) = 139;
    *(int *)((char *)(diCommand + (freeCommandBuf << 5)) + 0x4) = a0;
    ioVec[1] = 32;
    ioVec[0] = diCommand + (freeCommandBuf << 5);
    ioVec[2] = a1;
    if (!a1) {
        ioVec[3] = 0;
    } else {
        ioVec[3] = 676;
    }
    ioVec[4] = a3;
    if (!a3) {
        ioVec[5] = 0;
    } else {
        ioVec[5] = a2;
    }
    ioVec[6] = a4;
    int t2 = DiFD;
    ioVec[7] = 18916;
    ioVec[8] = (int)&lastTicketError;
    ioVec[9] = 32;
    int t3 = IOS_IoctlvAsync(t2, 139, 3, 2, (int)&ioVec, (int)doTransactionCallback, (int)((char *)&((xE32 *)dvdContexts)[t1]));
    if (!t3) {
        return 1;
    }
    OSReport("@@@ (DVDLowOpenPartition) IOS_IoctlvAsync returned error: %d\n", t3);
    ((xS32_c52e *)dvdContexts)[t1].x8 = 0;
    return 0;
}
#endif

// 0x80301648, size 0x264, TODO: DVDLowOpenPartitionWithTmdAndTicketView
// 0x803018AC, size 0x20C, TODO: DVDLowGetNoDiscBufferSizes
// 0x80301AB8, size 0x298, TODO: DVDLowGetNoDiscOpenPartitionParams
#ifdef NON_MATCHING
// 0x80301D50, size 0x164. Compiles, but does not match the original code.
void DVDLowClosePartition(int a0) {
    int v1 = freeCommandBuf + 1;
    freeCommandBuf = v1;
    if (v1 >= 4) {
        v1 = 0;
        freeCommandBuf = v1;
    }
    ((xS32_e496 *)diCommand)[v1].x0 = 140;
    int t1 = freeDvdContext;
    *(unsigned char *)&requestInProgress = 1;
    if (((xS32_e496 *)dvdContexts)[t1].x8 != 0 == 1) {
        OSReport("(newContext) ERROR: freeDvdContext.inUse (#%d) is true\n");
        OSReport("(newContext) Now spinning in infinite loop\n");
        while (true) {
        }
    }
    if ((unsigned int)((xS32_e496 *)dvdContexts)[t1].xc != 0xfeebdaed) {
        OSReport("(newContext) Something overwrote the context magic - spinning \n");
        while (true) {
        }
    }
    *(int *)((char *)&((xE32 *)dvdContexts)[t1]) = a0;
    ((xS32_e496 *)dvdContexts)[t1].x4 = 1;
    ((xS32_e496 *)dvdContexts)[t1].x8 = 1;
    freeDvdContext++;
    if (freeDvdContext >= 4) {
        freeDvdContext = 0;
    }
    int t2 = diCommand + (freeCommandBuf << 5);
    int t3 = DiFD;
    int t4 = IOS_IoctlAsync(t3, 140, t2, 32, 0, 0, (int)doTransactionCallback, (int)((char *)&((xE32 *)dvdContexts)[t1]));
    int v2;
    if (t4) {
        OSReport("@@@ (DVDLowClosePartition) IOS_IoctlAsync returned error: %d\n", t4);
        v2 = 0;
        ((xS32_e496 *)dvdContexts)[t1].x8 = 0;
        return;
    }
    v2 = 1;
}
#endif

#ifdef NON_MATCHING
// 0x80301EB4, size 0x194. Compiles, but does not match the original code.
void DVDLowUnencryptedRead(int a0, int a1, int a2, int a3) {
    int t1 = freeDvdContext;
    *(unsigned char *)&requestInProgress = 1;
    if (((xS32_c52e *)dvdContexts)[t1].x8 != 0 == 1) {
        OSReport("(newContext) ERROR: freeDvdContext.inUse (#%d) is true\n", t1);
        OSReport("(newContext) Now spinning in infinite loop\n");
        while (true) {
        }
    }
    if ((unsigned int)((xS32_c52e *)dvdContexts)[t1].xc != 0xfeebdaed) {
        OSReport("(newContext) Something overwrote the context magic - spinning \n");
        while (true) {
        }
    }
    ((xS32_c52e *)dvdContexts)[t1].x0 = a3;
    ((xS32_c52e *)dvdContexts)[t1].x4 = 1;
    ((xS32_c52e *)dvdContexts)[t1].x8 = 1;
    freeDvdContext++;
    if (freeDvdContext >= 4) {
        freeDvdContext = 0;
    }
    readLength = a1;
    int v1 = freeCommandBuf + 1;
    freeCommandBuf = v1;
    if (v1 >= 4) {
        v1 = 0;
        freeCommandBuf = v1;
    }
    *(unsigned char *)((char *)&((xE32 *)diCommand)[v1]) = 141;
    *(int *)((char *)(diCommand + (freeCommandBuf << 5)) + 0x4) = a1;
    *(int *)((char *)(diCommand + (freeCommandBuf << 5)) + 0x8) = a2;
    int t2 = DiFD;
    int t3 = diCommand + (freeCommandBuf << 5);
    int t4 = IOS_IoctlAsync(t2, 141, t3, 32, a0, a1, (int)doTransactionCallback, (int)((char *)&((xE32 *)dvdContexts)[t1]));
    int v2;
    if (t4) {
        OSReport("@@@ (DVDLowUnencryptedRead) IOS_IoctlAsync returned error: %d\n", t4);
        v2 = 0;
        ((xS32_c52e *)dvdContexts)[t1].x8 = 0;
        return;
    }
    v2 = 1;
}
#endif

#ifdef NON_MATCHING
// 0x80302048, size 0x194. Compiles, but does not match the original code.
void DVDLowStopMotor(int a0, int a1, int a2) {
    int t1 = freeDvdContext;
    *(unsigned char *)&requestInProgress = 1;
    if (((xS32_c52e *)dvdContexts)[t1].x8 != 0 == 1) {
        OSReport("(newContext) ERROR: freeDvdContext.inUse (#%d) is true\n", t1);
        OSReport("(newContext) Now spinning in infinite loop\n");
        while (true) {
        }
    }
    if ((unsigned int)((xS32_c52e *)dvdContexts)[t1].xc != 0xfeebdaed) {
        OSReport("(newContext) Something overwrote the context magic - spinning \n");
        while (true) {
        }
    }
    ((xS32_c52e *)dvdContexts)[t1].x0 = a2;
    ((xS32_c52e *)dvdContexts)[t1].x4 = 1;
    ((xS32_c52e *)dvdContexts)[t1].x8 = 1;
    freeDvdContext++;
    if (freeDvdContext >= 4) {
        freeDvdContext = 0;
    }
    int v1 = freeCommandBuf + 1;
    freeCommandBuf = v1;
    if (v1 >= 4) {
        v1 = 0;
        freeCommandBuf = v1;
    }
    *(unsigned char *)((char *)&((xE32 *)diCommand)[v1]) = 227;
    *(int *)((char *)(diCommand + (freeCommandBuf << 5)) + 0x4) = a0;
    *(int *)((char *)(diCommand + (freeCommandBuf << 5)) + 0x8) = a1;
    int t2 = DiFD;
    int t3 = diCommand + (freeCommandBuf << 5);
    int t4 = IOS_IoctlAsync(t2, 227, t3, 32, (int)diRegValCache, 32, (int)doTransactionCallback, (int)((char *)&((xE32 *)dvdContexts)[t1]));
    int v2;
    if (t4) {
        OSReport("@@@ (DVDLowStopMotor) IOS_IoctlAsync returned error: %d\n", t4);
        v2 = 0;
        ((xS32_c52e *)dvdContexts)[t1].x8 = 0;
        return;
    }
    v2 = 1;
}
#endif

#ifdef NON_MATCHING
// 0x803021DC, size 0x168. Compiles, but does not match the original code.
void DVDLowInquiry(int a0, int a1) {
    int t1 = freeDvdContext;
    *(unsigned char *)&requestInProgress = 1;
    if (((xS32_c52e *)dvdContexts)[t1].x8 != 0 == 1) {
        OSReport("(newContext) ERROR: freeDvdContext.inUse (#%d) is true\n", t1);
        OSReport("(newContext) Now spinning in infinite loop\n");
        while (true) {
        }
    }
    if ((unsigned int)((xS32_c52e *)dvdContexts)[t1].xc != 0xfeebdaed) {
        OSReport("(newContext) Something overwrote the context magic - spinning \n");
        while (true) {
        }
    }
    ((xS32_c52e *)dvdContexts)[t1].x0 = a1;
    ((xS32_c52e *)dvdContexts)[t1].x4 = 1;
    ((xS32_c52e *)dvdContexts)[t1].x8 = 1;
    freeDvdContext++;
    if (freeDvdContext >= 4) {
        freeDvdContext = 0;
    }
    int v1 = freeCommandBuf + 1;
    freeCommandBuf = v1;
    if (v1 >= 4) {
        v1 = 0;
        freeCommandBuf = v1;
    }
    *(unsigned char *)((char *)&((xE32 *)diCommand)[v1]) = 18;
    int t2 = DiFD;
    int t3 = diCommand + (freeCommandBuf << 5);
    int t4 = IOS_IoctlAsync(t2, 18, t3, 32, a0, 32, (int)doTransactionCallback, (int)((char *)&((xE32 *)dvdContexts)[t1]));
    int v2;
    if (t4) {
        OSReport("@@@ (DVDLowInquiry) IOS_IoctlAsync returned error: %d\n", t4);
        v2 = 0;
        ((xS32_c52e *)dvdContexts)[t1].x8 = 0;
        return;
    }
    v2 = 1;
}
#endif

#ifdef NON_MATCHING
// 0x80302344, size 0x168. Compiles, but does not match the original code.
void DVDLowRequestError(int a0) {
    int t1 = freeDvdContext;
    *(unsigned char *)&requestInProgress = 1;
    if (((xS32_c52e *)dvdContexts)[t1].x8 != 0 == 1) {
        OSReport("(newContext) ERROR: freeDvdContext.inUse (#%d) is true\n");
        OSReport("(newContext) Now spinning in infinite loop\n");
        while (true) {
        }
    }
    if ((unsigned int)((xS32_c52e *)dvdContexts)[t1].xc != 0xfeebdaed) {
        OSReport("(newContext) Something overwrote the context magic - spinning \n");
        while (true) {
        }
    }
    ((xS32_c52e *)dvdContexts)[t1].x0 = a0;
    ((xS32_c52e *)dvdContexts)[t1].x4 = 1;
    ((xS32_c52e *)dvdContexts)[t1].x8 = 1;
    freeDvdContext++;
    if (freeDvdContext >= 4) {
        freeDvdContext = 0;
    }
    int v1 = freeCommandBuf + 1;
    freeCommandBuf = v1;
    if (v1 >= 4) {
        v1 = 0;
        freeCommandBuf = v1;
    }
    *(unsigned char *)((char *)&((xE32 *)diCommand)[v1]) = 224;
    int t2 = DiFD;
    int t3 = diCommand + (freeCommandBuf << 5);
    int t4 = IOS_IoctlAsync(t2, 224, t3, 32, (int)diRegValCache, 32, (int)doTransactionCallback, (int)((char *)&((xE32 *)dvdContexts)[t1]));
    int v2;
    if (t4) {
        OSReport("@@@ (DVDLowRequestError) IOS_IoctlAsync returned error: %d\n", t4);
        v2 = 0;
        ((xS32_c52e *)dvdContexts)[t1].x8 = 0;
        return;
    }
    v2 = 1;
}
#endif

// 0x803024AC, size 0xC
int DVDLowSetSpinupFlag(int a0) {
    spinUpValue = a0;
    return 1;
}

#ifdef NON_MATCHING
// 0x803024B8, size 0x17C. Compiles, but does not match the original code.
void DVDLowReset(int a0) {
    int t1 = freeDvdContext;
    *(unsigned char *)&requestInProgress = 1;
    if (((xS32_c52e *)dvdContexts)[t1].x8 != 0 == 1) {
        OSReport("(newContext) ERROR: freeDvdContext.inUse (#%d) is true\n");
        OSReport("(newContext) Now spinning in infinite loop\n");
        while (true) {
        }
    }
    if ((unsigned int)((xS32_c52e *)dvdContexts)[t1].xc != 0xfeebdaed) {
        OSReport("(newContext) Something overwrote the context magic - spinning \n");
        while (true) {
        }
    }
    ((xS32_c52e *)dvdContexts)[t1].x0 = a0;
    ((xS32_c52e *)dvdContexts)[t1].x4 = 1;
    ((xS32_c52e *)dvdContexts)[t1].x8 = 1;
    freeDvdContext++;
    if (freeDvdContext >= 4) {
        freeDvdContext = 0;
    }
    int v1 = freeCommandBuf + 1;
    freeCommandBuf = v1;
    if (v1 >= 4) {
        v1 = 0;
        freeCommandBuf = v1;
    }
    *(unsigned char *)((char *)&((xE32 *)diCommand)[v1]) = 138;
    *(int *)((char *)(diCommand + (freeCommandBuf << 5)) + 0x4) = spinUpValue;
    int t2 = DiFD;
    int t3 = diCommand + (freeCommandBuf << 5);
    int t4 = IOS_IoctlAsync(t2, 138, t3, 32, 0, 0, (int)doTransactionCallback, (int)((char *)&((xE32 *)dvdContexts)[t1]));
    int v2;
    if (t4) {
        OSReport("@@@ (DVDLowReset) IOS_IoctlAsync returned error: %d\n", t4);
        v2 = 0;
        ((xS32_c52e *)dvdContexts)[t1].x8 = 0;
        return;
    }
    v2 = 1;
}
#endif

#ifdef NON_MATCHING
// 0x80302634, size 0x194. Compiles, but does not match the original code.
void DVDLowAudioBufferConfig(int a0, int a1, int a2) {
    int t1 = freeDvdContext;
    *(unsigned char *)&requestInProgress = 1;
    if (((xS32_c52e *)dvdContexts)[t1].x8 != 0 == 1) {
        OSReport("(newContext) ERROR: freeDvdContext.inUse (#%d) is true\n", t1);
        OSReport("(newContext) Now spinning in infinite loop\n");
        while (true) {
        }
    }
    if ((unsigned int)((xS32_c52e *)dvdContexts)[t1].xc != 0xfeebdaed) {
        OSReport("(newContext) Something overwrote the context magic - spinning \n");
        while (true) {
        }
    }
    ((xS32_c52e *)dvdContexts)[t1].x0 = a2;
    ((xS32_c52e *)dvdContexts)[t1].x4 = 1;
    ((xS32_c52e *)dvdContexts)[t1].x8 = 1;
    freeDvdContext++;
    if (freeDvdContext >= 4) {
        freeDvdContext = 0;
    }
    int v1 = freeCommandBuf + 1;
    freeCommandBuf = v1;
    if (v1 >= 4) {
        v1 = 0;
        freeCommandBuf = v1;
    }
    *(unsigned char *)((char *)&((xE32 *)diCommand)[v1]) = 228;
    *(int *)((char *)(diCommand + (freeCommandBuf << 5)) + 0x4) = a0;
    *(int *)((char *)(diCommand + (freeCommandBuf << 5)) + 0x8) = a1;
    int t2 = DiFD;
    int t3 = diCommand + (freeCommandBuf << 5);
    int t4 = IOS_IoctlAsync(t2, 228, t3, 32, (int)diRegValCache, 32, (int)doTransactionCallback, (int)((char *)&((xE32 *)dvdContexts)[t1]));
    int v2;
    if (t4) {
        OSReport("@@@ (DVDLowAudioBufferConfig) IOS_IoctlAsync returned error: %d\n", t4);
        v2 = 0;
        ((xS32_c52e *)dvdContexts)[t1].x8 = 0;
        return;
    }
    v2 = 1;
}
#endif

#ifdef NON_MATCHING
// 0x803027C8, size 0x194. Compiles, but does not match the original code.
void DVDLowReportKey(int a0, int a1, int a2, int a3) {
    int t1 = freeDvdContext;
    *(unsigned char *)&requestInProgress = 1;
    if (((xS32_c52e *)dvdContexts)[t1].x8 != 0 == 1) {
        OSReport("(newContext) ERROR: freeDvdContext.inUse (#%d) is true\n", t1);
        OSReport("(newContext) Now spinning in infinite loop\n");
        while (true) {
        }
    }
    if ((unsigned int)((xS32_c52e *)dvdContexts)[t1].xc != 0xfeebdaed) {
        OSReport("(newContext) Something overwrote the context magic - spinning \n");
        while (true) {
        }
    }
    ((xS32_c52e *)dvdContexts)[t1].x0 = a3;
    ((xS32_c52e *)dvdContexts)[t1].x4 = 1;
    ((xS32_c52e *)dvdContexts)[t1].x8 = 1;
    freeDvdContext++;
    if (freeDvdContext >= 4) {
        freeDvdContext = 0;
    }
    int v1 = freeCommandBuf + 1;
    freeCommandBuf = v1;
    if (v1 >= 4) {
        v1 = 0;
        freeCommandBuf = v1;
    }
    *(unsigned char *)((char *)&((xE32 *)diCommand)[v1]) = 164;
    *(int *)((char *)(diCommand + (freeCommandBuf << 5)) + 0x4) = (unsigned int)a1 >> 16;
    *(int *)((char *)(diCommand + (freeCommandBuf << 5)) + 0x8) = a2;
    int t2 = DiFD;
    int t3 = diCommand + (freeCommandBuf << 5);
    int t4 = IOS_IoctlAsync(t2, 164, t3, 32, a0, 32, (int)doTransactionCallback, (int)((char *)&((xE32 *)dvdContexts)[t1]));
    int v2;
    if (t4) {
        OSReport("@@@ (DVDLowReportKey) IOS_IoctlAsync returned error: %d\n", t4);
        v2 = 0;
        ((xS32_c52e *)dvdContexts)[t1].x8 = 0;
        return;
    }
    v2 = 1;
}
#endif

#ifdef NON_MATCHING
// 0x8030295C, size 0x180. Compiles, but does not match the original code.
void DVDLowSetMaximumRotation(int a0, int a1) {
    int t1 = freeDvdContext;
    *(unsigned char *)&requestInProgress = 1;
    if (((xS32_c52e *)dvdContexts)[t1].x8 != 0 == 1) {
        OSReport("(newContext) ERROR: freeDvdContext.inUse (#%d) is true\n", t1);
        OSReport("(newContext) Now spinning in infinite loop\n");
        while (true) {
        }
    }
    if ((unsigned int)((xS32_c52e *)dvdContexts)[t1].xc != 0xfeebdaed) {
        OSReport("(newContext) Something overwrote the context magic - spinning \n");
        while (true) {
        }
    }
    ((xS32_c52e *)dvdContexts)[t1].x0 = a1;
    ((xS32_c52e *)dvdContexts)[t1].x4 = 1;
    ((xS32_c52e *)dvdContexts)[t1].x8 = 1;
    freeDvdContext++;
    if (freeDvdContext >= 4) {
        freeDvdContext = 0;
    }
    int v1 = freeCommandBuf + 1;
    freeCommandBuf = v1;
    if (v1 >= 4) {
        v1 = 0;
        freeCommandBuf = v1;
    }
    *(unsigned char *)((char *)&((xE32 *)diCommand)[v1]) = 221;
    *(int *)((char *)(diCommand + (freeCommandBuf << 5)) + 0x4) = (a0 >> 16) & 3;
    int t2 = DiFD;
    int t3 = diCommand + (freeCommandBuf << 5);
    int t4 = IOS_IoctlAsync(t2, 221, t3, 32, 0, 0, (int)doTransactionCallback, (int)((char *)&((xE32 *)dvdContexts)[t1]));
    int v2;
    if (t4) {
        OSReport("@@@ (DVDLowSetMaxRotation) IOS_IoctlAsync returned error: %d\n", t4);
        v2 = 0;
        ((xS32_c52e *)dvdContexts)[t1].x8 = 0;
        return;
    }
    v2 = 1;
}
#endif

#ifdef NON_MATCHING
// 0x80302ADC, size 0x1B0. Compiles, but does not match the original code.
int DVDLowRead(int a0, int a1, int a2, int a3) {
    if (a0 & 31) {
        OSReport("(DVDLowRead): ERROR - destAddr buffer is not 32 byte aligned\n");
        return 0;
    }
    int t1 = freeDvdContext;
    *(unsigned char *)&requestInProgress = 1;
    if (((xS32_c52e *)dvdContexts)[t1].x8 != 0 == 1) {
        OSReport("(newContext) ERROR: freeDvdContext.inUse (#%d) is true\n", t1);
        OSReport("(newContext) Now spinning in infinite loop\n");
        while (true) {
        }
    }
    if ((unsigned int)((xS32_c52e *)dvdContexts)[t1].xc != 0xfeebdaed) {
        OSReport("(newContext) Something overwrote the context magic - spinning \n");
        while (true) {
        }
    }
    ((xS32_c52e *)dvdContexts)[t1].x0 = a3;
    ((xS32_c52e *)dvdContexts)[t1].x4 = 1;
    ((xS32_c52e *)dvdContexts)[t1].x8 = 1;
    freeDvdContext++;
    if (freeDvdContext >= 4) {
        freeDvdContext = 0;
    }
    readLength = a1;
    int v1 = freeCommandBuf + 1;
    freeCommandBuf = v1;
    if (v1 >= 4) {
        v1 = 0;
        freeCommandBuf = v1;
    }
    *(unsigned char *)((char *)&((xE32 *)diCommand)[v1]) = 113;
    *(int *)((char *)(diCommand + (freeCommandBuf << 5)) + 0x4) = a1;
    *(int *)((char *)(diCommand + (freeCommandBuf << 5)) + 0x8) = a2;
    int t2 = DiFD;
    int t3 = diCommand + (freeCommandBuf << 5);
    int t4 = IOS_IoctlAsync(t2, 113, t3, 32, a0, a1, (int)doTransactionCallback, (int)((char *)&((xE32 *)dvdContexts)[t1]));
    if (!t4) {
        return 1;
    }
    OSReport("@@@ (DVDLowRead) IOS_IoctlAsync returned error: %d\n", t4);
    ((xS32_c52e *)dvdContexts)[t1].x8 = 0;
    return 0;
}
#endif

#ifdef NON_MATCHING
// 0x80302C8C, size 0x17C. Compiles, but does not match the original code.
void DVDLowSeek(int a0, int a1) {
    int t1 = freeDvdContext;
    *(unsigned char *)&requestInProgress = 1;
    if (((xS32_c52e *)dvdContexts)[t1].x8 != 0 == 1) {
        OSReport("(newContext) ERROR: freeDvdContext.inUse (#%d) is true\n", t1);
        OSReport("(newContext) Now spinning in infinite loop\n");
        while (true) {
        }
    }
    if ((unsigned int)((xS32_c52e *)dvdContexts)[t1].xc != 0xfeebdaed) {
        OSReport("(newContext) Something overwrote the context magic - spinning \n");
        while (true) {
        }
    }
    ((xS32_c52e *)dvdContexts)[t1].x0 = a1;
    ((xS32_c52e *)dvdContexts)[t1].x4 = 1;
    ((xS32_c52e *)dvdContexts)[t1].x8 = 1;
    freeDvdContext++;
    if (freeDvdContext >= 4) {
        freeDvdContext = 0;
    }
    int v1 = freeCommandBuf + 1;
    freeCommandBuf = v1;
    if (v1 >= 4) {
        v1 = 0;
        freeCommandBuf = v1;
    }
    *(unsigned char *)((char *)&((xE32 *)diCommand)[v1]) = 171;
    *(int *)((char *)(diCommand + (freeCommandBuf << 5)) + 0x4) = a0;
    int t2 = DiFD;
    int t3 = diCommand + (freeCommandBuf << 5);
    int t4 = IOS_IoctlAsync(t2, 171, t3, 32, 0, 0, (int)doTransactionCallback, (int)((char *)&((xE32 *)dvdContexts)[t1]));
    int v2;
    if (t4) {
        OSReport("@@@ (DVDLowSeek) IOS_IoctlAsync returned error: %d\n", t4);
        v2 = 0;
        ((xS32_c52e *)dvdContexts)[t1].x8 = 0;
        return;
    }
    v2 = 1;
}
#endif

// 0x80302E08, size 0x10
int DVDLowGetCoverRegister(void) {
    return diRegValCache[1];
}

// 0x80302E18, size 0xC
int DVDLowGetStatusRegister(void) {
    return statusRegister[0];
}

#ifdef NON_MATCHING
// 0x80302E24, size 0x168. Compiles, but does not match the original code.
void DVDLowPrepareCoverRegister(int a0) {
    int v1 = freeCommandBuf + 1;
    freeCommandBuf = v1;
    if (v1 >= 4) {
        v1 = 0;
        freeCommandBuf = v1;
    }
    ((xS32_e496 *)diCommand)[v1].x0 = 122;
    int t1 = freeDvdContext;
    *(unsigned char *)&requestInProgress = 1;
    if (((xS32_e496 *)dvdContexts)[t1].x8 != 0 == 1) {
        OSReport("(newContext) ERROR: freeDvdContext.inUse (#%d) is true\n");
        OSReport("(newContext) Now spinning in infinite loop\n");
        while (true) {
        }
    }
    if ((unsigned int)((xS32_e496 *)dvdContexts)[t1].xc != 0xfeebdaed) {
        OSReport("(newContext) Something overwrote the context magic - spinning \n");
        while (true) {
        }
    }
    *(int *)((char *)&((xE32 *)dvdContexts)[t1]) = a0;
    ((xS32_e496 *)dvdContexts)[t1].x4 = 1;
    ((xS32_e496 *)dvdContexts)[t1].x8 = 1;
    freeDvdContext++;
    if (freeDvdContext >= 4) {
        freeDvdContext = 0;
    }
    int t2 = DiFD;
    int t3 = diCommand + (freeCommandBuf << 5);
    int t4 = IOS_IoctlAsync(t2, 122, t3, 32, (int)registerBuf, 32, (int)doPrepareCoverRegisterCallback, (int)((char *)&((xE32 *)dvdContexts)[t1]));
    int v2;
    if (t4) {
        OSReport("@@@ (DVDLowPrepareCoverRegsiter) IOS_IoctlAsync returned error: %d\n", t4);
        v2 = 0;
        ((xS32_e496 *)dvdContexts)[t1].x8 = 0;
        return;
    }
    v2 = 1;
}
#endif

#ifdef NON_MATCHING
// 0x80302F8C, size 0x168. Compiles, but does not match the original code.
void DVDLowPrepareStatusRegister(int a0) {
    int v1 = freeCommandBuf + 1;
    freeCommandBuf = v1;
    if (v1 >= 4) {
        v1 = 0;
        freeCommandBuf = v1;
    }
    ((xS32_e496 *)diCommand)[v1].x0 = 149;
    int t1 = freeDvdContext;
    *(unsigned char *)&requestInProgress = 1;
    if (((xS32_e496 *)dvdContexts)[t1].x8 != 0 == 1) {
        OSReport("(newContext) ERROR: freeDvdContext.inUse (#%d) is true\n");
        OSReport("(newContext) Now spinning in infinite loop\n");
        while (true) {
        }
    }
    if ((unsigned int)((xS32_e496 *)dvdContexts)[t1].xc != 0xfeebdaed) {
        OSReport("(newContext) Something overwrote the context magic - spinning \n");
        while (true) {
        }
    }
    *(int *)((char *)&((xE32 *)dvdContexts)[t1]) = a0;
    ((xS32_e496 *)dvdContexts)[t1].x4 = 1;
    ((xS32_e496 *)dvdContexts)[t1].x8 = 1;
    freeDvdContext++;
    if (freeDvdContext >= 4) {
        freeDvdContext = 0;
    }
    int t2 = DiFD;
    int t3 = diCommand + (freeCommandBuf << 5);
    int t4 = IOS_IoctlAsync(t2, 149, t3, 32, (int)statusRegister, 32, (int)doTransactionCallback, (int)((char *)&((xE32 *)dvdContexts)[t1]));
    int v2;
    if (t4) {
        OSReport("@@@ (DVDLowPrepareStatusRegsiter) IOS_IoctlAsync returned error: %d\n", t4);
        v2 = 0;
        ((xS32_e496 *)dvdContexts)[t1].x8 = 0;
        return;
    }
    v2 = 1;
}
#endif

// 0x803030F4, size 0xC
int DVDLowGetImmBufferReg(void) {
    return diRegValCache[0];
}

// 0x80303100, size 0x8
int DVDLowUnmaskStatusInterrupts(void) {
    return 1;
}

// 0x80303108, size 0x8
int DVDLowMaskCoverInterrupt(void) {
    return 1;
}

#ifdef NON_MATCHING
// 0x80303110, size 0x164. Compiles, but does not match the original code.
void DVDLowClearCoverInterrupt(int a0) {
    int v1 = freeCommandBuf + 1;
    freeCommandBuf = v1;
    if (v1 >= 4) {
        v1 = 0;
        freeCommandBuf = v1;
    }
    ((xS32_e496 *)diCommand)[v1].x0 = 134;
    int t1 = freeDvdContext;
    *(unsigned char *)&requestInProgress = 1;
    if (((xS32_e496 *)dvdContexts)[t1].x8 != 0 == 1) {
        OSReport("(newContext) ERROR: freeDvdContext.inUse (#%d) is true\n");
        OSReport("(newContext) Now spinning in infinite loop\n");
        while (true) {
        }
    }
    if ((unsigned int)((xS32_e496 *)dvdContexts)[t1].xc != 0xfeebdaed) {
        OSReport("(newContext) Something overwrote the context magic - spinning \n");
        while (true) {
        }
    }
    *(int *)((char *)&((xE32 *)dvdContexts)[t1]) = a0;
    ((xS32_e496 *)dvdContexts)[t1].x4 = 1;
    ((xS32_e496 *)dvdContexts)[t1].x8 = 1;
    freeDvdContext++;
    if (freeDvdContext >= 4) {
        freeDvdContext = 0;
    }
    int t2 = diCommand + (freeCommandBuf << 5);
    int t3 = DiFD;
    int t4 = IOS_IoctlAsync(t3, 134, t2, 32, 0, 0, (int)doTransactionCallback, (int)((char *)&((xE32 *)dvdContexts)[t1]));
    int v2;
    if (t4) {
        OSReport("@@@ (DVDLowClearCoverInterrupt) IOS_IoctlAsync returned error: %d\n", t4);
        v2 = 0;
        ((xS32_e496 *)dvdContexts)[t1].x8 = 0;
        return;
    }
    v2 = 1;
}
#endif

// 0x80303274, size 0x8
int __DVDLowTestAlarm(void) {
    return 0;
}
