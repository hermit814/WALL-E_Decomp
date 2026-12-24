// AXFXReverbHiDpl2.c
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
    u8 work[0x140];           /* 0 */
    u32 earlyMode;            /* 140 */
    f32 preDelayTimeMax;      /* 144 */
    f32 preDelayTime;         /* 148 */
    u32 fusedMode;            /* 14C */
    f32 fusedTime;            /* 150 */
    f32 coloration;           /* 154 */
    f32 damping;              /* 158 */
    f32 crosstalk;            /* 15C */
    f32 earlyGain;            /* 160 */
    f32 fusedGain;            /* 164 */
    void *busIn;              /* 168 */
    void *busOut;             /* 16C */
    f32 outGain;              /* 170 */
    f32 sendGain;             /* 174 */
} AXFX_REVERBHI_EXP_DPL2;
typedef struct {
    AXFX_REVERBHI_EXP_DPL2 rev;    /* 0 */
    f32 coloration;           /* 178 */
    f32 mix;                  /* 17C */
    f32 time;                 /* 180 */
    f32 damping;              /* 184 */
    f32 preDelay;             /* 188 */
    f32 crosstalk;            /* 18C */
} AXFX_REVERBHI_DPL2;
typedef struct AXFX_BUFFERUPDATE_DPL2 AXFX_BUFFERUPDATE_DPL2;
#define AX_MODE_DPL2 2
u32 AXGetMode(void);
int AXFXReverbHiExpInitDpl2(AXFX_REVERBHI_EXP_DPL2 *reverb);
void AXFXReverbHiExpShutdownDpl2(AXFX_REVERBHI_EXP_DPL2 *reverb);
void AXFXReverbHiExpCallbackDpl2(AXFX_BUFFERUPDATE_DPL2 *bufferUpdate, AXFX_REVERBHI_EXP_DPL2 *reverb);
static BOOL __SetParams(AXFX_REVERBHI_DPL2 *reverb) {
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

// 0x802C97A4, size 0xA4
int AXFXReverbHiInitDpl2(AXFX_REVERBHI_DPL2 *reverb) {
    if (AXGetMode() != AX_MODE_DPL2) return 0;

    __SetParams(reverb);
    return AXFXReverbHiExpInitDpl2(&reverb->rev);
}

// 0x802C9848, size 0x24
int AXFXReverbHiShutdownDpl2(AXFX_REVERBHI_DPL2 *reverb) {
    AXFXReverbHiExpShutdownDpl2(&reverb->rev);
    return 1;
}

// 0x802C986C, size 0x4
void AXFXReverbHiCallbackDpl2(AXFX_BUFFERUPDATE_DPL2 *bufferUpdate, AXFX_REVERBHI_DPL2 *reverb) {
    AXFXReverbHiExpCallbackDpl2(bufferUpdate, &reverb->rev);
}
