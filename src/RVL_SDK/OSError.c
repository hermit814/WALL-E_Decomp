// OSError.c
// Functions are listed in the order of the original object.

typedef struct __va_list_struct {
    char gpr;
    char fpr;
    char reserved[2];
    char *input_arg_area;
    char *reg_save_area;
} __va_list_struct;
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
typedef struct { char gpr, fpr, reserved[2]; char *input_arg_area, *reg_save_area; } __va_list[1];
#define va_start(ap, fmt) ((void)fmt, __builtin_va_info(&ap))
typedef struct OSContext { u32 gpr[32]; u32 cr, lr, ctr, xer; double fpr[32]; u32 fpscr_pad, fpscr, srr0, srr1; u16 mode, state; u32 gqr[8]; u32 psf_pad; double psf[32]; } OSContext;
typedef void (*OSErrorHandler)(u16, OSContext *, ...);
#define FPUCTX (*(OSContext **)0x800000d8)
typedef struct xS128_fbfe { int x0; int x4; int x8; int xc; int x10; int x14; int x18; int x1c; int x20; int x24; int x28; int x2c; int x30; int x34; int x38; int x3c; int x40; int x44; int x48; int x4c; int x50; int x54; int x58; int x5c; int x60; int x64; int x68; int x6c; int x70; int x74; int x78; int x7c; } xS128_fbfe;

// Functions and globals defined in other units, or later in this one
int vprintf(const char *, __va_list);
u32 OSGetStackPointer(void);
OSTime OSGetTime(void);
int OSDisableInterrupts(void);
int OSRestoreInterrupts(int);
int PPCMffpscr(void);
int PPCMfmsr(void);
void PPCMtfpscr(int);
void PPCMtmsr(int);
void OSReport(const char *a0, ...);
extern OSErrorHandler __OSErrorTable[17];
extern volatile s16 __OSLastInterrupt;
extern volatile OSTime __OSLastInterruptTime;
extern volatile u32 __OSLastInterruptSrr0;
volatile u16 __DSPRegs[32] : 0xcc005000;
volatile u32 __DIRegs[8] : 0xcd006000;
extern int __OSFpscrEnableBits;

// 0x8031ECE0, size 0x8C
#define vprintf ((int (*)(const char *, void *))vprintf)
void OSReport(const char *a0, ...) {
    __va_list_struct ap;
    __builtin_va_info(&ap);
    vprintf(a0, &ap);
}
#undef vprintf

// 0x8031ED6C, size 0x12C
void OSPanic(const char *file, int line, const char *msg, ...) {
    __va_list marker;
    u32 i;
    u32 *p;
    OSDisableInterrupts();
    va_start(marker, msg);
    vprintf(msg, marker);
    OSReport(" in \"%s\" on line %d.\n", file, line);
    OSReport("\nAddress:      Back Chain    LR Save\n");
    for (i = 0, p = (u32 *)OSGetStackPointer(); p && (u32)p != 0xffffffff && i++ < 16; p = (u32 *)*p) {
        OSReport("0x%08x:   0x%08x    0x%08x\n", p, p[0], p[1]);
    }
    PPCHalt();
}

// 0x8031EE98, size 0x288
#define __OSErrorTable (*(int (*)[])&__OSErrorTable)
int OSSetErrorHandler(int a0, int a1) {
    int t4;
    int t2;
    unsigned int t1 = OSDisableInterrupts();
    t2 = __OSErrorTable[a0 & 65535];
    __OSErrorTable[a0 & 65535] = a1;
    if ((unsigned int)a0 == 16) {
        int t3 = PPCMfmsr();
        PPCMtmsr(t3 | 8192);
        t4 = PPCMffpscr();
        int v4;
        int v2;
        if (a1) {
            void *v1 = *(void **)0x800000dc;
            while (v1) {
                *(int *)((char *)v1 + 0x19c) |= 2304;
                if (!(*(unsigned short *)((char *)v1 + 0x1a2) & 1)) {
                    *(unsigned short *)((char *)v1 + 0x1a2) |= 1;
                    int i;
                    char *t5 = (char *)v1;
                    for (i = 0; i < 2; i++) {
                        xS128_fbfe *t6 = (xS128_fbfe *)(t5 + 0x90);
                        xS128_fbfe *t7 = t6 + i;
                        t7->x4 = -1;
                        t7->x0 = -1;
                        xS128_fbfe *t8 = &((xS128_fbfe *)(t5 + 0x1c8))[i];
                        t8->x4 = -1;
                        t8->x0 = -1;
                        t7->xc = -1;
                        t7->x8 = -1;
                        t8->xc = -1;
                        t8->x8 = -1;
                        t7->x14 = -1;
                        t7->x10 = -1;
                        t8->x14 = -1;
                        t7->x1c = t8->x10 = -1;
                        t7->x18 = -1;
                        t8->x1c = -1;
                        t8->x18 = -1;
                        t7->x24 = -1;
                        t7->x20 = -1;
                        t8->x24 = -1;
                        t8->x20 = -1;
                        t7->x2c = -1;
                        t7->x28 = -1;
                        t8->x2c = -1;
                        t8->x28 = -1;
                        t7->x34 = -1;
                        t7->x30 = -1;
                        t8->x34 = -1;
                        t8->x30 = -1;
                        t7->x3c = -1;
                        t7->x38 = -1;
                        t8->x3c = -1;
                        t8->x38 = -1;
                        t7->x44 = -1;
                        t8->x44 = t7->x40 = -1;
                        t8->x40 = -1;
                        t7->x4c = -1;
                        t7->x48 = -1;
                        t8->x4c = -1;
                        t8->x48 = -1;
                        t7->x54 = -1;
                        t7->x50 = -1;
                        t8->x54 = -1;
                        t8->x50 = -1;
                        t7->x5c = -1;
                        t7->x58 = -1;
                        t8->x5c = -1;
                        t8->x58 = -1;
                        t7->x64 = -1;
                        t7->x60 = -1;
                        t8->x64 = -1;
                        t8->x60 = -1;
                        t7->x6c = -1;
                        t7->x68 = -1;
                        t8->x6c = -1;
                        t8->x68 = -1;
                        t7->x74 = -1;
                        t7->x70 = -1;
                        t8->x74 = -1;
                        t8->x70 = -1;
                        t7->x7c = -1;
                        t7->x78 = -1;
                        t8->x7c = -1;
                        t8->x78 = -1;
                    }
                    *(int *)((char *)v1 + 0x194) = 4;
                }
                *(int *)((char *)v1 + 0x194) = (*(int *)((char *)v1 + 0x194) | __OSFpscrEnableBits & 248) & 0x6005f8ff;
                v1 = *(void **)((char *)v1 + 0x2fc);
            }
            v2 = t4 | __OSFpscrEnableBits & 248;
            v4 = t3 | 2304;
        } else {
            void *v3 = *(void **)0x800000dc;
            while (v3) {
                *(int *)((char *)v3 + 0x19c) &= -2305;
                *(int *)((char *)v3 + 0x194) = (int)(*(int *)((char *)v3 + 0x194) & -249) & 0x6005f8ff;
                v3 = *(void **)((char *)v3 + 0x2fc);
            }
            v2 = t4 & -249;
            v4 = t3 & -2305;
        }
        PPCMtfpscr(v2 & 0x6005f8ff);
        PPCMtmsr(v4);
    }
    OSRestoreInterrupts(t1);
    return t2;
}
#undef __OSErrorTable

// 0x8031F120, size 0x2F0
void __OSUnhandledException(u8 exception, OSContext *context, u32 dsisr, u32 dar) {
    OSTime now;
    now = OSGetTime();
    if (!(context->srr1 & 2)) {
        OSReport("Non-recoverable Exception %d", exception);
    } else {
        if (exception == 6 && (context->srr1 & 0x100000) && __OSErrorTable[16] != 0) {
            u32 fpscr, msr;
            exception = 16;
            msr = PPCMfmsr();
            PPCMtmsr(msr | 0x2000);
            if (FPUCTX) OSSaveFPUContext(FPUCTX);
            fpscr = PPCMffpscr();
            fpscr &= 0x6005f8ff;
            PPCMtfpscr(fpscr);
            PPCMtmsr(msr);
            if (FPUCTX == context) {
                OSDisableScheduler();
                __OSErrorTable[exception](exception, context, dsisr, dar);
                context->srr1 &= ~0x2000;
                FPUCTX = 0;
                context->fpscr &= 0x6005f8ff;
                OSEnableScheduler();
                __OSReschedule();
            } else {
                context->srr1 &= ~0x2000;
                FPUCTX = 0;
            }
            OSLoadContext(context);
        }
        if (__OSErrorTable[exception]) {
            OSDisableScheduler();
            __OSErrorTable[exception](exception, context, dsisr, dar);
            OSEnableScheduler();
            __OSReschedule();
            OSLoadContext(context);
        }
        if (exception == 8) OSLoadContext(context);
        OSReport("Unhandled Exception %d", exception);
    }
    OSReport("\n");
    OSDumpContext(context);
    OSReport("\nDSISR = 0x%08x                   DAR  = 0x%08x\n", dsisr, dar);
    OSReport("TB = 0x%016llx\n", now);
    switch (exception) {
    case 2:
        OSReport("\nInstruction at 0x%x (read from SRR0) attempted to access invalid address 0x%x (read from DAR)\n", context->srr0, dar);
        break;
    case 3:
        OSReport("\nAttempted to fetch instruction from invalid address 0x%x (read from SRR0)\n", context->srr0);
        break;
    case 5:
        OSReport("\nInstruction at 0x%x (read from SRR0) attempted to access unaligned address 0x%x (read from DAR)\n", context->srr0, dar);
        break;
    case 6:
        OSReport("\nProgram exception : Possible illegal instruction/operation at or around 0x%x (read from SRR0)\n", context->srr0, dar);
        break;
    case 15:
        OSReport("\n");
        OSReport("AI DMA Address =   0x%04x%04x\n", __DSPRegs[24], __DSPRegs[25]);
        OSReport("ARAM DMA Address = 0x%04x%04x\n", __DSPRegs[16], __DSPRegs[17]);
        OSReport("DI DMA Address =   0x%08x\n", __DIRegs[5]);
        break;
    }
    OSReport("\nLast interrupt (%d): SRR0 = 0x%08x  TB = 0x%016llx\n", __OSLastInterrupt, __OSLastInterruptSrr0, __OSLastInterruptTime);
    PPCHalt();
}
