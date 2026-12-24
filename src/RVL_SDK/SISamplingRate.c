// SISamplingRate.c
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
typedef struct { u16 line; u8 count, pad; } XY;

// Functions and globals defined in other units, or later in this one
void sink2__(void *);
void OSReport(const char *, ...);
void SISetSamplingRate(u32 msec);
extern u32 SamplingRate;
volatile u16 __VIRegs[59] : 0xcc002000;

// 0x8032D3A4, size 0xD8
static XY XYNTSC[12] = { { 246, 2, 0 }, { 14, 19, 0 }, { 30, 9, 0 }, { 44, 6, 0 }, { 52, 5, 0 }, { 65, 4, 0 }, { 87, 3, 0 }, { 87, 3, 0 }, { 87, 3, 0 }, { 131, 2, 0 }, { 131, 2, 0 }, { 131, 2, 0 } };
static XY XYPAL[12] = { { 296, 2, 0 }, { 15, 21, 0 }, { 29, 11, 0 }, { 45, 7, 0 }, { 52, 6, 0 }, { 63, 5, 0 }, { 78, 4, 0 }, { 104, 3, 0 }, { 104, 3, 0 }, { 104, 3, 0 }, { 104, 3, 0 }, { 156, 2, 0 } };
void order2__(void) { sink2__(XYNTSC); sink2__(XYPAL); }
void SISetSamplingRate(u32 msec) {
    XY *xy;
    BOOL progressive;
    BOOL enabled;
    if (msec > 11) msec = 11;
    enabled = OSDisableInterrupts();
    SamplingRate = msec;
    switch (VIGetTvFormat()) {
    case 0: case 2: case 5:
        xy = XYNTSC;
        break;
    case 1:
        xy = XYPAL;
        break;
    default:
        OSReport("SISetSamplingRate: unknown TV format. Use default.");
        msec = 0;
        xy = XYNTSC;
        break;
    }
    progressive = __VIRegs[54] & 1;
    SISetXY((progressive ? 2u : 1u) * xy[msec].line, xy[msec].count);
    OSRestoreInterrupts(enabled);
}

// 0x8032D47C, size 0x8
#define SISetSamplingRate ((void (*)(int))SISetSamplingRate)
#define SamplingRate (*(int (*))&SamplingRate)
void SIRefreshSamplingRate(void) {
    SISetSamplingRate(SamplingRate);
}
#undef SISetSamplingRate
#undef SamplingRate
