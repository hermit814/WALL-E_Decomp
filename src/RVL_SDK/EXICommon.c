// EXICommon.c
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
BOOL __EXI2Imm(void *, s32, u32);
EXIRegs __EXIRegs[3] : 0xcd006800;

// 0x803058A8, size 0x18C
static inline void Wait2(void) { while (__EXIRegs[2].r[3] & 1) ; }
static inline void Sel2(void) { u32 v = __EXIRegs[2].r[0]; v &= 0x405; v |= 0xc0; __EXIRegs[2].r[0] = v; }
static inline void Desel2(void) { u32 v = __EXIRegs[2].r[0]; __EXIRegs[2].r[0] = v & 0x405; }
BOOL EXIWriteReg(s32 chan, u32 dev, u32 cmd, const void *buf, s32 len) {
    BOOL err;
    u32 data;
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
    err = !EXILock(chan, dev, 0);
    if (err) return 0;
    err |= !EXISelect(chan, dev, 4);
    if (err) {
        EXIUnlock(chan);
        return 0;
    }
    err |= !EXIImm(chan, &cmd, 4, 1, 0);
    err |= !EXISync(chan);
    err |= !EXIImm(chan, &data, 4, 1, 0);
    err |= !EXISync(chan);
    err |= !EXIDeselect(chan);
    err |= !EXIUnlock(chan);
    return !err;
}
