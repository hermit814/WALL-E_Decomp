// SIBios.c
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
typedef struct OSAlarm OSAlarm;
typedef void (*OSAlarmHandler)(OSAlarm *, OSContext *);
struct OSAlarm { OSAlarmHandler handler; u32 tag; OSTime fire; OSAlarm *prev, *next; OSTime period, start; void *userData; };
typedef struct { OSAlarm *head, *tail; } OSAlarmQueue;
typedef void (*SICallback)(s32, u32, OSContext *);
typedef void (*SITypeCallback)(s32, u32);
typedef void (*IntHandler)(s16, OSContext *);
typedef struct { s32 chan; u32 poll, inputBytes; void *input; SICallback callback; } SIControl;
typedef struct { s32 chan; void *output; u32 outputBytes; void *input; u32 inputBytes; SICallback callback; OSTime fire; } SIPacket;
typedef struct { volatile u32 r[32]; volatile u32 ram[32]; } SIRegs_;
#define CLK (*(u32 *)0x800000f8 / 4)
#define USTICKS(us) (((us) * (CLK / 125000)) / 8)
#define MSTICKS(ms) ((ms) * (CLK / 1000))
typedef union { struct { volatile u32 r[32]; volatile u32 ram[32]; }; struct { volatile u32 out, h, l; } ch[4]; } SIRegs__2;
typedef struct xE32 { char b[32]; } xE32;

// Functions and globals defined in other units, or later in this one
OSTime __OSGetSystemTime(void);
OSTime __OSTimeToSystemTime(OSTime);
void PPCMtdec(u32);
OSTime OSGetTime(void);
u32 VIGetCurrentLine(void);
BOOL SIGetResponseRaw(s32);
u16 OSGetWirelessID(s32);
void OSSetWirelessID(s32, u16);
void OSSetAlarm(OSAlarm *, OSTime, void (*)(OSAlarm *, OSContext *));
void OSCancelAlarm(OSAlarm *);
void sink__(void *, ...);
void OSRegisterVersion(int);
void SISetSamplingRate(int);
int __OSSetInterruptHandler(int, int);
int __OSUnmaskInterrupts(int);
u32 CompleteTransfer(void);
void SIInterruptHandler(s16 interrupt, OSContext *context);
BOOL __SITransfer(s32 chan, void *output, u32 outputBytes, void *input, u32 inputBytes, SICallback callback);
void AlarmHandler(int a0);
BOOL SITransfer(s32 chan, void *output, u32 outputBytes, void *input, u32 inputBytes, SICallback callback, OSTime delay);
void GetTypeCallback(s32 chan, u32 error, OSContext *context);
u32 SIGetType(s32 chan);
extern OSAlarmQueue AlarmQueue;
static SIPacket Packet[4];
static OSAlarm Alarm[4];
static OSTime TypeTime[4];
static OSTime XferTime[4];
static SITypeCallback TypeCallback[4][4];
static IntHandler RDSTHandler[4];
static BOOL InputBufferValid[4];
static u32 InputBuffer[4][2];
static volatile u32 InputBufferVcount[4];
extern u32 __PADFixBits;
SIRegs_ __SI : 0xcd006400;
volatile u32 __SIRegs[64] : 0xcd006400;
extern int __SIVersion;

// 0x8032C39C, size 0x2F4
static SIControl Si = { -1, 0, 0, 0, 0 };
static u32 Type[4] = { 8, 8, 8, 8 };
#define AlarmHandler ((void (*)(OSAlarm *, OSContext *))AlarmHandler)
static inline void SetTimer_(OSAlarm *alarm) {
    OSTime delta = alarm->fire - __OSGetSystemTime();
    if (delta < 0) {
        PPCMtdec(0);
    } else if (delta < 0x80000000) {
        PPCMtdec((u32)delta);
    } else {
        PPCMtdec(0x7fffffff);
    }
}
#define __SIRegs __SI.r
void order__(void) { sink__(&Packet); sink__(&XferTime); sink__(&TypeTime); sink__(&Alarm); sink__(&InputBuffer); sink__(&InputBufferValid); sink__((void *)&InputBufferVcount); sink__(&RDSTHandler); }
static inline BOOL IsBusy(s32 chan) { return (Packet[chan].chan != -1 || Si.chan == chan) ? 1 : 0; }
static inline void ClearTC(void) {
    u32 reg;
    reg = __SIRegs[13];
    reg |= 0x80000000;
    reg &= ~1;
    __SIRegs[13] = reg;
}
u32 CompleteTransfer(void) {
    u32 sr, i, rLen;
    u8 *input;
    sr = __SIRegs[14];
    ClearTC();
    if (Si.chan != -1) {
        XferTime[Si.chan] = __OSGetSystemTime();
        input = Si.input;
        rLen = Si.inputBytes / 4;
        for (i = 0; i < rLen; i++) {
            *((u32 *)input)++ = __SI.ram[i];
        }
        rLen = Si.inputBytes & 3;
        if (rLen) {
            u32 temp = __SI.ram[i];
            for (i = 0; i < rLen; i++) *input++ = (u8)((temp >> ((3 - i) * 8)) & 0xff);
        }
        if (__SIRegs[13] & 0x20000000) {
            sr >>= 8 * (3 - Si.chan);
            sr &= 0xf;
            if ((sr & 8) && !(Type[Si.chan] & 0x80)) Type[Si.chan] = 8;
            if (sr == 0) sr = 4;
        } else {
            TypeTime[Si.chan] = __OSGetSystemTime();
            sr = 0;
        }
        Si.chan = -1;
    }
    return sr;
}
#undef AlarmHandler
#undef __SIRegs

// 0x8032C690, size 0x3EC
#define __SI (*(SIRegs__2 (*))&__SI)
#define AlarmHandler ((void (*)(OSAlarm *, OSContext *))AlarmHandler)
#define __SIRegs __SI.r
static inline void TransferNext(s32 chan) {
    int i;
    SIPacket *packet;
    for (i = 0; i < 4; ++i) {
        ++chan;
        chan %= 4;
        packet = &Packet[chan];
        if (packet->chan != -1 && packet->fire <= __OSGetSystemTime()) {
            if (__SITransfer(packet->chan, packet->output, packet->outputBytes, packet->input, packet->inputBytes, packet->callback)) {
                OSCancelAlarm(&Alarm[chan]);
                packet->chan = -1;
            }
            break;
        }
    }
}
static inline u32 GetStatus(s32 chan) {
    BOOL enabled;
    u32 sr;
    int shift;
    enabled = OSDisableInterrupts();
    sr = __SIRegs[14];
    shift = 8 * (3 - chan);
    sr >>= shift;
    if (sr & 8) {
        if (!(Type[chan] & 0x80)) Type[chan] = 8;
    }
    OSRestoreInterrupts(enabled);
    return sr;
}
static inline BOOL GetResponseRaw(s32 chan) {
    u32 sr = GetStatus(chan);
    if (sr & 0x20) {
        InputBuffer[chan][0] = __SI.ch[chan].h;
        InputBuffer[chan][1] = __SI.ch[chan].l;
        InputBufferValid[chan] = 1;
        return 1;
    }
    return 0;
}
void SIInterruptHandler(s16 interrupt, OSContext *context) {
    u32 reg;
    s32 chan;
    u32 sr;
    SICallback callback;
    static u32 cmdTypeAndStatus = 0;
    reg = __SIRegs[13];
    if ((reg & 0xc0000000) == 0xc0000000) {
        chan = Si.chan;
        sr = CompleteTransfer();
        callback = Si.callback;
        Si.callback = 0;
        TransferNext(chan);
        if (callback) callback(chan, sr, context);
        sr = __SIRegs[14];
        sr &= 0xf000000 >> (8 * chan);
        __SIRegs[14] = sr;
        if (Type[chan] == 0x80 && !IsBusy(chan)) SITransfer(chan, &cmdTypeAndStatus, 1, &Type[chan], 3, GetTypeCallback, USTICKS(65));
    }
    if ((reg & 0x18000000) == 0x18000000) {
        int i;
        u32 vcount, x;
        vcount = VIGetCurrentLine() + 1;
        x = (Si.poll & 0x3ff0000) >> 16;
        for (i = 0; i < 4; ++i) {
            if (GetResponseRaw(i)) InputBufferVcount[i] = vcount;
        }
        for (i = 0; i < 4; ++i) {
            if (!(Si.poll & (0x80000000 >> (31 - 7 + i)))) continue;
            if (InputBufferVcount[i] == 0 || InputBufferVcount[i] + (x / 2) < vcount) return;
        }
        for (i = 0; i < 4; ++i) InputBufferVcount[i] = 0;
        for (i = 0; i < 4; ++i) {
            if (RDSTHandler[i]) RDSTHandler[i](interrupt, context);
        }
    }
}
#undef __SI
#undef AlarmHandler
#undef __SIRegs

// 0x8032CA7C, size 0xC0
#define Packet (*(int (*)[])&Packet)
#define SIGetType ((int (*)(int))SIGetType)
#define SIInterruptHandler ((void (*)(int, int))SIInterruptHandler)
#define Si (*(int (*)[])&Si)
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
#undef Packet
#undef SIGetType
#undef SIInterruptHandler
#undef Si

// 0x8032CB3C, size 0x1B0
#define AlarmHandler ((void (*)(OSAlarm *, OSContext *))AlarmHandler)
#define __SIRegs __SI.r
BOOL __SITransfer(s32 chan, void *output, u32 outputBytes, void *input, u32 inputBytes, SICallback callback) {
    BOOL enabled;
    u32 rLen, i, sr;
    union { u32 val; struct { u32 tcint : 1; u32 tcintmsk : 1; u32 comerr : 1; u32 rdstint : 1; u32 rdstintmsk : 1; u32 pad0 : 4; u32 outlngth : 7; u32 pad1 : 1; u32 inlngth : 7; u32 pad2 : 5; u32 channel : 2; u32 tstart : 1; } f; } comcsr;
    enabled = OSDisableInterrupts();
    if (Si.chan != -1) {
        OSRestoreInterrupts(enabled);
        return 0;
    }
    sr = __SIRegs[14];
    sr &= (0xf000000 >> (8 * chan));
    __SIRegs[14] = sr;
    Si.chan = chan;
    Si.callback = callback;
    Si.inputBytes = inputBytes;
    Si.input = input;
    rLen = (outputBytes + 3) / 4;
    for (i = 0; i < rLen; i++) __SI.ram[i] = ((u32 *)output)[i];
    comcsr.val = __SIRegs[13];
    comcsr.f.tcint = 1;
    comcsr.f.tcintmsk = callback ? 1 : 0;
    comcsr.f.outlngth = (outputBytes == 128) ? 0 : outputBytes;
    comcsr.f.inlngth = (inputBytes == 128) ? 0 : inputBytes;
    comcsr.f.channel = chan;
    comcsr.f.tstart = 1;
    __SIRegs[13] = comcsr.val;
    OSRestoreInterrupts(enabled);
    return 1;
}
#undef AlarmHandler
#undef __SIRegs

// 0x8032CCEC, size 0x5C
#define AlarmHandler ((void (*)(OSAlarm *, OSContext *))AlarmHandler)
u32 SISetXY(u32 x, u32 y) {
    u32 poll;
    BOOL enabled;
    poll = x << 16;
    poll |= y << 8;
    enabled = OSDisableInterrupts();
    Si.poll &= ~0x3ffff00;
    Si.poll |= poll;
    poll = Si.poll;
    __SIRegs[12] = poll;
    OSRestoreInterrupts(enabled);
    return poll;
}
#undef AlarmHandler

// 0x8032CD48, size 0x8C
#define Alarm (*(int (*)[])&Alarm)
#define Packet (*(int (*)[])&Packet)
#define __SITransfer ((int (*)(int, void *, int, int, int, int))__SITransfer)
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
#undef Alarm
#undef Packet
#undef __SITransfer

// 0x8032CDD4, size 0x16C
#define AlarmHandler ((void (*)(OSAlarm *, OSContext *))AlarmHandler)
BOOL SITransfer(s32 chan, void *output, u32 outputBytes, void *input, u32 inputBytes, SICallback callback, OSTime delay) {
    BOOL enabled;
    SIPacket *packet = &Packet[chan];
    OSTime now, fire;
    enabled = OSDisableInterrupts();
    if (packet->chan != -1 || Si.chan == chan) {
        OSRestoreInterrupts(enabled);
        return 0;
    }
    now = __OSGetSystemTime();
    if (delay == 0) fire = now;
    else fire = XferTime[chan] + delay;
    if (now < fire) {
        delay = fire - now;
        OSSetAlarm(&Alarm[chan], delay, AlarmHandler);
    } else if (__SITransfer(chan, output, outputBytes, input, inputBytes, callback)) {
        OSRestoreInterrupts(enabled);
        return 1;
    }
    packet->chan = chan;
    packet->output = output;
    packet->outputBytes = outputBytes;
    packet->input = input;
    packet->inputBytes = inputBytes;
    packet->callback = callback;
    packet->fire = fire;
    OSRestoreInterrupts(enabled);
    return 1;
}
#undef AlarmHandler

// 0x8032CF40, size 0x2B0
#define AlarmHandler ((void (*)(OSAlarm *, OSContext *))AlarmHandler)
static inline void CallTypeCallback(s32 chan, u32 type) {
    SITypeCallback callback;
    int i;
    for (i = 0; i < 4; ++i) {
        callback = TypeCallback[chan][i];
        if (callback) {
            TypeCallback[chan][i] = 0;
            callback(chan, type);
        }
    }
}
void GetTypeCallback(s32 chan, u32 error, OSContext *context) {
    static u32 cmdFixDevice[4];
    u32 type, chanBit, id;
    BOOL fix;
    Type[chan] &= ~0x80;
    Type[chan] |= error;
    TypeTime[chan] = __OSGetSystemTime();
    type = Type[chan];
    chanBit = 0x80000000 >> chan;
    fix = (BOOL)(__PADFixBits & chanBit);
    __PADFixBits &= ~chanBit;
    if ((error & 0xf) || (type & 0x18000000) != 0x8000000 || !(type & 0x80000000) || (type & 0x4000000)) {
        OSSetWirelessID(chan, 0);
        CallTypeCallback(chan, Type[chan]);
        return;
    }
    id = (u32)(OSGetWirelessID(chan) << 8);
    if (fix && (id & 0x100000)) {
        cmdFixDevice[chan] = 0x4e000000 | (id & 0xcfff00) | 0x100000;
        Type[chan] = 0x80;
        SITransfer(chan, &cmdFixDevice[chan], 3, &Type[chan], 3, GetTypeCallback, 0);
        return;
    }
    if (type & 0x100000) {
        if ((id & 0xcfff00) != (type & 0xcfff00)) {
            if (!(id & 0x100000)) {
                id = type & 0xcfff00;
                id |= 0x100000;
                OSSetWirelessID(chan, (u16)((id >> 8) & 0xffff));
            }
            cmdFixDevice[chan] = 0x4e000000 | id;
            Type[chan] = 0x80;
            SITransfer(chan, &cmdFixDevice[chan], 3, &Type[chan], 3, GetTypeCallback, 0);
            return;
        }
    } else if (type & 0x40000000) {
        id = type & 0xcfff00;
        id |= 0x100000;
        OSSetWirelessID(chan, (u16)((id >> 8) & 0xffff));
        cmdFixDevice[chan] = 0x4e000000 | id;
        Type[chan] = 0x80;
        SITransfer(chan, &cmdFixDevice[chan], 3, &Type[chan], 3, GetTypeCallback, 0);
        return;
    } else {
        OSSetWirelessID(chan, 0);
    }
    CallTypeCallback(chan, Type[chan]);
}
#undef AlarmHandler

// 0x8032D1F0, size 0x1B4
#define AlarmHandler ((void (*)(OSAlarm *, OSContext *))AlarmHandler)
u32 SIGetType(s32 chan) {
    static u32 cmdTypeAndStatus;
    BOOL enabled;
    u32 type;
    OSTime diff;
    enabled = OSDisableInterrupts();
    type = Type[chan];
    diff = __OSGetSystemTime() - TypeTime[chan];
    if (Si.poll & (0x80 >> chan)) {
        if (type != 8) {
            TypeTime[chan] = __OSGetSystemTime();
            OSRestoreInterrupts(enabled);
            return type;
        } else {
            type = Type[chan] = 0x80;
        }
    } else if (diff <= MSTICKS(50) && type != 8) {
        OSRestoreInterrupts(enabled);
        return type;
    } else if (diff <= MSTICKS(75)) {
        Type[chan] = 0x80;
    } else {
        type = Type[chan] = 0x80;
    }
    TypeTime[chan] = __OSGetSystemTime();
    SITransfer(chan, &cmdTypeAndStatus, 1, &Type[chan], 3, GetTypeCallback, USTICKS(65));
    OSRestoreInterrupts(enabled);
    return type;
}
#undef AlarmHandler
