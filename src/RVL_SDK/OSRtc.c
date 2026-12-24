// OSRtc.c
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
typedef struct { u16 checkSum, checkSumInv; u32 ead0, ead1, counterBias; s8 displayOffsetH; u8 ntd, language, flags; } OSSram;
typedef struct { u8 flashID[2][12]; u32 kb; u16 pad[4]; u8 dvdErrorCode, p0, flashIDCheckSum[2]; u16 gbs; u8 p1[2]; } OSSramEx;
typedef struct { u8 sram[64]; u32 offset; BOOL enabled, locked, sync; void (*callback)(void); } SramControl;

// Functions and globals defined in other units, or later in this one
int EXILock(int, int, int);
int EXISelect(int, int, int);
int EXIImm(int, void *, int, int, int);
BOOL EXISync(s32);
int EXIImmEx(int, int, int, int);
BOOL EXIDeselect(s32);
int EXIUnlock(int);
void DCInvalidateRange(void *, unsigned long);
int EXIDma(int, int, int, int, int);
int OSDisableInterrupts(void);
int OSRestoreInterrupts(int);
void WriteSramCallback(void);
BOOL UnlockSram(BOOL commit, u32 offset);
extern int Scb[];

// 0x803244D0, size 0x138
static inline void WriteSramCallback_inl1(int t1, int t2, int t3, int *t5, bool *t6) {
    if ((bool)EXILock(0, 1, (int)WriteSramCallback) == 0) {
        (*t6) = false;
    } else {
        bool v2;
        if (EXISelect(0, 1, 3) == 0) {
            EXIUnlock(0);
            v2 = false;
        } else {
            (*t5) = (t2 << 6) + 256 | 0xa0000000;
            v2 = !EXIImm(0, &(*t5), 4, 1, 0);
            int t4 = v2 | EXISync(0) == 0;
            t4 |= EXIImmEx(0, t1, t3, 1) == 0;
            t3 = t4 | EXIDeselect(0) == 0;
            EXIUnlock(0);
            v2 = t3 == 0;
        }
        (*t6) = v2;
    }
}
void WriteSramCallback(void) {
    int tmp1;
    bool v3;
    WriteSramCallback_inl1((int)(Scb[16] + (char *)Scb), Scb[16], 64 - Scb[16], &tmp1, &v3);
    Scb[19] = v3;
    if (v3) {
        Scb[16] = 64;
    }
}

// 0x80324608, size 0x200. Does not match the original code yet.
#define UnlockSram ((int (*)(int, int))UnlockSram)
static inline unsigned short __OSInitSram_inl1(int *t1) {
    return *(unsigned short *)((char *)t1 + 0x28);
}
void __OSInitSram(void) {
    int tmp1;
    int t4;
    Scb[18] = Scb[17] = 0;
    DCInvalidateRange(Scb, 64);
    bool v2;
    if (EXILock(0, 1, 0) == 0) {
        v2 = false;
    } else if (EXISelect(0, 1, 3) == 0) {
        EXIUnlock(0);
        v2 = 0;
    } else {
        tmp1 = 0x20000100;
        t4 = EXIImm(0, &tmp1, 4, 1, 0) == 0;
        t4 |= EXISync(0) == 0;
        t4 |= EXIDma(0, (int)Scb, 64, 0, 0) == 0;
        t4 |= EXISync(0) == 0;
        t4 |= EXIDeselect(0) == 0;
        EXIUnlock(0);
        v2 = t4 == 0;
    }
    Scb[19] = v2;
    Scb[16] = 64;
    t4 = OSDisableInterrupts();
    int *v3;
    if (Scb[18]) {
        OSRestoreInterrupts(t4);
        v3 = 0;
    } else {
        Scb[17] = t4;
        v3 = Scb - -5;
        Scb[18] = 1;
    }
    unsigned short v4 = __OSInitSram_inl1(v3);
    UnlockSram(0, 20);
    if ((unsigned int)(v4 & 31744) == 20480 || (unsigned int)(v4 & 192) == 192) {
        v4 = 0;
    }
    t4 = OSDisableInterrupts();
    if (Scb[18]) {
        OSRestoreInterrupts(t4);
        v3 = 0;
    } else {
        v3 = Scb + 5;
        Scb[17] = t4;
        Scb[18] = 1;
    }
    unsigned short *t2 = (unsigned short *)((char *)v3 + 0x28);
    if (v4 == *t2) {
        UnlockSram(0, 20);
        return;
    }
    *t2 = v4;
    UnlockSram(1, 20);
}
#undef UnlockSram

// 0x80324808, size 0x2E0
#define Scb (*(SramControl (*))&Scb)
#define WriteSramCallback ((void (*)(s32, void *))WriteSramCallback)
#define EXILock ((BOOL (*)(s32, u32, void (*)(s32, void *)))EXILock)
#define EXISelect ((BOOL (*)(s32, u32, u32))EXISelect)
#define EXIImm ((BOOL (*)(s32, void *, s32, u32, void *))EXIImm)
#define EXIImmEx ((BOOL (*)(s32, void *, s32, u32))EXIImmEx)
static inline BOOL WriteSram(void *buffer, u32 offset, u32 size) {
    BOOL err;
    u32 cmd;
    if (!EXILock(0, 1, WriteSramCallback)) return 0;
    if (!EXISelect(0, 1, 3)) {
        EXIUnlock(0);
        return 0;
    }
    offset <<= 6;
    cmd = 0xa0000000 | (0x100 + offset);
    err = 0;
    err |= !EXIImm(0, &cmd, 4, 1, 0);
    err |= !EXISync(0);
    err |= !EXIImmEx(0, buffer, (s32)size, 1);
    err |= !EXIDeselect(0);
    EXIUnlock(0);
    return !err;
}
BOOL UnlockSram(BOOL commit, u32 offset) {
    int d__ __attribute__((aligned(16))); (void)d__;
    u16 *p;
    if (commit) {
        if (offset == 0) {
            OSSram *sram = (OSSram *)Scb.sram;
            if (2u < (sram->flags & 3)) sram->flags &= ~3;
            sram->checkSum = sram->checkSumInv = 0;
            for (p = (u16 *)&sram->counterBias; p < (u16 *)(Scb.sram + sizeof(OSSram)); p++) {
                sram->checkSum += *p;
                sram->checkSumInv += ~*p;
            }
        }
        if (offset < Scb.offset) Scb.offset = offset;
        if (Scb.offset <= 0x14) {
            OSSramEx *sram = (OSSramEx *)(Scb.sram + sizeof(OSSram));
            if ((u32)(sram->gbs & 0x7c00) == 0x5000 || (u32)(sram->gbs & 0xc0) == 0xc0) sram->gbs = 0;
        }
        Scb.sync = WriteSram(Scb.sram + Scb.offset, Scb.offset, 0x40 - Scb.offset);
        if (Scb.sync) Scb.offset = 0x40;
    }
    Scb.locked = 0;
    OSRestoreInterrupts(Scb.enabled);
    return Scb.sync;
}
#undef Scb
#undef WriteSramCallback
#undef EXILock
#undef EXISelect
#undef EXIImm
#undef EXIImmEx

// 0x80324AE8, size 0x10
int __OSSyncSram(void) {
    return Scb[19];
}

// 0x80324AF8, size 0x124
int __OSReadROM(int a0, int a1, int a2) {
    DCInvalidateRange((void *)a0, a1);
    if (!EXILock(0, 1, 0)) {
        return 0;
    }
    if (!EXISelect(0, 1, 3)) {
        EXIUnlock(0);
        return 0;
    }
    int tmp1;
    tmp1 = a2 << 6;
    bool t1 = EXIImm(0, &tmp1, 4, 1, 0) == 0;
    int t2 = t1 | (EXISync(0) == 0);
    int t3 = t2 | (EXIDma(0, a0, a1, 0, 0) == 0);
    int t4 = t3 | (EXISync(0) == 0);
    int t5 = t4 | (EXIDeselect(0) == 0);
    EXIUnlock(0);
    bool t6 = t5 == 0;
    return t6;
}

// 0x80324C1C, size 0x78
#define UnlockSram ((int (*)(int, int))UnlockSram)
int OSGetWirelessID(int a0) {
    int t1 = OSDisableInterrupts();
    int *v1;
    if (Scb[18]) {
        OSRestoreInterrupts(t1);
        v1 = 0;
    } else {
        Scb[17] = t1;
        Scb[18] = 1;
        v1 = Scb + 5;
    }
    unsigned short t2 = *(unsigned short *)((char *)v1 + a0 * 2 + 0x1c);
    UnlockSram(0, 20);
    return t2;
}
#undef UnlockSram

// 0x80324C94, size 0x9C
#define UnlockSram ((int (*)(int, int))UnlockSram)
void OSSetWirelessID(int a0, int a1) {
    int t1 = OSDisableInterrupts();
    int *v1;
    if (Scb[18]) {
        OSRestoreInterrupts(t1);
        v1 = 0;
    } else {
        Scb[17] = t1;
        Scb[18] = 1;
        v1 = Scb + 5;
    }
    if ((unsigned int)a1 != *(unsigned short *)((char *)v1 + a0 * 2 + 0x1c)) {
        *(unsigned short *)((char *)v1 + a0 * 2 + 0x1c) = a1;
        UnlockSram(1, 20);
    } else {
        UnlockSram(0, 20);
    }
}
#undef UnlockSram

// 0x80324D30, size 0x11C
bool __OSGetRTCFlags(void *a0) {
    if (false == EXILock(0, 1, 0)) {
        return 0;
    }
    if (!EXISelect(0, 1, 3)) {
        EXIUnlock(0);
        return 0;
    }
    int tmp1 = 0x21000800;
    int t1 = EXIImm(0, &tmp1, 4, 1, 0) == 0;
    t1 |= EXISync(0) == 0;
    t1 |= EXIImm(0, &tmp1, 4, 0, 0) == 0;
    t1 |= EXISync(0) == 0;
    t1 |= EXIDeselect(0) == 0;
    EXIUnlock(0);
    *(int *)a0 = tmp1;
    return t1 == 0;
}

// 0x80324E4C, size 0x110
int __OSClearRTCFlags(void) {
    int tmp2;
    int tmp1;
    tmp1 = 0;
    int v4;
    if (!EXILock(0, 1, 0)) {
        v4 = 0;
    } else {
        int v3;
        if (!EXISelect(0, 1, 3)) {
            EXIUnlock(0);
            v3 = 0;
        } else {
            tmp2 = 0xa1000800;
            bool t1 = EXIImm(0, &tmp2, 4, 1, 0) == 0;
            int t2 = t1 | (EXISync(0) == 0);
            int t3 = t2 | (EXIImm(0, &tmp1, 4, 1, 0) == 0);
            int t4 = t3 | (EXISync(0) == 0);
            int t5 = t4 | (EXIDeselect(0) == 0);
            EXIUnlock(0);
            bool t6 = t5 == 0;
            v3 = t6;
        }
        v4 = v3;
    }
    return v4;
}
