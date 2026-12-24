// AXFXReverbHi.c
// Functions are listed in the order of the original object.

typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef signed char s8;
typedef short s16;
typedef int s32;
typedef int BOOL;
typedef float f32;
#define TRUE 1
#define FALSE 0
#define NULL 0
typedef struct {
    u8 work[0x110];           /* 0 */
    u32 earlyMode;            /* 110 */
    f32 preDelayTimeMax;      /* 114 */
    f32 preDelayTime;         /* 118 */
    u32 fusedMode;            /* 11C */
    f32 fusedTime;            /* 120 */
    f32 coloration;           /* 124 */
    f32 damping;              /* 128 */
    f32 crosstalk;            /* 12C */
    f32 earlyGain;            /* 130 */
    f32 fusedGain;            /* 134 */
    void *busIn;              /* 138 */
    void *busOut;             /* 13C */
    f32 outGain;              /* 140 */
    f32 sendGain;             /* 144 */
} AXFX_REVERBHI_EXP;
typedef struct {
    AXFX_REVERBHI_EXP rev;    /* 0 */
    f32 coloration;           /* 148 */
    f32 mix;                  /* 14C */
    f32 time;                 /* 150 */
    f32 damping;              /* 154 */
    f32 preDelay;             /* 158 */
    f32 crosstalk;            /* 15C */
} AXFX_REVERBHI;
typedef struct AXFX_BUFFERUPDATE AXFX_BUFFERUPDATE;
int AXFXReverbHiExpInit(AXFX_REVERBHI_EXP *reverb);
void AXFXReverbHiExpShutdown(AXFX_REVERBHI_EXP *reverb);
void AXFXReverbHiExpCallback(AXFX_BUFFERUPDATE *bufferUpdate, AXFX_REVERBHI_EXP *reverb);
static BOOL __SetParams(AXFX_REVERBHI *reverb) {
    reverb->rev.earlyMode = 5;
    reverb->rev.preDelayTimeMax = reverb->preDelay;
    reverb->rev.preDelayTime = reverb->preDelay;
    reverb->rev.fusedMode = 0;
    reverb->rev.fusedTime = reverb->time;
    reverb->rev.coloration = reverb->coloration;
    reverb->rev.damping = reverb->damping;
    reverb->rev.crosstalk = reverb->crosstalk;
    reverb->rev.earlyGain = 0.0f;
    reverb->rev.fusedGain = 1.0f;
    reverb->rev.busIn = NULL;
    reverb->rev.busOut = NULL;
    reverb->rev.outGain = reverb->mix;
    reverb->rev.sendGain = 0.0f;
    return TRUE;
}

// 0x802C9718, size 0x64
int AXFXReverbHiInit(AXFX_REVERBHI *reverb) {
    __SetParams(reverb);
    return AXFXReverbHiExpInit(&reverb->rev);
}

// 0x802C977C, size 0x24
int AXFXReverbHiShutdown(AXFX_REVERBHI *reverb) {
    AXFXReverbHiExpShutdown(&reverb->rev);
    return 1;
}

// 0x802C97A0, size 0x4
void AXFXReverbHiCallback(AXFX_BUFFERUPDATE *bufferUpdate, AXFX_REVERBHI *reverb) {
    AXFXReverbHiExpCallback(bufferUpdate, &reverb->rev);
}
