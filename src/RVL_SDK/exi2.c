// exi2.c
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
BOOL EXIImm(s32, void *, s32, u32, void *);
BOOL EXISync(s32);
BOOL EXILock(s32, u32, void *);
BOOL EXISelect(s32, u32, u32);
BOOL EXIDeselect(s32);
BOOL EXIUnlock(s32);
int __OSMaskInterrupts(int);
BOOL __EXI2Imm(void *buf, s32 len, u32 write);
EXIRegs __EXIRegs[3] : 0xcd006800;

// 0x80346350, size 0x2E8
static inline void Wait2(void) { while (__EXIRegs[2].r[3] & 1) ; }
static inline void Sel2(void) { u32 v = __EXIRegs[2].r[0]; v &= 0x405; v |= 0xc0; __EXIRegs[2].r[0] = v; }
static inline void Desel2(void) { u32 v = __EXIRegs[2].r[0]; __EXIRegs[2].r[0] = v & 0x405; }
BOOL __EXI2Imm(void *buf, s32 len, u32 write) {
    u32 v;
    int i;
    if (write) {
        v = 0;
        for (i = 0; i < len; i++) v |= ((u8 *)buf)[i] << ((3 - i) * 8);
        __EXIRegs[2].r[4] = v;
    }
    __EXIRegs[2].r[3] = (write << 2) | 1 | ((len - 1) << 4);
    Wait2();
    if (!write) {
        v = __EXIRegs[2].r[4];
        for (i = 0; i < len; i++) *((u8 *)buf)++ = (u8)(v >> ((3 - i) * 8));
    }
    return 1;
}

// 0x80346638, size 0xBC
#define __EXI2Imm ((int (*)(void *, int, int))__EXI2Imm)
void __DBEXIInit(void) {
    __OSMaskInterrupts(0x18000);
    do {
    } while ((unsigned int)(*(volatile int *)0xcd006834 & 1) == 1);
    *(volatile int *)0xcd006828 = 0;
    int tmp2;
    tmp2 = 0xb4000000;
    int tmp1;
    tmp1 = 0xd4000000;
    *(volatile int *)0xcd006828 = (*(volatile int *)0xcd006828 & 1029) | 192;
    __EXI2Imm(&tmp2, 4, 1);
    do {
    } while (*(volatile int *)0xcd006834 & 1);
    __EXI2Imm(&tmp1, 4, 1);
    do {
    } while (*(volatile int *)0xcd006834 & 1);
    *(volatile int *)0xcd006828 &= 1029;
}
#undef __EXI2Imm

// 0x803466F4, size 0x124
BOOL __DBEXIReadReg(u32 cmd, void *buf, s32 len) {
    BOOL err = 0;
    u32 data = 0;
    Sel2();
    err |= !__EXI2Imm(&cmd, 4, 1);
    Wait2();
    err |= !__EXI2Imm(&data, 4, 0);
    Wait2();
    Desel2();
    switch (len) {
    case 1:
        *(u8 *)buf = (u8)(data >> 24);
        break;
    case 2:
        *(u16 *)buf = (u16)(((data >> 24) & 0xff) | ((data >> 8) & 0xff00));
        break;
    default:
        *(u32 *)buf = SWAP32(data);
        break;
    }
    return !err;
}

// 0x80346818, size 0x104
BOOL __DBEXIWriteReg(u32 cmd, const void *buf, s32 len) {
    u32 data;
    BOOL err;
    switch (len) {
    case 1:
        data = *(u8 *)buf << 24;
        break;
    case 2:
        data = ((*(u16 *)buf & 0xff) << 24) | ((*(u16 *)buf & 0xff00) << 8);
        break;
    default:
        data = SWAP32(*(u32 *)buf);
        break;
    }
    Sel2();
    err = !__EXI2Imm(&cmd, 4, 1);
    Wait2();
    err |= !__EXI2Imm(&data, 4, 1);
    Wait2();
    Desel2();
    return !err;
}

// 0x8034691C, size 0xE0
BOOL __DBEXIReadRam(u32 cmd, void *buf, s32 len) {
    BOOL err;
    u32 *p = (u32 *)buf;
    u32 data;
    Sel2();
    err = !__EXI2Imm(&cmd, 4, 1);
    Wait2();
    while (len > 0) {
        err |= !__EXI2Imm(&data, 4, 0);
        Wait2();
        *p++ = data;
        len -= 4;
    }
    Desel2();
    return !err;
}

// 0x803469FC, size 0xE0
BOOL __DBEXIWriteRam(u32 cmd, const void *buf, s32 len) {
    BOOL err;
    u32 *p = (u32 *)buf;
    u32 data;
    Sel2();
    err = !__EXI2Imm(&cmd, 4, 1);
    Wait2();
    while (len > 0) {
        data = *p++;
        err |= !__EXI2Imm(&data, 4, 1);
        Wait2();
        len -= 4;
    }
    Desel2();
    return !err;
}
