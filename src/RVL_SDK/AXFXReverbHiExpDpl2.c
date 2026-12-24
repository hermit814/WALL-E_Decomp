// AXFXReverbHiExpDpl2.c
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
typedef struct { f32 *earlyLine[4]; u32 earlyPos[3], earlyLength, earlyMaxLength; f32 earlyCoef[3]; f32 *preDelayLine[4]; u32 preDelayPos, preDelayLength, preDelayMaxLength; f32 *combLine[4][3]; u32 combPos[3], combLength[3], combMaxLength[3]; f32 combCoef[3]; f32 *allpassLine[4][2]; u32 allpassPos[2], allpassLength[2], allpassMaxLength[2]; f32 *lastAllpassLine[4]; u32 lastAllpassPos[4], lastAllpassLength[4], lastAllpassMaxLength[4]; f32 allpassCoef; f32 lastLpfOut[4]; f32 lpfCoef; u32 active; u32 earlyMode; f32 preDelayTimeMax, preDelayTime; u32 fusedMode; f32 fusedTime, coloration, damping, crosstalk, earlyGain, fusedGain; AXFX_BUS_DPL2 *busIn, *busOut; f32 outGain, sendGain; } AXFX_REVERBHI_EXP_DPL2;
static BOOL __AllocDelayLine(AXFX_REVERBHI_EXP_DPL2 *fx);
static void __BzeroDelayLines(AXFX_REVERBHI_EXP_DPL2 *fx);
static void __FreeDelayLine(AXFX_REVERBHI_EXP_DPL2 *fx);
static BOOL __InitParams(AXFX_REVERBHI_EXP_DPL2 *fx);
void AXFXReverbHiExpShutdownDpl2(AXFX_REVERBHI_EXP_DPL2 *fx);
static u32 __EarlySizeTable[8][3] = {{157, 479, 829}, {317, 809, 0x45D}, {479, 941, 0x5CF}, {641, 0x4EB, 0x79D}, {797, 0x683, 0xA13}, {967, 0x76D, 0xB57}, {0x463, 0x883, 0xD55}, {0x4FF, 0x9AD, 0xF31}};
static f32 __EarlyCoefTable[8][3] = {{0.4f, -1.0f, 0.3f}, {0.5f, -0.95f, 0.3f}, {0.6f, -0.9f, 0.3f}, {0.75f, -0.85f, 0.3f}, {-0.9f, 0.8f, 0.3f}, {-1.0f, 0.7f, 0.3f}, {-1.0f, 0.7f, 0.3f}, {-1.0f, 0.7f, 0.3f}};
static u32 __FilterSizeTable[7][9] = {{1789, 1999, 2333, 433, 149, 47, 73, 67, 71}, {149, 293, 449, 251, 103, 47, 73, 67, 71}, {947, 1361, 1531, 433, 137, 47, 73, 67, 71}, {1279, 1531, 1973, 509, 149, 47, 73, 67, 71}, {1531, 1847, 2297, 563, 179, 47, 73, 67, 71}, {1823, 2357, 2693, 571, 137, 47, 73, 67, 71}, {1823, 2357, 2693, 571, 179, 47, 73, 67, 71}};
#pragma auto_inline off
static inline void Shutdown(AXFX_REVERBHI_EXP_DPL2 *fx) {
    BOOL old;
    old = OSDisableInterrupts();
    fx->active |= 1;
    __FreeDelayLine(fx);
    OSRestoreInterrupts(old);
}

// 0x802CA64C, size 0x1C0
BOOL AXFXReverbHiExpInitDpl2(AXFX_REVERBHI_EXP_DPL2 *fx) {
    BOOL old;
    u32 i;
    old = OSDisableInterrupts();
    if (AXGetMode() != 2) {
        OSRestoreInterrupts(old);
        return FALSE;
    }
    fx->active = 1;
    if (fx->preDelayTimeMax < 0.0f) {
        Shutdown(fx);
        OSRestoreInterrupts(old);
        return FALSE;
    }
    fx->earlyMaxLength = __EarlySizeTable[7][2];
    fx->preDelayMaxLength = (u32)(32000.0f * fx->preDelayTimeMax);
    for (i = 0; i < 3; i++) fx->combMaxLength[i] = __FilterSizeTable[6][i];
    for (i = 0; i < 2; i++) fx->allpassMaxLength[i] = __FilterSizeTable[6][i + 3];
    for (i = 0; i < 4; i++) fx->lastAllpassMaxLength[i] = __FilterSizeTable[6][i + 5];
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

// 0x802CA80C, size 0x54
void AXFXReverbHiExpShutdownDpl2(AXFX_REVERBHI_EXP_DPL2 *fx) {
    Shutdown(fx);
}

// 0x802CA860, size 0x5B0. Does not match the original code yet.
void AXFXReverbHiExpCallbackDpl2(AXFX_BUS_DPL2 *bus, AXFX_REVERBHI_EXP_DPL2 *fx) {
    s32 *in[4];
    f32 mix[4];
    f32 out[4];
    s32 *busIn[4];
    s32 *o0;
    s32 *o1;
    s32 *o2;
    s32 *o3;
    f32 lpfCoef;
    f32 early;
    f32 allpassCoef;
    f32 lpfCoef2;
    f32 fusedGain;
    f32 crosstalk;
    f32 input;
    f32 x;
    f32 tmp;
    f32 sum;
    f32 *line;
    u32 s;
    u32 ch;
    u32 i;
    if (fx->active) {
        fx->active &= ~2;
        return;
    }
    in[0] = bus->left;
    in[1] = bus->right;
    in[2] = bus->leftS;
    in[3] = bus->rightS;
    if (fx->busIn) {
        busIn[0] = fx->busIn->left;
        busIn[1] = fx->busIn->right;
        busIn[2] = fx->busIn->leftS;
        busIn[3] = fx->busIn->rightS;
    }
    if (fx->busOut) {
        o0 = fx->busOut->left;
        o1 = fx->busOut->right;
        o2 = fx->busOut->leftS;
        o3 = fx->busOut->rightS;
    }
    allpassCoef = fx->allpassCoef;
    lpfCoef2 = 1.0f - fx->lpfCoef;
    lpfCoef = fx->lpfCoef;
    fusedGain = 0.6f * fx->fusedGain;
    crosstalk = 0.333333f * fx->crosstalk;
    for (s = 0; s < 96; s++) {
        for (ch = 0; ch < 4; ch++) {
            if (fx->busIn) input = (f32)(*in[ch] + *busIn[ch]++);
            else input = (f32)*in[ch];
            line = fx->earlyLine[ch];
            early = fx->earlyCoef[0] * line[fx->earlyPos[0]] + fx->earlyCoef[1] * line[fx->earlyPos[1]] + fx->earlyCoef[2] * line[fx->earlyPos[2]];
            line[fx->earlyPos[2]] = input;
            if (fx->preDelayLength) {
                x = fx->preDelayLine[ch][fx->preDelayPos];
                fx->preDelayLine[ch][fx->preDelayPos] = input;
            } else {
                x = input;
            }
            sum = 0.0f;
            tmp = fx->combLine[ch][0][fx->combPos[0]];
            fx->combLine[ch][0][fx->combPos[0]] = x + tmp * fx->combCoef[0];
            sum += tmp;
            tmp = fx->combLine[ch][1][fx->combPos[1]];
            fx->combLine[ch][1][fx->combPos[1]] = x + tmp * fx->combCoef[1];
            sum += tmp;
            tmp = fx->combLine[ch][2][fx->combPos[2]];
            fx->combLine[ch][2][fx->combPos[2]] = x + tmp * fx->combCoef[2];
            sum += tmp;
            tmp = fx->allpassLine[ch][0][fx->allpassPos[0]];
            x = sum + tmp * allpassCoef;
            fx->allpassLine[ch][0][fx->allpassPos[0]] = x;
            sum = tmp - x * allpassCoef;
            tmp = fx->allpassLine[ch][1][fx->allpassPos[1]];
            x = sum + tmp * allpassCoef;
            fx->allpassLine[ch][1][fx->allpassPos[1]] = x;
            sum = tmp - x * allpassCoef;
            fx->lastLpfOut[ch] = lpfCoef2 * sum + lpfCoef * fx->lastLpfOut[ch];
            tmp = fx->lastAllpassLine[ch][fx->lastAllpassPos[ch]];
            x = fx->lastLpfOut[ch] + tmp * allpassCoef;
            fx->lastAllpassLine[ch][fx->lastAllpassPos[ch]] = x;
            out[ch] = tmp - x * allpassCoef;
            fx->lastAllpassPos[ch]++;
            if (fx->lastAllpassPos[ch] >= fx->lastAllpassLength[ch]) fx->lastAllpassPos[ch] = 0;
            out[ch] *= fusedGain;
            out[ch] += early;
        }
        mix[0] = out[0] + (out[1] + out[2] + out[3]) * crosstalk;
        mix[1] = out[1] + (out[0] + out[2] + out[3]) * crosstalk;
        mix[2] = out[2] + (out[0] + out[1] + out[3]) * crosstalk;
        mix[3] = out[3] + (out[0] + out[1] + out[2]) * crosstalk;
        *in[0]++ = (s32)(mix[0] * fx->outGain);
        *in[1]++ = (s32)(mix[1] * fx->outGain);
        *in[2]++ = (s32)(mix[2] * fx->outGain);
        *in[3]++ = (s32)(mix[3] * fx->outGain);
        if (fx->busOut) {
            *o0++ = (s32)(mix[0] * fx->sendGain);
            *o1++ = (s32)(mix[1] * fx->sendGain);
            *o2++ = (s32)(mix[2] * fx->sendGain);
            *o3++ = (s32)(mix[3] * fx->sendGain);
        }
        for (i = 0; i < 3; i++) {
            fx->earlyPos[i]++;
            if (fx->earlyPos[i] >= fx->earlyLength) fx->earlyPos[i] = 0;
        }
        if (fx->preDelayLength) {
            fx->preDelayPos++;
            if (fx->preDelayPos >= fx->preDelayLength) fx->preDelayPos = 0;
        }
        for (i = 0; i < 3; i++) {
            fx->combPos[i]++;
            if (fx->combPos[i] >= fx->combLength[i]) fx->combPos[i] = 0;
        }
        for (i = 0; i < 2; i++) {
            fx->allpassPos[i]++;
            if (fx->allpassPos[i] >= fx->allpassLength[i]) fx->allpassPos[i] = 0;
        }
    }
}

// 0x802CAE10, size 0x174
static BOOL __AllocDelayLine(AXFX_REVERBHI_EXP_DPL2 *fx) {
    u32 ch;
    u32 i;
    for (ch = 0; ch < 4; ch++) {
        fx->earlyLine[ch] = __AXFXAlloc(fx->earlyMaxLength * sizeof(f32));
        if (fx->earlyLine[ch] == 0) return FALSE;
        if (fx->preDelayMaxLength) {
            fx->preDelayLine[ch] = __AXFXAlloc(fx->preDelayMaxLength * sizeof(f32));
            if (fx->preDelayLine[ch] == 0) return FALSE;
        } else {
            fx->preDelayLine[ch] = 0;
        }
        for (i = 0; i < 3; i++) {
            fx->combLine[ch][i] = __AXFXAlloc(fx->combMaxLength[i] * sizeof(f32));
            if (fx->combLine[ch][i] == 0) return FALSE;
        }
        for (i = 0; i < 2; i++) {
            fx->allpassLine[ch][i] = __AXFXAlloc(fx->allpassMaxLength[i] * sizeof(f32));
            if (fx->allpassLine[ch][i] == 0) return FALSE;
        }
        fx->lastAllpassLine[ch] = __AXFXAlloc(fx->lastAllpassMaxLength[ch] * sizeof(f32));
        if (fx->lastAllpassLine[ch] == 0) return FALSE;
    }
    return TRUE;
}

// 0x802CAF84, size 0x124
static void __BzeroDelayLines(AXFX_REVERBHI_EXP_DPL2 *fx) {
    u32 ch;
    u32 i;
    for (ch = 0; ch < 4; ch++) {
        if (fx->earlyLine[ch]) memset(fx->earlyLine[ch], 0, fx->earlyMaxLength * sizeof(f32));
        if (fx->preDelayLine[ch]) memset(fx->preDelayLine[ch], 0, fx->preDelayMaxLength * sizeof(f32));
        for (i = 0; i < 3; i++) {
            if (fx->combLine[ch][i]) memset(fx->combLine[ch][i], 0, fx->combMaxLength[i] * sizeof(f32));
        }
        for (i = 0; i < 2; i++) {
            if (fx->allpassLine[ch][i]) memset(fx->allpassLine[ch][i], 0, fx->allpassMaxLength[i] * sizeof(f32));
        }
        if (fx->lastAllpassLine[ch]) memset(fx->lastAllpassLine[ch], 0, fx->lastAllpassMaxLength[ch] * sizeof(f32));
    }
}

// 0x802CB0A8, size 0x114
static void __FreeDelayLine(AXFX_REVERBHI_EXP_DPL2 *fx) {
    u32 ch;
    u32 i;
    for (ch = 0; ch < 4; ch++) {
        if (fx->earlyLine[ch]) {
            __AXFXFree(fx->earlyLine[ch]);
            fx->earlyLine[ch] = 0;
        }
        if (fx->preDelayLine[ch]) {
            __AXFXFree(fx->preDelayLine[ch]);
            fx->preDelayLine[ch] = 0;
        }
        for (i = 0; i < 3; i++) {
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
        if (fx->lastAllpassLine[ch]) {
            __AXFXFree(fx->lastAllpassLine[ch]);
            fx->lastAllpassLine[ch] = 0;
        }
    }
}

// 0x802CB1BC, size 0x334
static BOOL __InitParams(AXFX_REVERBHI_EXP_DPL2 *fx) {
    u32 i;
    if (fx->earlyMode >= 8) return FALSE;
    if (fx->preDelayTime < 0.0f || fx->preDelayTime > fx->preDelayTimeMax) return FALSE;
    if (fx->fusedMode >= 6) return FALSE;
    if (fx->fusedTime < 0.0f) return FALSE;
    if (fx->coloration < 0.0f || fx->coloration > 1.0f) return FALSE;
    if (fx->damping < 0.0f || fx->damping > 1.0f) return FALSE;
    if (fx->crosstalk < 0.0f || fx->crosstalk > 1.0f) return FALSE;
    if (fx->earlyGain < 0.0f || fx->earlyGain > 1.0f) return FALSE;
    if (fx->fusedGain < 0.0f || fx->fusedGain > 1.0f) return FALSE;
    if (fx->outGain < 0.0f || fx->outGain > 1.0f) return FALSE;
    if (fx->sendGain < 0.0f || fx->sendGain > 1.0f) return FALSE;
    fx->earlyLength = __EarlySizeTable[fx->earlyMode][2];
    for (i = 0; i < 3; i++) {
        fx->earlyPos[i] = fx->earlyLength - __EarlySizeTable[fx->earlyMode][i];
        fx->earlyCoef[i] = 0.6f * (fx->earlyGain * __EarlyCoefTable[fx->earlyMode][i]);
    }
    fx->preDelayPos = 0;
    fx->preDelayLength = (u32)(32000.0f * fx->preDelayTime);
    for (i = 0; i < 3; i++) {
        fx->combPos[i] = 0;
        fx->combLength[i] = __FilterSizeTable[fx->fusedMode][i];
        fx->combCoef[i] = pow(10.0, -3.0f * fx->combLength[i] / (32000.0f * fx->fusedTime));
    }
    fx->allpassPos[0] = 0;
    fx->allpassLength[0] = __FilterSizeTable[fx->fusedMode][3];
    fx->allpassPos[1] = 0;
    fx->allpassLength[1] = __FilterSizeTable[fx->fusedMode][4];
    fx->lastAllpassPos[0] = 0;
    fx->lastAllpassLength[0] = __FilterSizeTable[fx->fusedMode][5];
    fx->lastAllpassPos[1] = 0;
    fx->lastAllpassLength[1] = __FilterSizeTable[fx->fusedMode][6];
    fx->lastAllpassPos[2] = 0;
    fx->lastAllpassLength[2] = __FilterSizeTable[fx->fusedMode][7];
    fx->lastAllpassPos[3] = 0;
    fx->lastAllpassLength[3] = __FilterSizeTable[fx->fusedMode][8];
    fx->allpassCoef = fx->coloration;
    fx->lpfCoef = 1.0f - fx->damping;
    if (fx->lpfCoef > 0.95f) fx->lpfCoef = 0.95f;
    for (i = 0; i < 4; i++) fx->lastLpfOut[i] = 0.0f;
    return TRUE;
}
