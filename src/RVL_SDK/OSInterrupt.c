// OSInterrupt.c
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
typedef struct OSContext { u32 gpr[32]; u32 cr, lr, ctr, xer; double fpr[32]; u32 fpscr_pad, fpscr, srr0, srr1; u16 mode, state; u32 gqr[8]; u32 psf_pad; double psf[32]; } OSContext;
typedef void (*Handler)(s16, OSContext *);

// Functions and globals defined in other units, or later in this one
OSTime OSGetTime(void);
int OSDisableInterrupts(void);
int OSRestoreInterrupts(int a0);
u32 SetInterruptMask(u32 mask, u32 current);
void __OSDispatchInterrupt(u8 exception, OSContext *context);
void ExternalInterruptHandler(int a0, int a1);
volatile u32 __PIRegs[12] : 0xcc003000;
volatile u16 __MEMRegs[64] : 0xcc004000;
volatile u16 __DSPRegs[32] : 0xcc005000;
volatile u32 __AIRegs[8] : 0xcd006c00;
volatile u32 __EXIRegs[16] : 0xcd006800;
extern void **InterruptHandlerTable;
extern u32 InterruptPrioTable[];
extern volatile s16 __OSLastInterrupt;
extern volatile OSTime __OSLastInterruptTime;
extern volatile u32 __OSLastInterruptSrr0;

// 0x803223D4, size 0x14
asm int OSDisableInterrupts(void) {
    nofralloc
    mfmsr r3
    rlwinm r4, r3, 0, 17, 15
    mtmsr r4
    extrwi r3, r3, 1, 16
    blr
}

// 0x803223E8, size 0x14
asm int OSEnableInterrupts(void) {
    nofralloc
    mfmsr r3
    ori r4, r3, 0x8000
    mtmsr r4
    extrwi r3, r3, 1, 16
    blr
}

// 0x803223FC, size 0x24
asm int OSRestoreInterrupts(int a0) {
    nofralloc
    cmpwi r3, 0x0
    mfmsr r4
    beq L_80322410
    ori r5, r4, 0x8000
    b L_80322414
L_80322410:
    rlwinm r5, r4, 0, 17, 15
L_80322414:
    mtmsr r5
    extrwi r3, r4, 1, 16
    blr
}

// 0x80322420, size 0x14
#define InterruptHandlerTable (*(int (*))&InterruptHandlerTable)
int __OSSetInterruptHandler(int a0, int a1) {
    int t1 = *(int *)((char *)InterruptHandlerTable + a0 * 4);
    *(int *)((char *)InterruptHandlerTable + a0 * 4) = a1;
    return t1;
}
#undef InterruptHandlerTable

// 0x80322434, size 0x10
#define InterruptHandlerTable (*(int (*))&InterruptHandlerTable)
int __OSGetInterruptHandler(int a0) {
    return *(int *)((char *)InterruptHandlerTable + a0 * 4);
}
#undef InterruptHandlerTable

// 0x80322444, size 0xC4
#define ExternalInterruptHandler ((void (*)())ExternalInterruptHandler)
static inline u32 MaskInterrupts(u32 global) {
    BOOL enabled;
    u32 prev, local, mask;
    enabled = OSDisableInterrupts();
    prev = *(u32 *)0x800000c4;
    local = *(u32 *)0x800000c8;
    mask = ~(prev | local) & global;
    global |= prev;
    *(u32 *)0x800000c4 = global;
    while (mask) mask = SetInterruptMask(mask, global | local);
    OSRestoreInterrupts(enabled);
    return prev;
}
void __OSInterruptInit(void) {
    InterruptHandlerTable = (void **)0x80003040;
    memset(InterruptHandlerTable, 0, 32 * sizeof(void *));
    *(u32 *)0x800000c4 = 0;
    *(u32 *)0x800000c8 = 0;
    __PIRegs[1] = 0xf0;
    *(volatile u32 *)0xcd000034 = 0x40000000;
    MaskInterrupts(0xfffffff0);
    __OSSetExceptionHandler(4, ExternalInterruptHandler);
}
#undef ExternalInterruptHandler

// 0x80322508, size 0x25C
u32 SetInterruptMask(u32 mask, u32 current) {
    u32 reg;
    switch (__cntlzw(mask)) {
    case 0: case 1: case 2: case 3: case 4:
        reg = 0;
        if (!(current & 0x80000000)) reg |= 0x1;
        if (!(current & 0x40000000)) reg |= 0x2;
        if (!(current & 0x20000000)) reg |= 0x4;
        if (!(current & 0x10000000)) reg |= 0x8;
        if (!(current & 0x08000000)) reg |= 0x10;
        __MEMRegs[14] = (u16)reg;
        mask &= ~0xf8000000;
        break;
    case 5: case 6: case 7:
        reg = __DSPRegs[5];
        reg &= ~0x1f8;
        if (!(current & 0x04000000)) reg |= 0x10;
        if (!(current & 0x02000000)) reg |= 0x40;
        if (!(current & 0x01000000)) reg |= 0x100;
        __DSPRegs[5] = (u16)reg;
        mask &= ~0x07000000;
        break;
    case 8:
        reg = __AIRegs[0];
        reg &= ~0x2c;
        if (!(current & 0x00800000)) reg |= 0x4;
        __AIRegs[0] = reg;
        mask &= ~0x00800000;
        break;
    case 9: case 10: case 11:
        reg = __EXIRegs[0];
        reg &= ~0x2c0f;
        if (!(current & 0x00400000)) reg |= 0x1;
        if (!(current & 0x00200000)) reg |= 0x4;
        if (!(current & 0x00100000)) reg |= 0x400;
        __EXIRegs[0] = reg;
        mask &= ~0x00700000;
        break;
    case 12: case 13: case 14:
        reg = __EXIRegs[5];
        reg &= ~0xc0f;
        if (!(current & 0x00080000)) reg |= 0x1;
        if (!(current & 0x00040000)) reg |= 0x4;
        if (!(current & 0x00020000)) reg |= 0x400;
        __EXIRegs[5] = reg;
        mask &= ~0x000e0000;
        break;
    case 15: case 16:
        reg = __EXIRegs[10];
        reg &= ~0xf;
        if (!(current & 0x00010000)) reg |= 0x1;
        if (!(current & 0x00008000)) reg |= 0x4;
        __EXIRegs[10] = reg;
        mask &= ~0x00018000;
        break;
    case 17: case 18: case 19: case 20: case 21: case 22: case 23: case 24: case 25: case 26: case 27:
        reg = 0xf0;
        if (!(current & 0x00004000)) reg |= 0x800;
        if (!(current & 0x00000800)) reg |= 0x8;
        if (!(current & 0x00000400)) reg |= 0x4;
        if (!(current & 0x00000200)) reg |= 0x2;
        if (!(current & 0x00000100)) reg |= 0x1;
        if (!(current & 0x00000080)) reg |= 0x100;
        if (!(current & 0x00000040)) reg |= 0x1000;
        if (!(current & 0x00002000)) reg |= 0x200;
        if (!(current & 0x00001000)) reg |= 0x400;
        if (!(current & 0x00000020)) reg |= 0x2000;
        if (!(current & 0x00000010)) reg |= 0x4000;
        __PIRegs[1] = reg;
        mask &= ~0x00007ff0;
        break;
    default: break;
    }
    return mask;
}

// 0x80322764, size 0x80
u32 __OSMaskInterrupts(u32 global) {
    BOOL enabled;
    u32 prev, local, mask;
    enabled = OSDisableInterrupts();
    prev = *(u32 *)0x800000c4;
    local = *(u32 *)0x800000c8;
    mask = ~(prev | local) & global;
    global |= prev;
    *(u32 *)0x800000c4 = global;
    while (mask) mask = SetInterruptMask(mask, global | local);
    OSRestoreInterrupts(enabled);
    return prev;
}

// 0x803227E4, size 0x80
u32 __OSUnmaskInterrupts(u32 global) {
    BOOL enabled;
    u32 prev, local, mask;
    enabled = OSDisableInterrupts();
    prev = *(u32 *)0x800000c4;
    local = *(u32 *)0x800000c8;
    mask = (prev | local) & global;
    global = prev & ~global;
    *(u32 *)0x800000c4 = global;
    while (mask) mask = SetInterruptMask(mask, global | local);
    OSRestoreInterrupts(enabled);
    return prev;
}

// 0x80322864, size 0x2A4
#define InterruptHandlerTable (*(Handler *(*))&InterruptHandlerTable)
void __OSDispatchInterrupt(u8 exception, OSContext *context) {
    u32 intsr, reg, cause, unmasked;
    u32 *prio;
    Handler handler;
    s16 interrupt;
    intsr = __PIRegs[0];
    intsr &= ~0x00010000;
    reg = __PIRegs[1];
    if (intsr == 0 || (intsr & reg) == 0) OSLoadContext(context);
    cause = 0;
    if (intsr & 0x80) {
        reg = __MEMRegs[15];
        if (reg & 0x1) cause |= 0x80000000;
        if (reg & 0x2) cause |= 0x40000000;
        if (reg & 0x4) cause |= 0x20000000;
        if (reg & 0x8) cause |= 0x10000000;
        if (reg & 0x10) cause |= 0x08000000;
    }
    if (intsr & 0x40) {
        reg = __DSPRegs[5];
        if (reg & 0x8) cause |= 0x04000000;
        if (reg & 0x20) cause |= 0x02000000;
        if (reg & 0x80) cause |= 0x01000000;
    }
    if (intsr & 0x20) {
        reg = __AIRegs[0];
        if (reg & 0x8) cause |= 0x00800000;
    }
    if (intsr & 0x10) {
        reg = __EXIRegs[0];
        if (reg & 0x2) cause |= 0x00400000;
        if (reg & 0x8) cause |= 0x00200000;
        if (reg & 0x800) cause |= 0x00100000;
        reg = __EXIRegs[5];
        if (reg & 0x2) cause |= 0x00080000;
        if (reg & 0x8) cause |= 0x00040000;
        if (reg & 0x800) cause |= 0x00020000;
        reg = __EXIRegs[10];
        if (reg & 0x2) cause |= 0x00010000;
        if (reg & 0x8) cause |= 0x00008000;
    }
    if (intsr & 0x2000) cause |= 0x20;
    if (intsr & 0x1000) cause |= 0x40;
    if (intsr & 0x400) cause |= 0x1000;
    if (intsr & 0x200) cause |= 0x2000;
    if (intsr & 0x100) cause |= 0x80;
    if (intsr & 0x8) cause |= 0x800;
    if (intsr & 0x4) cause |= 0x400;
    if (intsr & 0x2) cause |= 0x200;
    if (intsr & 0x800) cause |= 0x4000;
    if (intsr & 0x1) cause |= 0x100;
    if (intsr & 0x4000) cause |= 0x10;
    unmasked = cause & ~(*(u32 *)0x800000c4 | *(u32 *)0x800000c8);
    if (unmasked) {
        for (prio = InterruptPrioTable;; ++prio) {
            if (unmasked & *prio) {
                interrupt = (s16)__cntlzw(unmasked & *prio);
                break;
            }
        }
        handler = InterruptHandlerTable[interrupt];
        if (handler) {
            if (4 < interrupt) {
                __OSLastInterrupt = interrupt;
                __OSLastInterruptTime = OSGetTime();
                __OSLastInterruptSrr0 = context->srr0;
            }
            OSDisableScheduler();
            handler(interrupt, context);
            OSEnableScheduler();
            __OSReschedule();
            OSLoadContext(context);
        }
    }
    OSLoadContext(context);
}
#undef InterruptHandlerTable

// 0x80322B08, size 0x50
asm void ExternalInterruptHandler(int a0, int a1) {
    nofralloc
    stw r0, 0x0(r4)
    stw r1, 0x4(r4)
    stw r2, 0x8(r4)
    stmw r6, 0x18(r4)
    mfspr r0, 913
    stw r0, 0x1a8(r4)
    mfspr r0, 914
    stw r0, 0x1ac(r4)
    mfspr r0, 915
    stw r0, 0x1b0(r4)
    mfspr r0, 916
    stw r0, 0x1b4(r4)
    mfspr r0, 917
    stw r0, 0x1b8(r4)
    mfspr r0, 918
    stw r0, 0x1bc(r4)
    mfspr r0, 919
    stw r0, 0x1c0(r4)
    stwu r1, -0x8(r1)
    b __OSDispatchInterrupt
}
