#ifndef _FMOD_CODEC_XM_H
#define _FMOD_CODEC_XM_H

#include "fmod_music.h"

namespace FMOD {

#define XM_LINEARFREQUENCY 1
#define XM_KEYOFFNOTE 255

#define XM_ENVELOPE_ON 1
#define XM_ENVELOPE_SUSTAIN 2
#define XM_ENVELOPE_LOOP 4

typedef enum {
    XM_ARPEGGIO = 0,
    XM_PORTAUP,
    XM_PORTADOWN,
    XM_PORTATO,
    XM_VIBRATO,
    XM_PORTATOVOLSLIDE,
    XM_VIBRATOVOLSLIDE,
    XM_TREMOLO,
    XM_SETPANPOSITION,
    XM_SETSAMPLEOFFSET,
    XM_VOLUMESLIDE,
    XM_PATTERNJUMP,
    XM_SETVOLUME,
    XM_PATTERNBREAK,
    XM_SPECIAL,
    XM_SETSPEED,
    XM_SETGLOBALVOLUME,
    XM_GLOBALVOLSLIDE,
    XM_I,
    XM_J,
    XM_KEYOFF,
    XM_SETENVELOPEPOS,
    XM_M,
    XM_N,
    XM_O,
    XM_PANSLIDE,
    XM_Q,
    XM_MULTIRETRIG,
    XM_S,
    XM_TREMOR,
    XM_U,
    XM_V,
    XM_W,
    XM_EXTRAFINEPORTA
} XM_COMMANDS;

typedef enum {
    XM_NULL = 0,
    XM_FINEPORTAUP,
    XM_FINEPORTADOWN,
    XM_SETGLISSANDO,
    XM_SETVIBRATOWAVE,
    XM_SETFINETUNE,
    XM_PATTERNLOOP,
    XM_SETTREMOLOWAVE,
    XM_SETPANPOSITION16,
    XM_RETRIG,
    XM_FINEVOLUMESLIDEUP,
    XM_FINEVOLUMESLIDEDOWN,
    XM_NOTECUT,
    XM_NOTEDELAY,
    XM_PATTERNDELAY
} XM_SPECIALCOMMANDS;

class MusicChannelXM : public MusicChannel {
public:
    FMOD_RESULT portamento();
    FMOD_RESULT vibrato();
    FMOD_RESULT tremolo();
    FMOD_RESULT instrumentVibrato(MusicInstrument *iptr);
    FMOD_RESULT processVolumeByte(unsigned char volume);
};

class CodecXM : public MusicSong {
public:
    MusicSample **mSample;           // 0x810

    static FMOD_CODEC_DESCRIPTION_EX *getDescriptionEx();

    FMOD_RESULT calculateLength();
    FMOD_RESULT spawnNewChannel(MusicChannel *cptr, MusicVirtualChannel *vcptr, MusicSample *sptr, MusicVirtualChannel **newvcptr);
    FMOD_RESULT updateFlags(MusicVirtualChannel *vcptr, MusicSample *sptr);
    FMOD_RESULT processEnvelope(MusicEnvelopeState *env, MusicVirtualChannel *vcptr, int numpoints, unsigned short *points, int type, int loopstart, int loopend, unsigned char sustain, unsigned char control);
    FMOD_RESULT getAmigaPeriod(int note, int finetune, int *period);
    FMOD_RESULT processNote(MusicNote *current, MusicChannelXM *cptr, MusicVirtualChannel *vcptr, MusicInstrument *iptr, MusicSample *sptr);
    FMOD_RESULT updateNote(bool audible);
    FMOD_RESULT updateEffects();
    FMOD_RESULT update(bool audible);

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
