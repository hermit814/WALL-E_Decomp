#ifndef _FMOD_CODEC_IT_H
#define _FMOD_CODEC_IT_H

#include "fmod_channelgroupi.h"
#include "fmod_music.h"

#define IT_MAXPLUGINS 50
#define IT_MAXSAMPLES 256

typedef struct _SNDMIXPLUGININFO {
    unsigned int dwPluginId1;        // 0x0
    unsigned int dwPluginId2;        // 0x4
    unsigned int dwInputRouting;     // 0x8
    unsigned int dwOutputRouting;    // 0xc
    unsigned int dwReserved[4];      // 0x10
    char szName[32];                 // 0x20
    char szLibraryName[64];          // 0x40
} SNDMIXPLUGININFO;

namespace FMOD {

#define IT_INSTRUMENTS 0x4
#define IT_LINEARFREQUENCY 0x8
#define IT_OLDEFFECTS 0x10
#define IT_COMPATGXX 0x20
#define IT_EMBEDMIDI 0x80
#define IT_EXTENDEDFILTER 0x1000

#define IT_ENVELOPE_ON 1
#define IT_ENVELOPE_SUSTAIN 2
#define IT_ENVELOPE_LOOP 4
#define IT_ENVELOPE_CARRY 8
#define IT_ENVELOPE_FILTER 16

#define IT_NOTECUTNOTE 254
#define IT_NOTEOFFNOTE 255

#define IT_CONTROL_SURROUND 16
#define IT_CONTROL_NOSURROUND 64

#define MIXPLUG_INPUTF_MASTEREFFECT 1
#define MIXPLUG_INPUTF_BYPASS 2

typedef enum {
    IT_NNA_CUT = 0,
    IT_NNA_CONTINUE,
    IT_NNA_NOTEOFF,
    IT_NNA_FADE
} IT_NNA;

typedef enum {
    IT_DCT_OFF = 0,
    IT_DCT_NOTE,
    IT_DCT_SAMPLE,
    IT_DCT_INSTRUMENT
} IT_DCT;

typedef enum {
    IT_DCA_CUT = 0,
    IT_DCA_NOTEOFF,
    IT_DCA_FADE
} IT_DCA;

typedef enum {
    IT_SETSPEED = 1,
    IT_PATTERNJUMP,
    IT_PATTERNBREAK,
    IT_VOLUMESLIDE,
    IT_PORTADOWN,
    IT_PORTAUP,
    IT_PORTATO,
    IT_VIBRATO,
    IT_TREMOR,
    IT_ARPEGGIO,
    IT_VIBRATOVOLSLIDE,
    IT_PORTATOVOLSLIDE,
    IT_SETCHANNELVOLUME,
    IT_CHANNELVOLSLIDE,
    IT_SETSAMPLEOFFSET,
    IT_PANSLIDE,
    IT_RETRIG,
    IT_TREMOLO,
    IT_SPECIAL,
    IT_SETTEMPO,
    IT_FINEVIBRATO,
    IT_SETGLOBALVOLUME,
    IT_GLOBALVOLSLIDE,
    IT_SETPANPOSITION,
    IT_PANBRELLO,
    IT_MIDIMACRO
} IT_COMMANDS;

typedef enum {
    IT_SETFILTER = 0,
    IT_SETGLISSANDO,
    IT_SETFINETUNE,
    IT_SETVIBRATOWAVE,
    IT_SETTREMOLOWAVE,
    IT_SETPANBRELLOWAVE,
    IT_FINEPATTERNDELAY,
    IT_NNACONTROL,
    IT_SETPANPOSITION16,
    IT_SOUNDCONTROL,
    IT_SETHIGHOFFSET,
    IT_PATTERNLOOP,
    IT_NOTECUT,
    IT_NOTEDELAY,
    IT_PATTERNDELAY
} IT_SPECIALCOMMANDS;

typedef struct {
    unsigned int dwID;               // 0x0
    float fWetDryMix;                // 0x4
    float fFeedback;                 // 0x8
    float fLeftDelay;                // 0xc
    float fRightDelay;               // 0x10
    float fPanDelay;                 // 0x14
} IT_ECHOPARAMS;

struct _SNDMIXPLUGIN : public ChannelGroupI {
    unsigned int nPluginDataSize;    // 0x5c
    SNDMIXPLUGININFO Info;           // 0x60
};

class MusicChannelIT : public MusicChannel {
public:
    MusicSong *mSong;                // 0x2a0

    FMOD_RESULT volumeSlide();
    FMOD_RESULT portamento();
    FMOD_RESULT vibrato();
    FMOD_RESULT fineVibrato();
    FMOD_RESULT tremolo();
    FMOD_RESULT panbrello();
    FMOD_RESULT processVolumeByte(MusicNote *current, bool tick0);
};

class CodecIT : public MusicSong {
public:
    MusicSample **mSample;           // 0x810
    MusicSample mSampleMem[IT_MAXSAMPLES];  // 0x814
    char *mPatternData;              // 0x3814
    unsigned int *mSourceBuffer;     // 0x3818
    unsigned int *mSourcePosition;   // 0x381c
    unsigned char mSourceRemBits;    // 0x3820
    int mNumRealChannels;            // 0x3824
    _SNDMIXPLUGIN *mPlugin[IT_MAXPLUGINS];  // 0x3828
    unsigned int mChannelPlugin[MUSIC_MAXCHANNELS];  // 0x38f0
    DSPI *mDSPMixDown;               // 0x39f0
    DSPI *mDSPGlobalEffect;          // 0x39f4

    static FMOD_CODEC_DESCRIPTION_EX *getDescriptionEx();

    FMOD_RESULT calculateLength();
    FMOD_RESULT readBits(unsigned char numbits, unsigned int *value);
    FMOD_RESULT readBlock(signed char **module);
    FMOD_RESULT freeBlock();
    FMOD_RESULT decompress8(void **module, void *dst, int len, bool it215, int channels);
    FMOD_RESULT decompress16(void **module, void *dst, int len, bool it215, int channels);
    FMOD_RESULT processEnvelope(MusicEnvelopeState *env, MusicVirtualChannel *vcptr, int numpoints, MusicEnvelopeNode *points, int type, int loopstart, int loopend, int susloopstart, int susloopend, unsigned char control);
    FMOD_RESULT processPitchEnvelope(MusicVirtualChannel *vcptr, MusicInstrument *iptr, int note);
    FMOD_RESULT sampleVibrato(MusicVirtualChannel *vcptr);
    FMOD_RESULT unpackRow();
    FMOD_RESULT updateRow(bool audible);
    FMOD_RESULT update(bool audible);
    FMOD_RESULT play();

    FMOD_RESULT openInternal(FMOD_MODE usermode, FMOD_CREATESOUNDEXINFO *userexinfo);
    FMOD_RESULT closeInternal();
    FMOD_RESULT readInternal(void *buffer, unsigned int sizebytes, unsigned int *bytesread);
    FMOD_RESULT setPositionInternal(int subsound, unsigned int position, FMOD_TIMEUNIT postype);

    static FMOD_RESULT openCallback(FMOD_CODEC_STATE *codec_state, FMOD_MODE usermode, FMOD_CREATESOUNDEXINFO *userexinfo);
    static FMOD_RESULT closeCallback(FMOD_CODEC_STATE *codec_state);
    static FMOD_RESULT readCallback(FMOD_CODEC_STATE *codec_state, void *buffer, unsigned int sizebytes, unsigned int *bytesread);
    static FMOD_RESULT setPositionCallback(FMOD_CODEC_STATE *codec_state, int subsound, unsigned int position, FMOD_TIMEUNIT postype);
};

}  // namespace FMOD

#endif
