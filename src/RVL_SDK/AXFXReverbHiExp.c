// AXFXReverbHiExp.c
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
typedef struct { f32 *earlyLine[3]; u32 earlyPos[3], earlyLength, earlyMaxLength; f32 earlyCoef[3]; f32 *preDelayLine[3]; u32 preDelayPos, preDelayLength, preDelayMaxLength; f32 *combLine[3][3]; u32 combPos[3], combLength[3], combMaxLength[3]; f32 combCoef[3]; f32 *allpassLine[3][2]; u32 allpassPos[2], allpassLength[2], allpassMaxLength[2]; f32 *lastAllpassLine[3]; u32 lastAllpassPos[3], lastAllpassLength[3], lastAllpassMaxLength[3]; f32 allpassCoef; f32 lastLpfOut[3]; f32 lpfCoef; u32 active; u32 earlyMode; f32 preDelayTimeMax, preDelayTime; u32 fusedMode; f32 fusedTime, coloration, damping, crosstalk, earlyGain, fusedGain; AXFX_BUS *busIn, *busOut; f32 outGain, sendGain; } AXFX_REVERBHI_EXP;
static BOOL __AllocDelayLine(AXFX_REVERBHI_EXP *fx);
static void __BzeroDelayLines(AXFX_REVERBHI_EXP *fx);
static void __FreeDelayLine(AXFX_REVERBHI_EXP *fx);
static BOOL __InitParams(AXFX_REVERBHI_EXP *fx);
void AXFXReverbHiExpShutdown(AXFX_REVERBHI_EXP *fx);
static u32 __EarlySizeTable[8][3] = {{157, 479, 829}, {317, 809, 0x45D}, {479, 941, 0x5CF}, {641, 0x4EB, 0x79D}, {797, 0x683, 0xA13}, {967, 0x76D, 0xB57}, {0x463, 0x883, 0xD55}, {0x4FF, 0x9AD, 0xF31}};
static f32 __EarlyCoefTable[8][3] = {{0.4f, -1.0f, 0.3f}, {0.5f, -0.95f, 0.3f}, {0.6f, -0.9f, 0.3f}, {0.75f, -0.85f, 0.3f}, {-0.9f, 0.8f, 0.3f}, {-1.0f, 0.7f, 0.3f}, {-1.0f, 0.7f, 0.3f}, {-1.0f, 0.7f, 0.3f}};
static u32 __FilterSizeTable[7][8] = {{1789, 1999, 2333, 433, 149, 47, 73, 67}, {149, 293, 449, 251, 103, 47, 73, 67}, {947, 1361, 1531, 433, 137, 47, 73, 67}, {1279, 1531, 1973, 509, 149, 47, 73, 67}, {1531, 1847, 2297, 563, 179, 47, 73, 67}, {1823, 2357, 2693, 571, 137, 47, 73, 67}, {1823, 2357, 2693, 571, 179, 47, 73, 67}};
#pragma auto_inline off
static inline void Shutdown(AXFX_REVERBHI_EXP *fx) {
    BOOL old;
    old = OSDisableInterrupts();
    fx->active |= 1;
    __FreeDelayLine(fx);
    OSRestoreInterrupts(old);
}

// 0x802C9870, size 0x19C
BOOL AXFXReverbHiExpInit(AXFX_REVERBHI_EXP *fx) {
    BOOL old;
    u32 i;
    old = OSDisableInterrupts();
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
    for (i = 0; i < 3; i++) fx->lastAllpassMaxLength[i] = __FilterSizeTable[6][i + 5];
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

// 0x802C9A0C, size 0x54
void AXFXReverbHiExpShutdown(AXFX_REVERBHI_EXP *fx) {
    Shutdown(fx);
}

// 0x802C9A60, size 0x51C
void AXFXReverbHiExpCallback(AXFX_BUS *bus, AXFX_REVERBHI_EXP *fx) {
    s32 *in[3];
    f32 mix[3];
    f32 early;
    f32 out[3];
    f32 t4;
    f32 allpassCoef;
    f32 lpfCoef2;
    f32 lpfCoef;
    u32 t5;
    f32 input;
    s32 *busIn[3];
    f32 tmp;
    f32 x;
    f32 fusedGain;
    u32 ch;
    int t6;
    s32 *bo[3];
    f32 sum;
    f32 t1;
    f32 t2;
    f32 t3;
    u32 s;
    f32 y;
    f32 *l0;
    __typeof__(bus->right) t7;
    f32 *line;
    f32 t8;
    u32 i;
    f32 t9;
    if (fx->active) {
        fx->active &= ~2;
        return;
    } else {
        t7 = bus->right;
        in[0] = ((const AXFX_BUS *)bus)->left;
        in[1] = t7;
        in[2] = bus->surround;
        if (fx->busIn) {
            busIn[0] = fx->busIn->left;
            busIn[1] = fx->busIn->right;
            busIn[2] = fx->busIn->surround;
        }
        if (fx->busOut != 0) {
            bo[0] = fx->busOut->left;
            bo[1] = fx->busOut->right;
            bo[2] = fx->busOut->surround;
        }
        allpassCoef = fx->allpassCoef;
        lpfCoef2 = 1.0f - fx->lpfCoef;
        f32 t10 = fx->lpfCoef;
        f32 t11 = 0.6f * fx->fusedGain;
        f32 t12 = 0.5f * fx->crosstalk;
        for (s = 0; !(s >= 96); s += 1) {
            ch = 0;
            while (3 > ch) {
                f32 t13;
                if (fx->busIn) {
                    input = (f32)(*in[ch] + *busIn[ch]++);
                } else {
                    input = (f32)*in[ch];
                }
                line = fx->earlyLine[ch];
                early = line[((const AXFX_REVERBHI_EXP *)fx)->earlyPos[0]] * fx->earlyCoef[0] + fx->earlyCoef[1] * line[fx->earlyPos[1]] + *(fx->earlyCoef + 2) * line[fx->earlyPos[2]];
                line[fx->earlyPos[(unsigned int)2]] = input;
                if (fx->preDelayLength > 0) {
                    x = fx->preDelayLine[ch][fx->preDelayPos];
                    fx->preDelayLine[ch][fx->preDelayPos] = input;
                } else {
                    x = input;
                }
                f32 t14 = 0.0f;
                u32 t15 = 0;
                while (!(t15 >= 3)) {
                    __typeof__(fx->combLine[ch][i]) t16 = fx->combLine[ch][t15];
                    line = t16;
                    t8 = line[fx->combPos[t15]];
                    t9 = x;
                    line[fx->combPos[t15]] = x + t8 * fx->combCoef[t15];
                    t14 += t8;
                    t15++;
                }
                t6 = 0;
                const __typeof__(fx->allpassLine[ch][0]) t17 = fx->allpassLine[ch][0];
                tmp = t17[fx->allpassPos[0]];
                t17[fx->allpassPos[t6]] = t4 = tmp * allpassCoef + t14;
                t14 = tmp - t4 * allpassCoef;
                t9 = fx->allpassLine[ch][1][*(fx->allpassPos + 1)];
                const __typeof__(fx->allpassLine[ch][1]) t18 = fx->allpassLine[ch][1];
                t18[fx->allpassPos[1]] = t4 = t14 + t9 * allpassCoef;
                fx->lastLpfOut[ch] = y = lpfCoef2 * (t9 - t4 * allpassCoef) + t10 * fx->lastLpfOut[ch];
                t9 = fx->lastAllpassLine[ch][fx->lastAllpassPos[ch]];
                t4 = y + t9 * allpassCoef;
                __typeof__(fx->lastAllpassLine[ch]) t19 = fx->lastAllpassLine[ch];
                fx->lastAllpassLine[ch][fx->lastAllpassPos[ch]] = allpassCoef * t9 + y;
                out[ch] = t9 - t4 * allpassCoef;
                fx->lastAllpassPos[ch]++;
                if (fx->lastAllpassPos[ch] >= fx->lastAllpassLength[ch]) {
                    fx->lastAllpassPos[ch] = t6;
                }
                out[ch] *= t11;
                out[ch] += early;
                ch++;
            }
            t1 = out[1] + out[2U];
            int t20 = 2;
            t2 = out[0] + out[t20];
            t3 = out[0] + out[1];
            mix[0] = out[0] + t1 * t12;
            mix[1] = t2 * t12 + out[1];
            mix[2] = out[2] + t3 * t12;
            *in[0]++ = (s32)(mix[0] * fx->outGain);
            *in[1]++ = (s32)(mix[1] * fx->outGain);
            const AXFX_REVERBHI_EXP *t21 = (const AXFX_REVERBHI_EXP *)fx;
            *in[2]++ = (s32)(mix[2] * t21->outGain);
            if (fx->busOut) {
                *bo[0]++ = (s32)(mix[0] * (__typeof__(fx->sendGain))fx->sendGain);
                *bo[1]++ = (s32)(mix[1] * fx->sendGain);
                *bo[2]++ = (s32)(mix[2] * fx->sendGain);
            }
            int t22 = 0;
            i = t22;
            for (; !(i >= 3); i++) {
                fx->earlyPos[i]++;
                if (!(fx->earlyPos[i] >= fx->earlyLength)) {
                    continue;
                }
                fx->earlyPos[i] = t22;
            }
            if (fx->preDelayLength) {
                fx->preDelayPos++;
                if (t21->preDelayPos >= fx->preDelayLength) {
                    fx->preDelayPos = t22;
                }
            }
            t5 = t22;
            for (; t5 < 3; t5++) {
                fx->combPos[t5]++;
                if (!(fx->combPos[t5] >= fx->combLength[t5])) {
                    continue;
                }
                fx->combPos[t5] = (signed char)t22;
            }
            for (t5 = t22; 2 > t5; t5++) {
                fx->allpassPos[t5]++;
                if (!(fx->allpassPos[t5] >= fx->allpassLength[t5])) {
                    continue;
                }
                fx->allpassPos[t5] = t22;
            }
        }
    }
}

// 0x802C9F7C, size 0x174
static BOOL __AllocDelayLine(AXFX_REVERBHI_EXP *fx) {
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

// 0x802CA0F0, size 0x124
static void __BzeroDelayLines(AXFX_REVERBHI_EXP *fx) {
    u32 ch;
    u32 i;
    for (ch = 0; ch < 3; ch++) {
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

// 0x802CA214, size 0x114
static void __FreeDelayLine(AXFX_REVERBHI_EXP *fx) {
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

// 0x802CA328, size 0x324
static BOOL __InitParams(AXFX_REVERBHI_EXP *fx) {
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
    fx->allpassCoef = fx->coloration;
    fx->lpfCoef = 1.0f - fx->damping;
    if (fx->lpfCoef > 0.95f) fx->lpfCoef = 0.95f;
    for (i = 0; i < 3; i++) fx->lastLpfOut[i] = 0.0f;
    return TRUE;
}
