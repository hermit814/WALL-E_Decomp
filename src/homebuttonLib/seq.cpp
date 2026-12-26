#include "types.h"
#include "hbmsyn.h"

struct _HBMSEQSEQUENCE;

struct _HBMSEQTRACK {
    _HBMSEQSEQUENCE *sequence;
    u8 *data;
    u8 *dataEnd;
    u8 *current;
    u8 status;
    f32 beatsPerSec;
    u32 defaultTicksPerFrame;
    u32 ticksPerFrame;
    u32 delay;
    u32 state;
};
typedef _HBMSEQTRACK HBMSEQTRACK;

struct _HBMSEQSEQUENCE {
    _HBMSEQSEQUENCE *next;
    u32 state;
    u16 nTracks;
    s16 timeFormat;
    u32 tracksRunning;
    u32 end;
    HBMSYNSYNTH synth;
    HBMSEQTRACK track[64];
};
typedef _HBMSEQSEQUENCE HBMSEQSEQUENCE;

static HBMSEQSEQUENCE *__HBMSEQSequenceList;
static int __init;

static u8 __HBMSEQMidiEventLength[128] = {
    2, 2, 2, 2, 2, 2, 2, 2, 2, 2, 2, 2, 2, 2, 2, 2,
    2, 2, 2, 2, 2, 2, 2, 2, 2, 2, 2, 2, 2, 2, 2, 2,
    2, 2, 2, 2, 2, 2, 2, 2, 2, 2, 2, 2, 2, 2, 2, 2,
    2, 2, 2, 2, 2, 2, 2, 2, 2, 2, 2, 2, 2, 2, 2, 2,
    1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1,
    1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1,
    2, 2, 2, 2, 2, 2, 2, 2, 2, 2, 2, 2, 2, 2, 2, 2,
    0, 0, 2, 1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
};

static inline void __HBMSEQPushSequenceList(HBMSEQSEQUENCE *sequence) {
    BOOL old = OSDisableInterrupts();
    if (__HBMSEQSequenceList) {
        sequence->next = __HBMSEQSequenceList;
    } else {
        sequence->next = NULL;
    }
    __HBMSEQSequenceList = sequence;
    OSRestoreInterrupts(old);
}

static inline void __HBMSEQRemoveSequenceFromList(HBMSEQSEQUENCE *sequence) {
    BOOL old;
    HBMSEQSEQUENCE *thisSequence;
    HBMSEQSEQUENCE *next;
    old = OSDisableInterrupts();
    thisSequence = __HBMSEQSequenceList;
    __HBMSEQSequenceList = NULL;
    while (thisSequence) {
        next = thisSequence->next;
        if (thisSequence != sequence) {
            __HBMSEQPushSequenceList(thisSequence);
        }
        thisSequence = next;
    }
    OSRestoreInterrupts(old);
}

static inline u32 __HBMSEQGetIntTrack(HBMSEQTRACK *track) {
    u32 value = *track->current & 0x7F;
    u8 c = *track->current;
    while (c & 0x80) {
        track->current++;
        c = *track->current;
        value = (value << 7) + (c & 0x7F);
    }
    track->current++;
    return value;
}

static inline u32 __HBMSEQGetTicksPerFrame(HBMSEQSEQUENCE *sequence, f32 beatsPerSec) {
    return (u32)(65536.0f * (96.0f / (32000.0f / beatsPerSec / sequence->timeFormat)));
}

static inline void __HBMSEQTrackEnd(HBMSEQTRACK *track) {
    HBMSEQSEQUENCE *sequence = track->sequence;
    sequence->tracksRunning--;
    track->state = 0;
    if (sequence->tracksRunning == 0) {
        sequence->end = 1;
    }
}

static inline void __HBMSEQSetTicksPerFrame(HBMSEQTRACK *track, f32 beatsPerSec) {
    HBMSEQSEQUENCE *sequence = track->sequence;
    track->beatsPerSec = beatsPerSec;
    track->ticksPerFrame = (u32)(65536.0f * (96.0f / (32000.0f / track->beatsPerSec / sequence->timeFormat)));
}

static inline void __HBMSEQTempoMetaEvent(HBMSEQTRACK *track) {
    u32 data;
    __HBMSEQGetIntTrack(track);
    data = *track->current;
    track->current++;
    data = (data << 8) + *track->current;
    track->current++;
    data = (data << 8) + *track->current;
    track->current++;
    f32 beatsPerSec = 1000000.0f / (f32)data;
    __HBMSEQSetTicksPerFrame(track, beatsPerSec);

}

static inline void __HBMSEQMetaEvent(HBMSEQTRACK *track) {
    u8 type = *track->current;
    track->current++;
    switch (type) {
    case 47:
        __HBMSEQTrackEnd(track);
        break;
    case 81:
        __HBMSEQTempoMetaEvent(track);
        break;
    default:
        track->current += __HBMSEQGetIntTrack(track);
        break;
    }
}

static void __HBMSEQRunEvent(HBMSYNSYNTH *synth, HBMSEQTRACK *track) {
    u8 ch[3];
    u8 event = *track->current;
    if (event >= 0x80) {
        track->status = event;
        track->current++;
    }
    switch (track->status) {
    case 0xF0:
    case 0xF7:
        track->current += __HBMSEQGetIntTrack(track);
        break;
    case 0xFF:
        __HBMSEQMetaEvent(track);
        break;
    default:
        ch[0] = track->status;
        switch (__HBMSEQMidiEventLength[ch[0] - 0x80]) {
        case 0:
            break;
        case 1:
            ch[1] = *track->current;
            track->current++;
            break;
        case 2:
            ch[1] = *track->current;
            track->current++;
            ch[2] = *track->current;
            track->current++;
            break;
        }
        HBMSYNMidiInput(synth, ch);
        break;
    }
    if (track->current >= track->dataEnd) {
        __HBMSEQTrackEnd(track);
    }
}

static void __HBMSEQInitTracks(HBMSEQSEQUENCE *sequence, u8 *stream, int tracks) {
    HBMSEQTRACK *track = &sequence->track[0];
    u8 *read = stream;
    while (tracks) {
        while (true) {
            u32 chunkID = ((u32 *)read)[0];
            u32 bytes = ((u32 *)read)[1];
            read += 8;
            if (chunkID == 'MTrk') {
                track->sequence = sequence;
                track->data = read;
                track->dataEnd = read + bytes;
                track->current = read;
                track->defaultTicksPerFrame = __HBMSEQGetTicksPerFrame(sequence, 2.0f);
                read += bytes;
                track->state = 0;
                break;
            }
            read += bytes;
        }
        tracks--;
        track++;
    }
}

static void __HBMSEQReadHeader(HBMSEQSEQUENCE *sequence, u8 *midiStream) {
    u8 *read = midiStream;
    u32 bytes;
    u16 fileType;
    read += 4;
    bytes = *(u32 *)read;
    read += 4;
    fileType = *(u16 *)read;
    read += 2;
    sequence->nTracks = *(u16 *)read;
    read += 2;
    sequence->timeFormat = *(s16 *)read;
    read += 2;
    read += bytes - 6;
    switch (fileType) {
    case 0:
        sequence->nTracks = 1;
        __HBMSEQInitTracks(sequence, read, 1);
        break;
    case 1:
        __HBMSEQInitTracks(sequence, read, sequence->nTracks);
        break;
    }
    sequence->tracksRunning = sequence->nTracks;
}

static inline void __HBMSEQRunTrack(HBMSEQSEQUENCE *sequence, HBMSEQTRACK *track) {
    u32 ticks = track->ticksPerFrame;
    if (track->delay > ticks) {
        track->delay -= ticks;
        return;
    }
    while (ticks >= track->delay) {
        ticks -= track->delay;
        __HBMSEQRunEvent(&sequence->synth, track);
        if (track->state == 0) {
            break;
        }
        track->delay = __HBMSEQGetIntTrack(track) << 16;
    }
    track->delay -= ticks;
}

extern "C" {

void HBMSEQSetState(HBMSEQSEQUENCE *sequence, u32 state);

void HBMSEQInit(void) {
    if (__init) {
        return;
    }
    __HBMSEQSequenceList = NULL;
    __init = 1;
}

void HBMSEQQuit(void) {
    __HBMSEQSequenceList = NULL;
    __init = 0;
}

void HBMSEQRunAudioFrame(void) {
    HBMSEQSEQUENCE *sequence = __HBMSEQSequenceList;
    if (!__init) {
        return;
    }

    while (sequence) {
        if (sequence->state == 1 || sequence->state == 2) {
            for (u32 i = 0; i < sequence->nTracks; i++) {
                HBMSEQTRACK *track = &sequence->track[i];
                if (track->state == 1 || track->state == 2) {
                    __HBMSEQRunTrack(sequence, track);
                }
            }
        }
        if (sequence->end) {
            if (sequence->state == 2) {
                HBMSEQSetState(sequence, 0);
                HBMSEQSetState(sequence, 2);
            } else {
                HBMSEQSetState(sequence, 0);
            }
        }
        sequence = sequence->next;
    }
}

void HBMSEQAddSequence(HBMSEQSEQUENCE *sequence, u8 *midiStream, void *wavetable, void *samples, u32 dlsDecoder) {
    HBMSYNInitSynth(&sequence->synth, wavetable, samples, dlsDecoder);
    sequence->state = 0;
    __HBMSEQReadHeader(sequence, midiStream);
    __HBMSEQPushSequenceList(sequence);
}

void HBMSEQRemoveSequence(HBMSEQSEQUENCE *sequence) {
    __HBMSEQRemoveSequenceFromList(sequence);
    HBMSYNQuitSynth(&sequence->synth);
}

void HBMSEQSetState(HBMSEQSEQUENCE *sequence, u32 state) {
    int i;
    BOOL old;
    u8 ch[3];
    switch (state) {
    case 1:
    case 2:
        if (sequence->state == 0) {
            BOOL old = OSDisableInterrupts();
            for (int i = 0; i < sequence->nTracks; i++) {
                HBMSEQTRACK *track = &sequence->track[i];
                track->current = track->data;
                track->ticksPerFrame = track->defaultTicksPerFrame;
                track->delay = __HBMSEQGetIntTrack(track) << 16;
                track->state = 1;
            }
            sequence->tracksRunning = sequence->nTracks;
            OSRestoreInterrupts(old);
        }
        sequence->end = 0;
        break;
    case 0:
    case 3:
        for (i = 0; i < 16; i++) {
            old = OSDisableInterrupts();
            ch[0] = 0xB0 | i;
            ch[1] = 0x7B;
            ch[2] = 0;
            HBMSYNMidiInput(&sequence->synth, ch);
            OSRestoreInterrupts(old);
        }
        break;
    }
    sequence->state = state;
}

u32 HBMSEQGetState(HBMSEQSEQUENCE *sequence) { return sequence->state; }

void HBMSEQSetVolume(HBMSEQSEQUENCE *sequence, s32 dB) { HBMSYNSetMasterVolume(&sequence->synth, dB); }

}  // extern "C"
