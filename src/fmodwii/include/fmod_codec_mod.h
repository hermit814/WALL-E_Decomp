#ifndef _FMOD_CODEC_MOD_H
#define _FMOD_CODEC_MOD_H

#include "fmod_music.h"

namespace FMOD {

typedef enum {
    MOD_ARPEGGIO = 0,
    MOD_PORTAUP = 1,
    MOD_PORTADOWN = 2,
    MOD_PORTATO = 3,
    MOD_VIBRATO = 4,
    MOD_PORTATOVOLSLIDE = 5,
    MOD_VIBRATOVOLSLIDE = 6,
    MOD_TREMOLO = 7,
    MOD_SETPANPOSITION = 8,
    MOD_SETSAMPLEOFFSET = 9,
    MOD_VOLUMESLIDE = 10,
    MOD_PATTERNJUMP = 11,
    MOD_SETVOLUME = 12,
    MOD_PATTERNBREAK = 13,
    MOD_SPECIAL = 14,
    MOD_SETSPEED = 15
} MOD_COMMANDS;

typedef enum {
    MOD_SETFILTER = 0,
    MOD_FINEPORTAUP = 1,
    MOD_FINEPORTADOWN = 2,
    MOD_SETGLISSANDO = 3,
    MOD_SETVIBRATOWAVE = 4,
    MOD_SETFINETUNE = 5,
    MOD_PATTERNLOOP = 6,
    MOD_SETTREMOLOWAVE = 7,
    MOD_SETPANPOSITION16 = 8,
    MOD_RETRIG = 9,
    MOD_FINEVOLUMESLIDEUP = 10,
    MOD_FINEVOLUMESLIDEDOWN = 11,
    MOD_NOTECUT = 12,
    MOD_NOTEDELAY = 13,
    MOD_PATTERNDELAY = 14
} MOD_SPECIALCOMMANDS;

class MusicChannelMOD : public MusicChannel {
public:
    FMOD_RESULT portamento();
    FMOD_RESULT vibrato();
    FMOD_RESULT tremolo();
};

class CodecMOD : public MusicSong {
public:
    MusicSample mSample[31];         // 0x810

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
