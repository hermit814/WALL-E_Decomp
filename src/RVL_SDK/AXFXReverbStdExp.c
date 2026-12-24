// AXFXReverbStdExp.c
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
#pragma fp_contract off
void *memset(void *, int, u32);
double pow(double, double);
u32 AXGetMode(void);
extern void *(*__AXFXAlloc)(u32);
extern void (*__AXFXFree)(void *);
#define FALSE 0
#define TRUE 1
typedef struct { s32 *left, *right, *surround; } AXFX_BUS;
typedef struct { s32 *left, *right, *leftS, *rightS; } AXFX_BUS_DPL2;
typedef struct { f32 *earlyLine[3]; u32 earlyPos, earlyLength, earlyMaxLength; f32 earlyCoef; f32 *preDelayLine[3]; u32 preDelayPos, preDelayLength, preDelayMaxLength; f32 *combLine[3][2]; u32 combPos[2], combLength[2], combMaxLength[2]; f32 combCoef[2]; f32 *allpassLine[3][2]; u32 allpassPos[2], allpassLength[2], allpassMaxLength[2]; f32 allpassCoef; f32 lastLpfOut[3]; f32 lpfCoef; u32 active; u32 earlyMode; f32 preDelayTimeMax, preDelayTime; u32 fusedMode; f32 fusedTime, coloration, damping, earlyGain, fusedGain; AXFX_BUS *busIn, *busOut; f32 outGain, sendGain; } AXFX_REVERBSTD_EXP;
static BOOL __AllocDelayLine(AXFX_REVERBSTD_EXP *fx);
static void __BzeroDelayLines(AXFX_REVERBSTD_EXP *fx);
static void __FreeDelayLine(AXFX_REVERBSTD_EXP *fx);
static BOOL __InitParams(AXFX_REVERBSTD_EXP *fx);
static u32 __EarlySizeTable[8] = {163, 317, 479, 641, 797, 967, 0x463, 0x503};
static u32 __FilterSizeTable[7][4] = {{0x6FD, 0x7CF, 433, 149}, {149, 293, 251, 103}, {947, 0x551, 433, 137}, {0x4FF, 0x5FB, 509, 149}, {0x5FB, 0x737, 563, 179}, {0x71F, 0x935, 571, 137}, {0x71F, 0x935, 571, 179}};
#pragma auto_inline off
static inline void Shutdown(AXFX_REVERBSTD_EXP *fx) {
    BOOL old;
    old = OSDisableInterrupts();
    fx->active |= 1;
    __FreeDelayLine(fx);
    OSRestoreInterrupts(old);
}

// 0x802CB574, size 0x17C
BOOL AXFXReverbStdExpInit(AXFX_REVERBSTD_EXP *fx) {
    BOOL old;
    u32 i;
    old = OSDisableInterrupts();
    fx->active = 1;
    if (fx->preDelayTimeMax < 0.0f) {
        Shutdown(fx);
        OSRestoreInterrupts(old);
        return FALSE;
    }
    fx->earlyMaxLength = __EarlySizeTable[7];
    fx->preDelayMaxLength = (u32)(32000.0f * fx->preDelayTimeMax);
    for (i = 0; i < 2; i++) fx->combMaxLength[i] = __FilterSizeTable[6][i];
    for (i = 0; i < 2; i++) fx->allpassMaxLength[i] = __FilterSizeTable[6][i + 2];
    if (!__AllocDelayLine(fx)) {
        Shutdown(fx);
        OSRestoreInterrupts(old);
        return FALSE;
    }
    __BzeroDelayLines(fx);
    if (!__InitParams(fx)) {
        Shutdown(fx);
        OSRestoreInterrupts(old);
        return FALSE;
    }
    fx->active &= ~1;
    OSRestoreInterrupts(old);
    return TRUE;
}

// 0x802CB6F0, size 0x54
void AXFXReverbStdExpShutdown(AXFX_REVERBSTD_EXP *fx) {
    Shutdown(fx);
}

// 0x802CB744, size 0x36C
void AXFXReverbStdExpCallback(AXFX_BUS *bus, AXFX_REVERBSTD_EXP *fx) {
    s32 *in[3];
    s32 *busIn[3];
    s32 *busOut[3];
    f32 lpfCoef;
    f32 earlyCoef;
    f32 combCoef0;
    f32 combCoef1;
    f32 allpassCoef;
    f32 lpfCoef2;
    f32 earlyGain;
    f32 input;
    f32 sum;
    f32 early;
    f32 x;
    f32 tmp;
    f32 fusedGain;
    f32 y;
    f32 a;
    f32 out;
    f32 *line;
    f32 *line2;
    u32 earlyPos;
    u32 preDelayPos;
    u32 combPos0;
    u32 combPos1;
    u32 allpassPos0;
    u32 allpassPos1;
    u32 s;
    u32 ch;
    if (fx->active) {
        fx->active &= ~2;
        return;
    }
    in[0] = bus->left;
    in[1] = bus->right;
    in[2] = bus->surround;
    if (fx->busIn) {
        busIn[0] = fx->busIn->left;
        busIn[1] = fx->busIn->right;
        busIn[2] = fx->busIn->surround;
    }
    if (fx->busOut) {
        busOut[0] = fx->busOut->left;
        busOut[1] = fx->busOut->right;
        busOut[2] = fx->busOut->surround;
    }
    earlyCoef = fx->earlyCoef;
    combCoef0 = fx->combCoef[0];
    combCoef1 = fx->combCoef[1];
    allpassCoef = fx->allpassCoef;
    lpfCoef2 = 1.0f - fx->lpfCoef;
    lpfCoef = fx->lpfCoef;
    earlyGain = 0.6f * fx->earlyGain;
    fusedGain = 0.6f * fx->fusedGain;
    for (s = 0; s < 96; s++) {
        earlyPos = fx->earlyPos;
        preDelayPos = fx->preDelayPos;
        combPos0 = fx->combPos[0];
        combPos1 = fx->combPos[1];
        allpassPos0 = fx->allpassPos[0];
        allpassPos1 = fx->allpassPos[1];
        for (ch = 0; ch < 3; ch++) {
            if (fx->busIn) input = (f32)(*in[ch] + *busIn[ch]++);
            else input = (f32)*in[ch];
            early = fx->earlyLine[ch][earlyPos];
            fx->earlyLine[ch][earlyPos] = input + early * earlyCoef;
            if (fx->preDelayLength) {
                x = fx->preDelayLine[ch][preDelayPos];
                fx->preDelayLine[ch][preDelayPos] = input;
            } else {
                x = input;
            }
            sum = fx->combLine[ch][0][combPos0];
            fx->combLine[ch][0][combPos0] = x + sum * combCoef0;
            tmp = fx->combLine[ch][1][combPos1];
            *(fx->combLine[ch][1] + combPos1) = x + tmp * combCoef1;
            sum += tmp;
            tmp = (line = fx->allpassLine[ch][0])[allpassPos0];
            x = sum + tmp * allpassCoef;
            line[allpassPos0] = x;
            sum = tmp - x * allpassCoef;
            sum = lpfCoef2 * sum + lpfCoef * fx->lastLpfOut[ch];
            fx->lastLpfOut[ch] = sum;
            tmp = fx->allpassLine[ch][1][allpassPos1];
            x = sum + tmp * allpassCoef;
            fx->allpassLine[ch][1][allpassPos1] = x;
            sum = tmp - x * allpassCoef;
            out = early * earlyGain + sum * fusedGain;
            *in[ch]++ = (s32)(out * fx->outGain);
            if (fx->busOut) *busOut[ch]++ = (s32)(out * fx->sendGain);
        }
        fx->earlyPos++;
        if (fx->earlyPos >= fx->earlyLength) fx->earlyPos = 0;
        if (fx->preDelayLength) {
            fx->preDelayPos++;
            if (fx->preDelayPos >= fx->preDelayLength) fx->preDelayPos = 0;
        }
        fx->combPos[0]++;
        if (fx->combPos[0] >= fx->combLength[0]) fx->combPos[0] = 0;
        fx->combPos[1]++;
        if (fx->combPos[1] >= fx->combLength[1]) fx->combPos[1] = 0;
        fx->allpassPos[0]++;
        if (fx->allpassPos[0] >= fx->allpassLength[0]) fx->allpassPos[0] = 0;
        fx->allpassPos[1]++;
        if (fx->allpassPos[1] >= fx->allpassLength[1]) fx->allpassPos[1] = 0;
    }
}

// 0x802CBAB0, size 0x144
static BOOL __AllocDelayLine(AXFX_REVERBSTD_EXP *fx) {
    u32 ch;
    u32 i;
    for (ch = 0; ch < 3; ch++) {
        fx->earlyLine[ch] = __AXFXAlloc(fx->earlyMaxLength * sizeof(f32));
        if (fx->earlyLine[ch] == 0) return FALSE;
        if (fx->preDelayMaxLength) {
            fx->preDelayLine[ch] = __AXFXAlloc(fx->preDelayMaxLength * sizeof(f32));
            if (fx->preDelayLine[ch] == 0) return FALSE;
        } else {
            fx->preDelayLine[ch] = 0;
        }
        for (i = 0; i < 2; i++) {
            fx->combLine[ch][i] = __AXFXAlloc(fx->combMaxLength[i] * sizeof(f32));
            if (fx->combLine[ch][i] == 0) return FALSE;
        }
        for (i = 0; i < 2; i++) {
            fx->allpassLine[ch][i] = __AXFXAlloc(fx->allpassMaxLength[i] * sizeof(f32));
            if (fx->allpassLine[ch][i] == 0) return FALSE;
        }
    }
    return TRUE;
}

// 0x802CBBF4, size 0x100
static void __BzeroDelayLines(AXFX_REVERBSTD_EXP *fx) {
    u32 ch;
    u32 i;
    for (ch = 0; ch < 3; ch++) {
        if (fx->earlyLine[ch]) memset(fx->earlyLine[ch], 0, fx->earlyMaxLength * sizeof(f32));
        if (fx->preDelayLine[ch]) memset(fx->preDelayLine[ch], 0, fx->preDelayMaxLength * sizeof(f32));
        for (i = 0; i < 2; i++) {
            if (fx->combLine[ch][i]) memset(fx->combLine[ch][i], 0, fx->combMaxLength[i] * sizeof(f32));
        }
        for (i = 0; i < 2; i++) {
            if (fx->allpassLine[ch][i]) memset(fx->allpassLine[ch][i], 0, fx->allpassMaxLength[i] * sizeof(f32));
        }
    }
}

// 0x802CBCF4, size 0xF0
static void __FreeDelayLine(AXFX_REVERBSTD_EXP *fx) {
    u32 ch;
    u32 i;
    for (ch = 0; ch < 3; ch++) {
        if (fx->earlyLine[ch]) {
            __AXFXFree(fx->earlyLine[ch]);
            fx->earlyLine[ch] = 0;
        }
        if (fx->preDelayLine[ch]) {
            __AXFXFree(fx->preDelayLine[ch]);
            fx->preDelayLine[ch] = 0;
        }
        for (i = 0; i < 2; i++) {
            if (fx->combLine[ch][i]) {
                __AXFXFree(fx->combLine[ch][i]);
                fx->combLine[ch][i] = 0;
            }
        }
        for (i = 0; i < 2; i++) {
            if (fx->allpassLine[ch][i]) {
                __AXFXFree(fx->allpassLine[ch][i]);
                fx->allpassLine[ch][i] = 0;
            }
        }
    }
}

// 0x802CBDE4, size 0x2AC
static BOOL __InitParams(AXFX_REVERBSTD_EXP *fx) {
    u32 i;
    if (fx->earlyMode >= 8) return FALSE;
    if (fx->preDelayTime < 0.0f || fx->preDelayTime > fx->preDelayTimeMax) return FALSE;
    if (fx->fusedMode >= 6) return FALSE;
    if (fx->fusedTime < 0.0f) return FALSE;
    if (fx->coloration < 0.0f || fx->coloration > 1.0f) return FALSE;
    if (fx->damping < 0.0f || fx->damping > 1.0f) return FALSE;
    if (fx->earlyGain < 0.0f || fx->earlyGain > 1.0f) return FALSE;
    if (fx->fusedGain < 0.0f || fx->fusedGain > 1.0f) return FALSE;
    if (fx->outGain < 0.0f || fx->outGain > 1.0f) return FALSE;
    if (fx->sendGain < 0.0f || fx->sendGain > 1.0f) return FALSE;
    fx->earlyPos = 0;
    fx->earlyLength = __EarlySizeTable[fx->earlyMode];
    if (fx->earlyMode <= 3) fx->earlyCoef = -0.33f;
    else fx->earlyCoef = 0.33f;
    fx->preDelayPos = 0;
    fx->preDelayLength = (u32)(32000.0f * fx->preDelayTime);
    for (i = 0; i < 2; i++) {
        fx->combPos[i] = 0;
        fx->combLength[i] = __FilterSizeTable[fx->fusedMode][i];
        fx->combCoef[i] = pow(10.0, -3.0f * fx->combLength[i] / (32000.0f * fx->fusedTime));
    }
    fx->allpassPos[0] = 0;
    fx->allpassLength[0] = __FilterSizeTable[fx->fusedMode][2];
    fx->allpassPos[1] = 0;
    fx->allpassLength[1] = __FilterSizeTable[fx->fusedMode][3];
    fx->allpassCoef = fx->coloration;
    fx->lpfCoef = 1.0f - fx->damping;
    if (fx->lpfCoef > 0.95f) fx->lpfCoef = 0.95f;
    for (i = 0; i < 3; i++) fx->lastLpfOut[i] = 0.0f;
    return TRUE;
}
