#ifndef _REVOLUTION_AX_H
#define _REVOLUTION_AX_H

/* the parts of the Revolution SDK that FMOD uses */

extern "C" {

typedef struct _AXPBADDR {
    unsigned short loopFlag;          // 0x0
    unsigned short format;            // 0x2
    unsigned short loopAddressHi;     // 0x4
    unsigned short loopAddressLo;     // 0x6
    unsigned short endAddressHi;      // 0x8
    unsigned short endAddressLo;      // 0xa
    unsigned short currentAddressHi;  // 0xc
    unsigned short currentAddressLo;  // 0xe
} AXPBADDR;

typedef struct _AXPBADPCM {
    unsigned short a[8][2];     // 0x0
    unsigned short gain;        // 0x20
    unsigned short pred_scale;  // 0x22
    unsigned short yn1;         // 0x24
    unsigned short yn2;         // 0x26
} AXPBADPCM;

typedef struct _AXPBSRC {
    unsigned short ratioHi;             // 0x0
    unsigned short ratioLo;             // 0x2
    unsigned short currentAddressFrac;  // 0x4
    unsigned short last_samples[4];     // 0x6
} AXPBSRC;

typedef struct _AXPBADPCMLOOP {
    unsigned short loop_pred_scale;  // 0x0
    unsigned short loop_yn1;         // 0x2
    unsigned short loop_yn2;         // 0x4
} AXPBADPCMLOOP;

typedef struct _AXPBLPF {
    unsigned short on;   // 0x0
    unsigned short yn1;  // 0x2
    unsigned short a0;   // 0x4
    unsigned short b0;   // 0x6
} AXPBLPF;

typedef struct _AXPB {
    unsigned short nextHi;      // 0x0
    unsigned short nextLo;      // 0x2
    unsigned short currHi;      // 0x4
    unsigned short currLo;      // 0x6
    unsigned short srcSelect;   // 0x8
    unsigned short coefSelect;  // 0xa
    unsigned int mixerCtrl;     // 0xc
    unsigned short state;       // 0x10
    unsigned short type;        // 0x12
    unsigned short mix[24];     // 0x14
    unsigned short itd[7];      // 0x44
    short dpop[12];             // 0x52
    unsigned short ve[2];       // 0x6a
    AXPBADDR addr;              // 0x6e
    AXPBADPCM adpcm;            // 0x7e
    AXPBSRC src;                // 0xa6
    AXPBADPCMLOOP adpcmLoop;    // 0xb4
    AXPBLPF lpf;                // 0xba
    unsigned short pad[63];     // 0xc2
} AXPB;

typedef struct _AXVPB {
    struct _AXVPB *next;         // 0x0
    struct _AXVPB *prev;         // 0x4
    struct _AXVPB *next1;        // 0x8
    unsigned long priority;      // 0xc
    void (*callback)(void *);    // 0x10
    unsigned long userContext;   // 0x14
    unsigned long index;         // 0x18
    unsigned long sync;          // 0x1c
    unsigned long depop;         // 0x20
    void *itdBuffer;             // 0x24
    AXPB pb;                     // 0x28
} AXVPB;

#define AX_PRIORITY_NODROP 31

#define AX_PB_STATE_STOP 0
#define AX_PB_STATE_RUN 1
#define AX_PB_TYPE_NORMAL 0
#define AX_PB_TYPE_STREAM 1
#define AXPBADDR_LOOP_OFF 0
#define AXPBADDR_LOOP_ON 1
#define AX_PB_FORMAT_ADPCM 0
#define AX_PB_FORMAT_PCM16 10
#define AX_PB_FORMAT_PCM8 25
#define AX_SRC_TYPE_NONE 0
#define AX_SRC_TYPE_LINEAR 1
#define AX_SYNC_USER_ADPCM 0x8000
#define AX_MODE_STEREO 0
#define AX_MODE_DPL2 2

void AIInit(unsigned char *stack);
int AICheckInit(void);

void AXInit(void);
void AXQuit(void);
void AXSetMode(unsigned long mode);
AXVPB *AXAcquireVoice(unsigned long priority, void (*callback)(void *), unsigned long userContext);
void AXFreeVoice(AXVPB *p);
void AXSetVoiceSrcType(AXVPB *p, unsigned long type);
void AXSetVoiceState(AXVPB *p, unsigned short state);
void AXSetVoiceType(AXVPB *p, unsigned short type);
void AXSetVoiceAddr(AXVPB *p, AXPBADDR *addr);
void AXSetVoiceCurrentAddr(AXVPB *p, unsigned long address);
void AXSetVoiceAdpcm(AXVPB *p, AXPBADPCM *adpcm);
void AXSetVoiceSrc(AXVPB *p, AXPBSRC *src_);
void AXSetVoiceSrcRatio(AXVPB *p, float ratio);
void AXSetVoiceAdpcmLoop(AXVPB *p, AXPBADPCMLOOP *adpcmloop);
void AXSetVoiceLpf(AXVPB *p, AXPBLPF *lpf);
void AXSetVoiceLpfCoefs(AXVPB *p, unsigned short a0, unsigned short b0);
void AXSetVoiceRmtOn(AXVPB *p, unsigned short on);
void AXGetLpfCoefs(unsigned short freq, unsigned short *a0, unsigned short *b0);
void (*AXRegisterCallback(void (*callback)(void)))(void);
void AXRegisterAuxACallback(void (*callback)(void *data, void *context), void *context);
void AXRegisterAuxBCallback(void (*callback)(void *data, void *context), void *context);
void AXRegisterAuxCCallback(void (*callback)(void *data, void *context), void *context);
int AXRmtGetSamples(int chan, short *buffer, int samples);
int AXRmtAdvancePtr(int samples);

#define MIX_SOUND_MODE_MONO 0
#define MIX_SOUND_MODE_STEREO 1
#define MIX_SOUND_MODE_SURROUND 2
#define MIX_SOUND_MODE_DPL2 3

void MIXInit(void);
void MIXQuit(void);
void MIXSetSoundMode(unsigned long mode);
void MIXInitChannel(AXVPB *p, unsigned long mode, int input, int auxA, int auxB, int auxC, int pan, int span, int fader);
void MIXReleaseChannel(AXVPB *p);
void MIXResetControls(AXVPB *p);
void MIXSetInput(AXVPB *p, int dB);
void MIXSetAuxA(AXVPB *p, int dB);
void MIXSetAuxB(AXVPB *p, int dB);
void MIXSetAuxC(AXVPB *p, int dB);
void MIXSetPan(AXVPB *p, int pan);
void MIXSetSPan(AXVPB *p, int span);
void MIXSetFader(AXVPB *p, int dB);
void MIXUpdateSettings(void);
void MIXRmtSetVolumes(AXVPB *p, unsigned long mode, int main0, int main1, int main2, int main3, int aux0, int aux1, int aux2, int aux3);

typedef struct {
    int rv[58];
} AXFX_REVSTD_WORK;

typedef struct {
    int rv[82];
} AXFX_REVHI_WORK;

typedef struct {
    int rv[94];
} AXFX_REVHI_WORK_DPL2;

typedef struct AXFX_REVERBSTD {
    AXFX_REVSTD_WORK rv;  // 0x0
    float coloration;     // 0xe8
    float mix;            // 0xec
    float time;           // 0xf0
    float damping;        // 0xf4
    float preDelay;       // 0xf8
} AXFX_REVERBSTD;

typedef struct AXFX_REVERBHI {
    AXFX_REVHI_WORK rv;  // 0x0
    float coloration;    // 0x148
    float mix;           // 0x14c
    float time;          // 0x150
    float damping;       // 0x154
    float preDelay;      // 0x158
    float crosstalk;     // 0x15c
} AXFX_REVERBHI;

typedef struct AXFX_REVERBHI_DPL2 {
    AXFX_REVHI_WORK_DPL2 rv;  // 0x0
    float coloration;         // 0x178
    float mix;                // 0x17c
    float time;               // 0x180
    float damping;            // 0x184
    float preDelay;           // 0x188
    float crosstalk;          // 0x18c
} AXFX_REVERBHI_DPL2;

void AXFXSetHooks(void *(*alloc)(unsigned long), void (*free)(void *));
int AXFXReverbStdInit(AXFX_REVERBSTD *reverb);
int AXFXReverbStdShutdown(AXFX_REVERBSTD *reverb);
void AXFXReverbStdCallback(void *data, void *reverb);
int AXFXReverbHiInit(AXFX_REVERBHI *reverb);
int AXFXReverbHiShutdown(AXFX_REVERBHI *reverb);
void AXFXReverbHiCallback(void *data, void *reverb);
int AXFXReverbHiInitDpl2(AXFX_REVERBHI_DPL2 *reverb);
int AXFXReverbHiShutdownDpl2(AXFX_REVERBHI_DPL2 *reverb);
void AXFXReverbHiCallbackDpl2(void *data, void *reverb);

#define WPAD_MAX_CONTROLLERS 4
#define WPAD_ERR_NONE 0
#define WPAD_SPEAKER_OFF 0
#define WPAD_SPEAKER_ON 1
#define WPAD_SPEAKER_MUTE 2
#define WPAD_SPEAKER_UNMUTE 3
#define WPAD_SPEAKER_PLAY 4

typedef void (*WPADCallback)(long chan, long result);
long WPADControlSpeaker(long chan, unsigned long command, WPADCallback callback);
int WPADIsSpeakerEnabled(long chan);
int WPADCanSendStreamData(long chan);
long WPADSendStreamData(long chan, void *p_buf, unsigned short len);

typedef struct WENCInfo {
    unsigned short data[16];
} WENCInfo;

long WENCGetEncodeData(WENCInfo *info, unsigned long flag, short *pcmData, long samples, unsigned char *adpcmData);

void DCFlushRange(void *addr, unsigned long nBytes);
}

#endif
