// SIBios.c
// Functions are listed in the order of the original object; the names are the original (mangled) ones.


// Functions and globals defined in other units, or later in this one
int __SITransfer(int a0, void *a1, int a2, int a3, int a4, int a5);
typedef struct xE32 { char b[32]; } xE32;
extern int Alarm[];
void OSRegisterVersion(int);
extern int Packet[];
int SIGetType(int);
void SIInterruptHandler(int, int);
void SISetSamplingRate(int);
extern int Si[];
int __OSSetInterruptHandler(int, int);
int __OSUnmaskInterrupts(int);
extern int __SIVersion;
#ifdef NON_MATCHING
void GetTypeCallback(int a0, int a1);
typedef struct xE16 { char b[16]; } xE16;
typedef struct xE4 { char b[4]; } xE4;
typedef struct xS8_7376 { int x0; int x4; } xS8_7376;
int OSDisableInterrupts(void);
int OSGetWirelessID(int);
int OSRestoreInterrupts(int);
void OSSetWirelessID(int, int);
int SITransfer(int, int, int, int, int, int, int, int);
extern int Type[];
extern int TypeCallback[];
extern int TypeTime[];
int __OSGetSystemTime(void);
extern int __PADFixBits;
#endif

// 0x8032C39C, size 0x2F4, TODO: CompleteTransfer
// 0x8032C690, size 0x3EC, TODO: SIInterruptHandler
// 0x8032CA7C, size 0xC0
void SIInit(void) {
    static int Initialized;
    if (!Initialized) {
        OSRegisterVersion(__SIVersion);
        Packet[24] = -1;
        Packet[16] = -1;
        Packet[8] = -1;
        Packet[0] = -1;
        Si[1] = 0;
        SISetSamplingRate(0);
        do {
        } while (*(volatile int *)0xcd006434 & 1);
        *(volatile int *)0xcd006434 = 0x80000000;
        __OSSetInterruptHandler(20, (int)SIInterruptHandler);
        __OSUnmaskInterrupts(2048);
        SIGetType(0);
        SIGetType(1);
        SIGetType(2);
        SIGetType(3);
        Initialized = 1;
    }
}

#ifdef NON_MATCHING
// 0x8032CB3C, size 0x1B0. Compiles, but does not match the original code.
int __SITransfer(int a0, void *a1, int a2, int a3, int a4, int a5) {
    int t1 = OSDisableInterrupts();
    if (Si[0] != -1) {
        OSRestoreInterrupts(t1);
        return 0;
    }
    *(volatile int *)0xcd006438 &= 0xf000000 >> (a0 << 3);
    unsigned int t2 = (unsigned int)(a2 + 3) >> 2;
    Si[0] = a0;
    Si[4] = a5;
    Si[2] = a4;
    Si[3] = a3;
    if (t2) {
        char *v1 = ((char *)&((xE4 *)a1)[0]);
        int v2 = 0xcd000000 + (0 << 2) + 25600;
        int i;
        int v3;
        for (i = 0; i < (int)t2; i++) {
            v3 = *(int *)v1;
            v1 += 4;
            *(int *)((char *)v2 + 0x80) = v3;
            v2 += 4;
        }
    }
    *(volatile int *)0xcd006434 = ((((((__rlwimi(*(volatile int *)0xcd006434 | 0x80000000, -a5 | a5, 31, 1, 1) & 0xff80ffff) | (((a2 & ~(~((a2 - 128) | (128 - a2)) >> 31)) & 0x7f) << 16)) & 0xffff80ff) | (((a4 & ~(~((a4 - 128) | (128 - a4)) >> 31)) & 0x7f) << 8)) & 0xfffffff9) | ((a0 & 0x3) << 1)) | 1;
    OSRestoreInterrupts(t1);
    return 1;
}
#endif

#ifdef NON_MATCHING
// 0x8032CCEC, size 0x5C. Compiles, but does not match the original code.
int SISetXY(int a0, int a1) {
    int t1 = Si[1];
    int t2 = (t1 & 0xfc0000ff) | ((a0 << 16) | (a1 << 8));
    Si[1] = t2;
    *(volatile int *)0xcd006430 = t2;
    OSRestoreInterrupts(OSDisableInterrupts());
    return t2;
}
#endif

// 0x8032CD48, size 0x8C
void AlarmHandler(int a0) {
    int t1 = (a0 - (int)Alarm) / 48;
    int t2 = *(int *)((char *)&((xE32 *)Packet)[t1]);
    if (t2 != -1) {
        int t3 = *(int *)((char *)&((xE32 *)Packet)[t1] + 0x4);
        int t4 = *(int *)((char *)&((xE32 *)Packet)[t1] + 0x8);
        int t5 = *(int *)((char *)&((xE32 *)Packet)[t1] + 0xc);
        int t6 = *(int *)((char *)&((xE32 *)Packet)[t1] + 0x10);
        int t7 = *(int *)((char *)&((xE32 *)Packet)[t1] + 0x14);
        if (__SITransfer(t2, (void *)t3, t4, t5, t6, t7)) {
            *(int *)((char *)&((xE32 *)Packet)[t1]) = -1;
        }
    }
}

// 0x8032CDD4, size 0x16C, TODO: SITransfer
#ifdef NON_MATCHING
// 0x8032CF40, size 0x2B0. Compiles, but does not match the original code.
void GetTypeCallback(int a0, int a1) {
    static int cmdFixDevice[4];
    Type[a0] = (Type[a0] & -129) | a1;
    int t1 = __OSGetSystemTime();
    int t2 = Type[a0];
    int v1;
    ((xS8_7376 *)&TypeTime)[a0].x4 = v1;
    int t3 = __PADFixBits;
    ((xS8_7376 *)&TypeTime)[a0].x0 = t1;
    __PADFixBits &= ~(0x80000000 >> a0);
    unsigned int t4 = t3 & (0x80000000 >> a0);
    if (((a1 & 15 || (unsigned int)(t2 & 0x18000000) != 0x8000000) || !(t2 & 0x80000000)) || t2 & 0x4000000) {
        OSSetWirelessID(a0, 0);
        int t5 = Type[a0];
        for (int v2 = 0; v2 < 4; v2++) {
            void (*t6)(int, int) = ((void (**)(int, int))((char *)&((xE16 *)&TypeCallback)[a0]))[v2];
            if (t6) {
                ((int *)((char *)&((xE16 *)&TypeCallback)[a0]))[v2] = 0;
                t6(a0, t5);
            }
        }
        return;
    }
    int v3 = (OSGetWirelessID(a0) & 65535) << 8;
    if (t4 && v3 & 0x100000) {
        ((int *)&cmdFixDevice)[a0] = (v3 & 0xcfff00) | 0x4e100000;
        Type[a0] = 128;
        SITransfer(a0, (int)((char *)&((xE4 *)&cmdFixDevice)[a0]), 3, (int)&Type[a0], 3, (int)GetTypeCallback, 0, 0);
        return;
    }
    if (t2 & 0x100000) {
        if ((unsigned int)(v3 & 0xcfff00) != (unsigned int)(t2 & 0xcfff00)) {
            if (!(v3 & 0x100000)) {
                v3 = (t2 & 0xcfff00) | 0x100000;
                OSSetWirelessID(a0, (v3 >> 8) & 65535);
            }
            ((int *)&cmdFixDevice)[a0] = v3 | 0x4e000000;
            Type[a0] = 128;
            SITransfer(a0, (int)((char *)&((xE4 *)&cmdFixDevice)[a0]), 3, (int)&Type[a0], 3, (int)GetTypeCallback, 0, 0);
            return;
        }
    } else {
        if (t2 & 0x40000000) {
            int t7 = (t2 & 0xcfff00) | 0x100000;
            OSSetWirelessID(a0, (t7 >> 8) & 65535);
            ((int *)&cmdFixDevice)[a0] = t7 | 0x4e000000;
            Type[a0] = 128;
            SITransfer(a0, (int)((char *)&((xE4 *)&cmdFixDevice)[a0]), 3, (int)&Type[a0], 3, (int)GetTypeCallback, 0, 0);
            return;
        }
        OSSetWirelessID(a0, 0);
    }
    int t8 = Type[a0];
    for (int v4 = 0; v4 < 4; v4++) {
        void (*t9)(int, int) = ((void (**)(int, int))((char *)&((xE16 *)&TypeCallback)[a0]))[v4];
        if (t9) {
            ((int *)((char *)&((xE16 *)&TypeCallback)[a0]))[v4] = 0;
            t9(a0, t8);
        }
    }
}
#endif

// 0x8032D1F0, size 0x1B4, TODO: SIGetType
