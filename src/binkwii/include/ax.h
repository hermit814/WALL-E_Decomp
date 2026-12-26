#ifndef BINK_AX_H
#define BINK_AX_H

/* the parts of the Revolution SDK sound interface that the player needs */

typedef struct AXPBMIX {
    U16 vL, vDeltaL, vR, vDeltaR;
    U16 vAuxAL, vDeltaAuxAL, vAuxAR, vDeltaAuxAR;
    U16 vAuxBL, vDeltaAuxBL, vAuxBR, vDeltaAuxBR;
    U16 vAuxCL, vDeltaAuxCL, vAuxCR, vDeltaAuxCR;
    U16 vS, vDeltaS, vAuxAS, vDeltaAuxAS;
    U16 vAuxBS, vDeltaAuxBS, vAuxCS, vDeltaAuxCS;
} AXPBMIX;

typedef struct AXPBITD {
    U16 flag, bufferHi, bufferLo, shiftL, shiftR, targetShiftL, targetShiftR;
} AXPBITD;

typedef struct AXPBDPOP {
    S16 aL, aAuxAL, aAuxBL, aAuxCL, aR, aAuxAR, aAuxBR, aAuxCR, aS, aAuxAS, aAuxBS, aAuxCS;
} AXPBDPOP;

typedef struct AXPBVE {
    U16 currentVolume;
    S16 currentDelta;
} AXPBVE;

typedef struct AXPBADDR {
    U16 loopFlag;
    U16 format;
    U16 loopAddressHi;
    U16 loopAddressLo;
    U16 endAddressHi;
    U16 endAddressLo;
    U16 currentAddressHi;
    U16 currentAddressLo;
} AXPBADDR;

typedef struct AXPBADPCM {
    U16 a[8][2];
    U16 gain;
    U16 pred_scale;
    U16 yn1;
    U16 yn2;
} AXPBADPCM;

typedef struct AXPBSRC {
    U16 ratioHi;
    U16 ratioLo;
    U16 currentAddressFrac;
    U16 last_samples[4];
} AXPBSRC;

typedef struct AXPB {
    U16 nextHi, nextLo, currHi, currLo, srcSelect, coefSelect;
    U32 mixerCtrl;
    U16 state, type;
    AXPBMIX mix;
    AXPBITD itd;
    AXPBDPOP dpop;
    AXPBVE ve;
    AXPBADDR addr;
    AXPBADPCM adpcm;
    AXPBSRC src;
} AXPB;

typedef struct AXVPB {
    struct AXVPB *next;
    struct AXVPB *prev;
    struct AXVPB *next1;
    U32 priority;
    void (*callback)(void *);
    U32 userContext;
    U32 index;
    U32 sync;
    U32 depop;
    void *itdBuffer;
    AXPB pb;
} AXVPB;

#define AX_PRIORITY_NODROP 31
#define AX_PB_STATE_STOP 0
#define AX_PB_STATE_RUN 1
#define AXPBADDR_LOOP_ON 1
#define AX_PB_FORMAT_PCM16 10
#define AX_PB_MIXCTRL_L 1
#define AX_PB_MIXCTRL_R 2
#define AX_SYNC_USER_MIXCTRL 0x00000002
#define AX_SYNC_USER_MIX 0x00000010
#define AX_SYNC_USER_VE 0x00000100
#define AX_SRC_TYPE_LINEAR 1

AXVPB *AXAcquireVoice(U32 priority, void (*callback)(void *), U32 userContext);
void AXFreeVoice(AXVPB *p);
void AXSetVoiceState(AXVPB *p, U32 state);
void AXSetVoiceAddr(AXVPB *p, AXPBADDR *addr);
void AXSetVoiceAdpcm(AXVPB *p, AXPBADPCM *adpcm);
void AXSetVoiceSrcType(AXVPB *p, U32 type);
void AXSetVoiceSrc(AXVPB *p, AXPBSRC *src);
void AXSetVoiceSrcRatio(AXVPB *p, F32 ratio);

#endif
