#ifndef _FMOD_CODEC_S3M_H
#define _FMOD_CODEC_S3M_H

#include "fmod_music.h"

namespace FMOD {

#define S3M_MAXSAMPLES 99

typedef enum {
    S3M_SETSPEED = 1,
    S3M_PATTERNJUMP,
    S3M_PATTERNBREAK,
    S3M_VOLUMESLIDE,
    S3M_PORTADOWN,
    S3M_PORTAUP,
    S3M_PORTATO,
    S3M_VIBRATO,
    S3M_TREMOR,
    S3M_ARPEGGIO,
    S3M_VIBRATOVOLSLIDE,
    S3M_PORTATOVOLSLIDE,
    S3M_M,
    S3M_N,
    S3M_SETSAMPLEOFFSET,
    S3M_P,
    S3M_RETRIGVOLSLIDE,
    S3M_TREMOLO,
    S3M_SPECIAL,
    S3M_SETTEMPO,
    S3M_FINEVIBRATO,
    S3M_SETGLOBALVOLUME,
    S3M_W,
    S3M_SETPANPOSITION
} S3M_COMMANDS;

typedef enum {
    S3M_SETFILTER = 0,
    S3M_SETGLISSANDO,
    S3M_SETFINETUNE,
    S3M_SETVIBRATOWAVE,
    S3M_SETTREMOLOWAVE,
    S3M_S5,
    S3M_S6,
    S3M_S7,
    S3M_SETPANPOSITION16,
    S3M_S9,
    S3M_STEREOCONTROL,
    S3M_PATTERNLOOP,
    S3M_NOTECUT,
    S3M_NOTEDELAY,
    S3M_PATTERNDELAY
} S3M_SPECIALCOMMANDS;

class MusicChannelS3M : public MusicChannel {
public:
    FMOD_RESULT volumeSlide();
    FMOD_RESULT portamento();
    FMOD_RESULT vibrato();
    FMOD_RESULT tremolo();
    FMOD_RESULT fineVibrato();
};

class CodecS3M : public MusicSong {
public:
    MusicSample mSample[S3M_MAXSAMPLES];         // 0x810

    static FMOD_CODEC_DESCRIPTION_EX *getDescriptionEx();

    FMOD_RESULT calculateLength();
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
