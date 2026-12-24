// euart.c
// Functions are listed in the order of the original object.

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
typedef struct { volatile u32 r[5]; } EXIRegs;
#define SWAP32(x) ((((x) << 24) & 0xff000000) | (((x) << 8) & 0xff0000) | ((((x) >> 24) & 0xff) | (((x) >> 8) & 0xff00)))

// Functions and globals defined in other units, or later in this one
u32 OSGetConsoleType(void);
BOOL EXIImm(s32, void *, s32, u32, void *);
BOOL EXISync(s32);
BOOL EXILock(s32, u32, void *);
BOOL EXISelect(s32, u32, u32);
BOOL EXIDeselect(s32);
BOOL EXIUnlock(s32);
BOOL __EXI2Imm(void *, s32, u32);
int EXIWriteReg(int, int, int, void *, int);
int OSDisableInterrupts(void);
int OSRestoreInterrupts(int);
int EUARTInit(void);
extern u32 Enabled;
EXIRegs __EXIRegs[3] : 0xcd006800;
extern const u32 __EXIFreq;
extern u32 __EUARTLastErrorCode;
extern BOOL __EUARTInitialized;
extern int __EUARTSendStop;

// 0x80303970, size 0xFC
#define OSGetConsoleType ((int (*)(void))OSGetConsoleType)
#define __EUARTLastErrorCode (*(int (*))&__EUARTLastErrorCode)
int EUARTInit(void) {
    int v5;
    if (__EUARTInitialized) {
        v5 = 1;
    } else {
        int v4;
        if (!(OSGetConsoleType() & 0x10000000)) {
            __EUARTLastErrorCode = 2;
            v4 = 0;
        } else {
            int t1 = OSDisableInterrupts();
            int tmp1;
            *((unsigned char *)&tmp1) = 242;
            int v3;
            if (!EXIWriteReg(0, 1, 0xb0000000, &tmp1, 1)) {
                __EUARTLastErrorCode = 5;
                OSRestoreInterrupts(t1);
                v3 = 0;
            } else {
                *((unsigned char *)&tmp1) = 243;
                int v2;
                if (!EXIWriteReg(0, 1, 0xb0000000, &tmp1, 1)) {
                    __EUARTLastErrorCode = 5;
                    OSRestoreInterrupts(t1);
                    v2 = 0;
                } else {
                    OSRestoreInterrupts(t1);
                    __EUARTInitialized = 1;
                    __EUARTLastErrorCode = 0;
                    __EUARTSendStop = 0;
                    v2 = 1;
                }
                v3 = v2;
            }
            v4 = v3;
        }
        v5 = v4;
    }
    return v5;
}
#undef OSGetConsoleType
#undef __EUARTLastErrorCode

// 0x80303A6C, size 0x48
u32 InitializeUART(u32 baud) {
    if (!(OSGetConsoleType() & 0x10000000)) {
        Enabled = 0;
        return 2;
    } else {
        Enabled = 0xa5ff005a;
        return 0;
    }
}

// 0x80303AB4, size 0x22C
static inline void Wait2(void) { while (__EXIRegs[2].r[3] & 1) ; }
static inline void Sel2(void) { u32 v = __EXIRegs[2].r[0]; v &= 0x405; v |= 0xc0; __EXIRegs[2].r[0] = v; }
static inline void Desel2(void) { u32 v = __EXIRegs[2].r[0]; __EXIRegs[2].r[0] = v & 0x405; }
static inline int QueueLength(u32 freq) {
    u32 cmd, data;
    if (!EXISelect(0, 1, freq)) return -1;
    cmd = 0x30000100;
    EXIImm(0, &cmd, 4, 1, 0);
    EXISync(0);
    EXIImm(0, &data, 4, 0, 0);
    EXISync(0);
    EXIDeselect(0);
    return 32 - ((data >> 24) & 0x3f);
}
u32 WriteUARTN(void *buf, u32 len) {
    u32 freq;
    u32 cmd;
    char *ptr;
    int qLen;
    u32 data;
    u32 error;
    if (Enabled != 0xa5ff005a) return 2;
    if (!__EUARTInitialized && !EUARTInit()) return 2;
    if (!__EUARTInitialized) {
        __EUARTLastErrorCode = 1;
        return 2;
    }
    if (!EXILock(0, 1, 0)) return 0;
    for (ptr = (char *)buf; ptr - (char *)buf < len; ptr++) {
        if (*ptr == '\n') *ptr = '\r';
    }
    error = 0;
    cmd = 0xb0000100;
    freq = __EXIFreq;
    while (len) {
        qLen = QueueLength(freq);
        if (qLen < 0) {
            error = 3;
            break;
        }
        if (qLen != 32) continue;
        if (!EXISelect(0, 1, freq)) {
            error = 3;
            break;
        }
        EXIImm(0, &cmd, 4, 1, 0);
        EXISync(0);
        while (qLen > 0 && len) {
            data = *(u8 *)buf << 24;
            EXIImm(0, &data, 4, 1, 0);
            EXISync(0);
            buf = (u8 *)buf + 1;
            qLen--;
            len--;
        }
        EXIDeselect(0);
    }
    EXIUnlock(0);
    return error;
}
