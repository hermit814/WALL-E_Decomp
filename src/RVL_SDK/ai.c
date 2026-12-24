// ai.c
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
typedef struct OSContext { u32 b[178]; } OSContext;
void OSClearContext(OSContext *);
void OSSetCurrentContext(OSContext *);
void __OSSetInterruptHandler(s16, void (*)(s16, OSContext *));
u32 __OSUnmaskInterrupts(u32);
void OSRegisterVersion(const char *);
typedef void (*AIDCallback)(void);
OSTime OSGetTime(void);
volatile u16 __DSPRegs[] : 0xCC005000;
volatile u32 __AIRegs[] : 0xCD006C00;
u32 __OSBusClock : 0x800000F8;
#define OS_TIMER (__OSBusClock / 4)
#define NsToTicks(ns) (((ns) * (OS_TIMER / 125000)) / 8000)
const char *__AIVersion = "<< RVL_SDK - AI \trelease build: Aug  8 2007 01:58:12 (0x4199_60831) >>";
static AIDCallback __AID_Callback;
static u8 *__CallbackStack;
static u8 *__OldStack;
static volatile BOOL __AID_Active;
static BOOL __AI_init_flag;
static OSTime bound_32KHz;
static OSTime bound_48KHz;
static OSTime min_wait;
static OSTime max_wait;
static OSTime buffer;
static void __AIDHandler(s16 irq, OSContext *context);
static void __AICallbackStackSwitch(register AIDCallback cb);
static void __AI_SRC_INIT(void);

// 0x802C5AEC, size 0x44
AIDCallback AIRegisterDMACallback(AIDCallback callback) {
    BOOL e;
    AIDCallback ret = __AID_Callback;
    e = OSDisableInterrupts();
    __AID_Callback = callback;
    OSRestoreInterrupts(e);
    return ret;
}

// 0x802C5B30, size 0x7C
void AIInitDMA(u32 start, u32 length) {
    BOOL e;
    e = OSDisableInterrupts();
    __DSPRegs[24] = (u16)((__DSPRegs[24] & ~0x1fff) | (start >> 16));
    __DSPRegs[25] = (u16)((__DSPRegs[25] & ~0xffe0) | (0xffff & start));
    __DSPRegs[27] = (u16)((__DSPRegs[27] & ~0x7fff) | (u16)((length >> 5) & 0xffff));
    OSRestoreInterrupts(e);
}

// 0x802C5BAC, size 0x14
void AIStartDMA(void) {
    __DSPRegs[27] |= 0x8000;
}

// 0x802C5BC0, size 0x14
void AIStopDMA(void) {
    __DSPRegs[27] &= ~0x8000;
}

// 0x802C5BD4, size 0x10
u32 AIGetDMABytesLeft(void) {
    return (__DSPRegs[29] & 0x7fff) << 5;
}

// 0x802C5BE4, size 0x18
u32 AIGetDMAStartAddr(void) {
    return ((__DSPRegs[24] & 0x1fff) << 16) | (__DSPRegs[25] & 0xffe0);
}

// 0x802C5BFC, size 0x10
u32 AIGetDMALength(void) {
    return (__DSPRegs[27] & 0x7fff) << 5;
}

// 0x802C5C0C, size 0x8
BOOL AICheckInit(void) {
    return __AI_init_flag;
}

static u32 AIGetDSPSampleRate(void) {
    return ((__AIRegs[0] & 0x40) >> 6) ^ 1;
}
static void AISetDSPSampleRate(u32 rate) {
    BOOL e;
    if (rate != AIGetDSPSampleRate()) {
        __AIRegs[0] = __AIRegs[0] & ~0x40;
        if (rate == 0) {
            e = OSDisableInterrupts();
            __AI_SRC_INIT();
            __AIRegs[0] = __AIRegs[0] | 0x40;
            OSRestoreInterrupts(e);
        }
    }
}

// 0x802C5C14, size 0x180
void AIInit(u8 *stack) {
    if (__AI_init_flag == 1) return;
    OSRegisterVersion(__AIVersion);
    bound_32KHz = NsToTicks(31524);
    bound_48KHz = NsToTicks(42024);
    min_wait = NsToTicks(42000);
    max_wait = NsToTicks(63000);
    buffer = NsToTicks(3000);
    __AIRegs[0] = __AIRegs[0] & ~0x15;
    __AIRegs[1] = 0;
    __AIRegs[3] = 0;
    __AIRegs[0] = (__AIRegs[0] & ~0x20) | 0x20;
    AISetDSPSampleRate(0);
    __AID_Callback = 0;
    __CallbackStack = stack;
    __OSSetInterruptHandler(5, __AIDHandler);
    __OSUnmaskInterrupts(0x4000000);
    __AI_init_flag = 1;
}

// 0x802C5D94, size 0xA8
static void __AIDHandler(s16 irq, OSContext *context) {
    OSContext exceptionContext;
    u16 tmp;
    tmp = __DSPRegs[5];
    tmp = (u16)((tmp & ~0xa0) | 8);
    __DSPRegs[5] = tmp;
    OSClearContext(&exceptionContext);
    OSSetCurrentContext(&exceptionContext);
    if (__AID_Callback && !__AID_Active) {
        __AID_Active = 1;
        if (__CallbackStack) __AICallbackStackSwitch(__AID_Callback);
        else __AID_Callback();
        __AID_Active = 0;
    }
    OSClearContext(&exceptionContext);
    OSSetCurrentContext(context);
}

// 0x802C5E3C, size 0x64
static asm void __AICallbackStackSwitch(register AIDCallback cb) {
    fralloc
    lis r5, __OldStack@ha
    addi r5, r5, __OldStack@l
    stw r1, 0(r5)
    lis r5, __CallbackStack@ha
    addi r5, r5, __CallbackStack@l
    lwz r1, 0(r5)
    subi r1, r1, 8
    mtlr cb
    blrl
    lis r5, __OldStack@ha
    addi r5, r5, __OldStack@l
    lwz r1, 0(r5)
    frfree
    blr
}

// 0x802C5EA0, size 0x1C4
static void __AI_SRC_INIT(void) {
    OSTime rising_32khz = 0;
    OSTime rising_48khz = 0;
    OSTime diff = 0;
    u32 done = 0;
    OSTime temp = 0;
    u32 temp0 = 0;
    u32 temp1 = 0;
    while (!done) {
        __AIRegs[0] = (__AIRegs[0] & ~0x20) | 0x20;
        __AIRegs[0] = (__AIRegs[0] & ~2);
        __AIRegs[0] = (__AIRegs[0] & ~1) | 1;
        temp0 = __AIRegs[2] & 0x7fffffff;
        while (temp0 == (__AIRegs[2] & 0x7fffffff)) ;
        rising_32khz = OSGetTime();
        __AIRegs[0] = (__AIRegs[0] & ~2) | 2;
        __AIRegs[0] = (__AIRegs[0] & ~1) | 1;
        temp1 = __AIRegs[2] & 0x7fffffff;
        while (temp1 == (__AIRegs[2] & 0x7fffffff)) ;
        rising_48khz = OSGetTime();
        diff = rising_48khz - rising_32khz;
        __AIRegs[0] = (__AIRegs[0] & ~2);
        __AIRegs[0] = (__AIRegs[0] & ~1);
        if (diff < bound_32KHz - buffer) {
            temp = min_wait;
            done = 1;
        } else if (diff >= bound_32KHz + buffer && diff < bound_48KHz - buffer) {
            temp = max_wait;
            done = 1;
        } else {
            done = 0;
        }
    }
    while (rising_48khz + temp > OSGetTime()) ;
}
