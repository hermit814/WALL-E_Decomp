// OSError.c
// Functions are listed in the order of the original object; the names are the original (mangled) ones.

typedef struct __va_list_struct {
    char gpr;
    char fpr;
    char reserved[2];
    char *input_arg_area;
    char *reg_save_area;
} __va_list_struct;


// Functions and globals defined in other units, or later in this one
typedef struct xS128_fbfe { int x0; int x4; int x8; int xc; int x10; int x14; int x18; int x1c; int x20; int x24; int x28; int x2c; int x30; int x34; int x38; int x3c; int x40; int x44; int x48; int x4c; int x50; int x54; int x58; int x5c; int x60; int x64; int x68; int x6c; int x70; int x74; int x78; int x7c; } xS128_fbfe;
int OSDisableInterrupts(void);
int OSRestoreInterrupts(int);
int PPCMffpscr(void);
int PPCMfmsr(void);
void PPCMtfpscr(int);
void PPCMtmsr(int);
extern int __OSErrorTable[];
extern int __OSFpscrEnableBits;
int vprintf(const char *, void *);
#ifdef NON_MATCHING
void OSReport(const char *a0, ...);
void *OSGetStackPointer(void);
void PPCHalt(void);
#endif

// 0x8031ECE0, size 0x8C
void OSReport(const char *a0, ...) {
    __va_list_struct ap;
    __builtin_va_info(&ap);
    vprintf(a0, &ap);
}

#ifdef NON_MATCHING
// 0x8031ED6C, size 0x12C. Compiles, but does not match the original code.
void OSPanic(int a0, int a1, const char *a2, ...) {
    __va_list_struct tmp1;
    OSDisableInterrupts();
    __builtin_va_info(&tmp1);
    vprintf(a2, &tmp1);
    OSReport(" in \"%s\" on line %d.\n", a0, a1);
    OSReport("\nAddress:      Back Chain    LR Save\n");
    unsigned int v2 = 0;
    void *v3 = OSGetStackPointer();
    while (v3 && (unsigned int)(int)v3 != 0xffffffff && v2 < 16) {
        OSReport("0x%08x:   0x%08x    0x%08x\n", v3, *(int *)v3, *(int *)((char *)v3 + 0x4));
        v2++;
        v3 = *(void **)v3;
    }
    PPCHalt();
}
#endif

// 0x8031EE98, size 0x288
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

// 0x8031F120, size 0x2F0, TODO: __OSUnhandledException
