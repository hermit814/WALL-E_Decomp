// ai.c
// Functions are listed in the order of the original object; the names are the original (mangled) ones.


// Functions and globals defined in other units, or later in this one
int OSDisableInterrupts(void);
int OSRestoreInterrupts(int);
extern int __AID_Callback;
extern int __AI_init_flag;
#ifdef NON_MATCHING
void __AIDHandler(int a0, int a1);
void OSClearContext(void *);
void OSRegisterVersion(int);
void OSSetCurrentContext(void *);
void __AICallbackStackSwitch(int);
extern int __AID_Active;
extern int __AIVersion;
void __AI_SRC_INIT(void);
extern int __CallbackStack;
int __OSSetInterruptHandler(int, int);
int __OSUnmaskInterrupts(int);
extern int bound_32KHz;
extern int bound_48KHz;
extern int buffer;
extern int max_wait;
extern int min_wait;
#endif

// 0x802C5AEC, size 0x44
int AIRegisterDMACallback(int a0) {
    int t1 = __AID_Callback;
    int t2 = OSDisableInterrupts();
    __AID_Callback = a0;
    OSRestoreInterrupts(t2);
    return t1;
}

// 0x802C5B30, size 0x7C
void AIInitDMA(int a0, int a1) {
    int t1 = OSDisableInterrupts();
    *(unsigned short *)((char *)0xcc000000 + 0x5030) = (*(unsigned short *)((char *)0xcc000000 + 0x5030) & 0xffffe000) | ((unsigned int)a0 >> 16);
    *(unsigned short *)((char *)0xcc000000 + 0x5032) = (*(unsigned short *)((char *)0xcc000000 + 0x5032) & 0xffff001f) | (unsigned short)a0;
    *(unsigned short *)((char *)0xcc000000 + 0x5036) = (*(unsigned short *)((char *)0xcc000000 + 0x5036) & 0xffff8000) | ((a1 >> 5) & 65535);
    OSRestoreInterrupts(t1);
}

// 0x802C5BAC, size 0x14
void AIStartDMA(void) {
    *(unsigned short *)((char *)0xcc000000 + 0x5036) = *(unsigned short *)((char *)0xcc000000 + 0x5036) | 32768;
}

// 0x802C5BC0, size 0x14
void AIStopDMA(void) {
    *(unsigned short *)((char *)0xcc000000 + 0x5036) = *(unsigned short *)((char *)0xcc000000 + 0x5036) & 32767;
}

// 0x802C5BD4, size 0x10
int AIGetDMABytesLeft(void) {
    return (*(unsigned short *)((char *)0xcc000000 + 0x503a) & 32767) << 5;
}

#ifdef NON_MATCHING
// 0x802C5BE4, size 0x18. Compiles, but does not match the original code.
int AIGetDMAStartAddr(void) {
    return ((*(volatile unsigned short *)0xcc005032 & 65504) & 0xe000ffff) | ((*(volatile unsigned short *)0xcc005030 & 0x1fff) << 16);
}
#endif

// 0x802C5BFC, size 0x10
int AIGetDMALength(void) {
    return (*(unsigned short *)((char *)0xcc000000 + 0x5036) & 32767) << 5;
}

// 0x802C5C0C, size 0x8
int AICheckInit(void) {
    return __AI_init_flag;
}

#ifdef NON_MATCHING
// 0x802C5C14, size 0x180. Compiles, but does not match the original code.
void AIInit(void *a0) {
    if (__AI_init_flag != 1) {
        OSRegisterVersion(__AIVersion);
        unsigned int t1 = (unsigned int)*(int *)0x800000f8 >> 2;
        bound_32KHz = 0;
        bound_48KHz = 0;
        min_wait = 0;
        max_wait = 0;
        buffer = 0;
        (&bound_32KHz)[1] = t1 / 0x1e848 * 31524 / 8000;
        (&bound_48KHz)[1] = t1 / 0x1e848 * 42024 / 8000;
        (&min_wait)[1] = t1 / 0x1e848 * 42000 / 8000;
        (&max_wait)[1] = t1 / 0x1e848 * 63000 / 8000;
        (&buffer)[1] = t1 / 0x1e848 * 3000 / 8000;
        *(volatile int *)0xcd006c00 &= -22;
        *(volatile int *)0xcd006c04 = 0;
        *(volatile int *)0xcd006c0c = 0;
        *(volatile int *)0xcd006c00 = (*(volatile int *)0xcd006c00 & -33) | 32;
        if (((*(volatile int *)0xcd006c00 >> 6) & 1) ^ 1) {
            *(volatile int *)0xcd006c00 &= -65;
            int t2 = OSDisableInterrupts();
            __AI_SRC_INIT();
            *(volatile int *)0xcd006c00 |= 64;
            OSRestoreInterrupts(t2);
        }
        __AID_Callback = 0;
        __CallbackStack = (int)a0;
        __OSSetInterruptHandler(5, (int)__AIDHandler);
        __OSUnmaskInterrupts(0x4000000);
        __AI_init_flag = 1;
    }
}
#endif

#ifdef NON_MATCHING
// 0x802C5D94, size 0xA8. Compiles, but does not match the original code.
void __AIDHandler(int a0, int a1) {
    int tmp1[181];
    *(volatile unsigned short *)0xcc00500a = (*(volatile unsigned short *)0xcc00500a & -161) | 8;
    OSClearContext(tmp1);
    OSSetCurrentContext(tmp1);
    int t1 = __AID_Callback;
    if (t1 && !__AID_Active) {
        __AID_Active = 1;
        if (__CallbackStack) {
            __AICallbackStackSwitch(t1);
        } else {
            ((void (*)(int))t1)(t1);
        }
        __AID_Active = 0;
    }
    OSClearContext(tmp1);
    OSSetCurrentContext((void *)a1);
}
#endif

// 0x802C5E3C, size 0x64, TODO: __AICallbackStackSwitch
// 0x802C5EA0, size 0x1C4, TODO: __AI_SRC_INIT
