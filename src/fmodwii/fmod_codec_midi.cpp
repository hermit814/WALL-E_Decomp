#pragma legacy_struct_alignment on

#include "fmod_codec_midi.h"
#include "fmod_globals.h"
#include "fmod_localcriticalsection.h"
#include "fmod_math.h"
#include "fmod_memory.h"
#include "fmod_os.h"
#include "fmod_soundi.h"
#include "fmod_systemi.h"

#define FMOD_FILE "fmod_codec_midi.cpp"

namespace FMOD {

FMOD_CODEC_DESCRIPTION_EX midicodec;

char *note[] = {
    "C0", "C#0", "D0", "D#0", "E0", "F0", "F#0", "G0", "G#0", "A0", "A#0", "B0",
    "C1", "C#1", "D1", "D#1", "E1", "F1", "F#1", "G1", "G#1", "A1", "A#1", "B1",
    "C2", "C#2", "D2", "D#2", "E2", "F2", "F#2", "G2", "G#2", "A2", "A#2", "B2",
    "C3", "C#3", "D3", "D#3", "E3", "F3", "F#3", "G3", "G#3", "A3", "A#3", "B3",
    "C4", "C#4", "D4", "D#4", "E4", "F4", "F#4", "G4", "G#4", "A4", "A#4", "B4",
    "C5", "C#5", "D5", "D#5", "E5", "F5", "F#5", "G5", "G#5", "A5", "A#5", "B5",
    "C6", "C#6", "D6", "D#6", "E6", "F6", "F#6", "G6", "G#6", "A6", "A#6", "B6",
    "C7", "C#7", "D7", "D#7", "E7", "F7", "F#7", "G7", "G#7", "A7", "A#7", "B7",
    "C8", "C#8", "D8", "D#8", "E8", "F8", "F#8", "G8", "G#8", "A8", "A#8", "B8",
    "C9", "C#9", "D9", "D#9", "E9", "F9", "F#9", "G9", "G#9", "A9", "A#9", "B9"
    "C10", "C#10", "D10", "D#10", "E10", "F10", "F#10", "G10", "G#10",
};

FMOD_CODEC_DESCRIPTION_EX *CodecMIDI::getDescriptionEx() {
    memset(&midicodec, 0, sizeof(FMOD_CODEC_DESCRIPTION_EX));

    midicodec.name = "FMOD MIDI Codec";
    midicodec.version = 0x00010100;
    midicodec.timeunits = FMOD_TIMEUNIT_PCM;
    midicodec.defaultasstream = 1;
    midicodec.open = &CodecMIDI::openCallback;
    midicodec.close = &CodecMIDI::closeCallback;
    midicodec.read = &CodecMIDI::readCallback;
    midicodec.setposition = &CodecMIDI::setPositionCallback;

    midicodec.mType = FMOD_SOUND_TYPE_MIDI;
    midicodec.mSize = sizeof(CodecMIDI);

    return &midicodec;
}

// The code of this function was removed by the linker; only its strings are left in the data section of the original.
FMOD_RESULT CodecMIDISubChannel::dumpArticulators() {
    int count;

    for (count = 0; count < mNumArticulators; count++) {
        const char *source = 0;
        const char *control = 0;
        const char *destination = 0;

        switch (mArticulator[count].usSource) {
        case CONN_SRC_NONE:
            source = "SRC_NONE";
            break;
        case CONN_SRC_LFO:
            source = "SRC_LFO";
            break;
        case CONN_SRC_KEYONVELOCITY:
            source = "SRC_KEYONVELOCITY";
            break;
        case CONN_SRC_KEYNUMBER:
            source = "SRC_KEYNUMBER";
            break;
        case CONN_SRC_EG1:
            source = "SRC_EG1";
            break;
        case CONN_SRC_EG2:
            source = "SRC_EG2";
            break;
        case CONN_SRC_PITCHWHEEL:
            source = "SRC_PITCHWHEEL";
            break;
        case CONN_SRC_CC1:
            source = "SRC_CC1";
            break;
        case CONN_SRC_CC7:
            source = "SRC_CC7";
            break;
        case CONN_SRC_CC10:
            source = "SRC_CC10";
            break;
        case CONN_SRC_CC11:
            source = "SRC_CC11";
            break;
        }

        switch (mArticulator[count].usControl) {
        case CONN_SRC_NONE:
            control = "SRC_NONE";
            break;
        case CONN_SRC_LFO:
            control = "SRC_LFO";
            break;
        case CONN_SRC_KEYONVELOCITY:
            control = "SRC_KEYONVELOCITY";
            break;
        case CONN_SRC_KEYNUMBER:
            control = "SRC_KEYNUMBER";
            break;
        case CONN_SRC_EG1:
            control = "SRC_EG1";
            break;
        case CONN_SRC_EG2:
            control = "SRC_EG2";
            break;
        case CONN_SRC_PITCHWHEEL:
            control = "SRC_PITCHWHEEL";
            break;
        case CONN_SRC_CC1:
            control = "SRC_CC1";
            break;
        case CONN_SRC_CC7:
            control = "SRC_CC7";
            break;
        case CONN_SRC_CC10:
            control = "SRC_CC10";
            break;
        case CONN_SRC_CC11:
            control = "SRC_CC11";
            break;
        }

        switch (mArticulator[count].usDestination) {
        case CONN_DST_NONE:
            destination = "DST_NONE";
            break;
        case CONN_DST_ATTENUATION:
            destination = "DST_ATTENUATION";
            break;
        case CONN_DST_RESERVED:
            destination = "DST_RESERVED";
            break;
        case CONN_DST_PITCH:
            destination = "DST_PITCH";
            break;
        case CONN_DST_PAN:
            destination = "DST_PAN";
            break;
        case CONN_DST_LFO_FREQUENCY:
            destination = "DST_LFO_FREQUENCY";
            break;
        case CONN_DST_LFO_STARTDELAY:
            destination = "DST_LFO_STARTDELAY";
            break;
        case CONN_DST_EG1_ATTACKTIME:
            destination = "DST_EG1_ATTACKTIME";
            break;
        case CONN_DST_EG1_DECAYTIME:
            destination = "DST_EG1_DECAYTIME";
            break;
        case CONN_DST_EG1_RESERVED:
            destination = "DST_EG1_RESERVED";
            break;
        case CONN_DST_EG1_RELEASETIME:
            destination = "DST_EG1_RELEASETIME";
            break;
        case CONN_DST_EG1_SUSTAINLEVEL:
            destination = "DST_EG1_SUSTAINLEVEL";
            break;
        case CONN_DST_EG2_ATTACKTIME:
            destination = "DST_EG2_ATTACKTIME";
            break;
        case CONN_DST_EG2_DECAYTIME:
            destination = "DST_EG2_DECAYTIME";
            break;
        case CONN_DST_EG2_RESERVED:
            destination = "DST_EG2_RESERVED";
            break;
        case CONN_DST_EG2_RELEASETIME:
            destination = "DST_EG2_RELEASETIME";
            break;
        case CONN_DST_EG2_SUSTAINLEVEL:
            destination = "DST_EG2_SUSTAINLEVEL";
            break;
        }

        printf("%2d | %-13s | %-8s | %-20s | %08x | %-10s\n", count, source, control, destination, mArticulator[count].lScale, mArticulator[count].usTransform == CONN_TRN_CONCAVE ? "TRN_CONCAVE" : "TRN_NONE");
    }

    return FMOD_OK;
}

FMOD_RESULT CodecMIDISubChannel::findArticulator(int src, int dst) {
    int count;

    for (count = 0; count < mNumArticulators; count++) {
        DLS_CONNECTIONBLOCK *connection = &mArticulator[count];

        if (connection->usSource == src && connection->usDestination == dst) {
            return FMOD_OK;
        }
    }

    return FMOD_ERR_INVALID_PARAM;
}

FMOD_RESULT CodecMIDISubChannel::articulateDest(CONN_SRC_FLAGS srcflags, int dst, int *value) {
    bool found = false;
    int count;

    *value = 0;

    for (count = 0; count < mNumArticulators; count++) {
        DLS_CONNECTIONBLOCK *connection = &mArticulator[count];
        float source = 1.0f;
        float control = 1.0f;

        if (connection->usDestination != dst) {
            continue;
        }

        switch (connection->usSource) {
        case CONN_SRC_NONE: {
            if (!(srcflags & SRC_FLAG_NONE)) {
                continue;
            }
            break;
        }
        case CONN_SRC_LFO: {
            if (!(srcflags & SRC_FLAG_LFO)) {
                continue;
            }
            break;
        }
        case CONN_SRC_KEYONVELOCITY: {
            source = (float)mVelocity / 128.0f;
            if (!(srcflags & SRC_FLAG_KEYONVELOCITY)) {
                continue;
            }
            break;
        }
        case CONN_SRC_KEYNUMBER: {
            source = (float)mNoteNumber / 128.0f;
            if (!(srcflags & SRC_FLAG_KEYNUMBER)) {
                continue;
            }
            break;
        }
        case CONN_SRC_EG1: {
            if (!(srcflags & SRC_FLAG_EG1)) {
                continue;
            }
            break;
        }
        case CONN_SRC_EG2: {
            if (!(srcflags & SRC_FLAG_EG2)) {
                continue;
            }
            break;
        }
        case CONN_SRC_PITCHWHEEL: {
            if (!(srcflags & SRC_FLAG_PITCHWHEEL)) {
                continue;
            }
            break;
        }
        case CONN_SRC_CC1: {
            if (!(srcflags & SRC_FLAG_CC1)) {
                continue;
            }
            break;
        }
        case CONN_SRC_CC7: {
            if (!(srcflags & SRC_FLAG_CC7)) {
                continue;
            }
            break;
        }
        case CONN_SRC_CC10: {
            if (!(srcflags & SRC_FLAG_CC10)) {
                continue;
            }
            break;
        }
        case CONN_SRC_CC11: {
            if (!(srcflags & SRC_FLAG_CC11)) {
                continue;
            }
            break;
        }
        }

        switch (connection->usControl) {
        case CONN_SRC_NONE: {
            control = 1.0f;
            break;
        }
        case CONN_SRC_LFO: {
            control = 1.0f;
            break;
        }
        case CONN_SRC_KEYONVELOCITY: {
            control = (float)mVelocity / 128.0f;
            break;
        }
        case CONN_SRC_KEYNUMBER: {
            control = (float)mNoteNumber / 128.0f;
            break;
        }
        case CONN_SRC_CC1: {
            control = (float)mMIDIChannel->mModulation / 128.0f;
            break;
        }
        case CONN_SRC_CC7: {
            control = (float)mMIDIChannel->mVolume / 128.0f;
            break;
        }
        case CONN_SRC_CC10: {
            control = (float)mMIDIChannel->mPan / 128.0f;
            break;
        }
        case CONN_SRC_CC11: {
            control = (float)mMIDIChannel->mExpression / 128.0f;
            break;
        }
        }

        if (connection->usTransform != CONN_TRN_CONCAVE) {
            *value += (int)(source * (control * (float)connection->lScale));
        }

        found = true;
    }

    if (!found) {
        return FMOD_ERR_INVALID_PARAM;
    }

    return FMOD_OK;
}

static float gTimeCentsTable[128] = {
    0.977f, 1.062f, 1.155f, 1.256f, 1.366f, 1.486f, 1.616f, 1.757f,
    1.911f, 2.079f, 2.261f, 2.459f, 2.674f, 2.908f, 3.163f, 3.439f,
    3.741f, 4.068f, 4.424f, 4.812f, 5.233f, 5.691f, 6.19f, 6.732f,
    7.321f, 7.962f, 8.659f, 9.417f, 10.242f, 11.139f, 12.114f, 13.175f,
    14.328f, 15.583f, 16.947f, 18.431f, 20.045f, 21.8f, 23.709f, 25.785f,
    28.042f, 30.498f, 33.168f, 36.072f, 39.231f, 42.666f, 46.401f, 50.464f,
    54.883f, 59.688f, 64.915f, 70.598f, 76.78f, 83.503f, 90.814f, 98.766f,
    107.414f, 116.819f, 127.047f, 138.171f, 150.27f, 163.427f, 177.737f, 193.299f,
    210.224f, 228.631f, 248.65f, 270.421f, 294.099f, 319.85f, 347.856f, 378.314f,
    411.439f, 447.464f, 486.644f, 529.254f, 575.595f, 625.993f, 680.805f, 740.415f,
    805.245f, 875.752f, 952.432f, 1035.826f, 1126.522f, 1225.159f, 1332.433f, 1449.099f,
    1575.981f, 1713.972f, 1864.046f, 2027.26f, 2204.765f, 2397.812f, 2607.763f, 2836.096f,
    3084.422f, 3354.491f, 3648.207f, 3967.64f, 4315.043f, 4692.864f, 5103.767f, 5550.648f,
    6036.658f, 6565.222f, 7140.066f, 7765.244f, 8445.161f, 9184.612f, 9988.808f, 10863.418f,
    11814.609f, 12849.085f, 13974.139f, 15197.702f, 16528.398f, 17975.61f, 19549.537f, 21261.275f,
    23122.893f, 25147.512f, 27349.404f, 29744.092f, 32348.457f, 35180.86f, 38261.26f, 41611.383f,
};

float CodecMIDISubChannel::getTimeCentsFromlScale(int scale) {
    float timecents;

    if (scale == DLS_INFINITELYSMALL) {
        return 0.0f;
    }

    timecents = (float)scale / (1200.0f * 65536.0f);
    timecents += 10.0f;
    timecents *= 128.0f / 15.0f;

    if (timecents < 0.0f) {
        timecents = 0.0f;
    }
    if (timecents >= 128.0f) {
        timecents = 127.0f;
    }

    return gTimeCentsTable[(int)timecents];
}

FMOD_RESULT CodecMIDISubChannel::setUpArticulators() {
    int value;

    mRelease = false;
    mKeyScale = 12800;

    mLFOStartDelay = 0.0f;
    mLFOTick = 0.0f;
    mLFOFrequency = 0.0f;

    mEG1Stage = 0;
    mEG1Tick = 0.0f;
    mEG1Sustain = 0.0f;
    mEG1Active = true;
    mEG1Scale = 0.0f;
    mEG1[0].mTime = 0.0f;
    mEG1[0].mStart = -96.0f;
    mEG1[0].mEnd = 0.0f;
    mEG1[1].mTime = 0.0f;
    mEG1[1].mStart = 0.0f;
    mEG1[1].mEnd = -96.0f;
    mEG1[2].mTime = 0.0f;
    mEG1[2].mStart = 0.0f;
    mEG1[2].mEnd = -96.0f;

    mEG2Stage = 0;
    mEG2Tick = 0.0f;
    mEG2Sustain = 1.0f;
    mEG2Active = false;
    mEG2Scale = 0.0f;
    mEG2[0].mTime = 0.0f;
    mEG2[0].mStart = 0.0f;
    mEG2[0].mEnd = 1.0f;
    mEG2[1].mTime = 0.0f;
    mEG2[1].mStart = 1.0f;
    mEG2[1].mEnd = 0.0f;
    mEG2[2].mTime = 0.0f;
    mEG2[2].mStart = 0.0f;
    mEG2[2].mEnd = 0.0f;

    if (articulateDest(SRC_FLAG_LFO, CONN_DST_ATTENUATION, &value) == FMOD_OK) {
        mLFOAttenuation = -((float)value / (10.0f * 65536.0f));
        mLFOAttenuation = 1.0f - FMOD_POW(10.0f, mLFOAttenuation / 20.0f);
    }
    if (articulateDest(SRC_FLAG_LFO, CONN_DST_PITCH, &value) == FMOD_OK) {
        mLFOPitch = (float)value / 65536.0f;
    }
    if (articulateDest(SRC_FLAG_LFO, CONN_DST_PAN, &value) == FMOD_OK) {
        mLFOPan = value == DLS_ZEROLEVEL ? -96.0f : -96.0f * (1.0f - (float)value / (1000.0f * 65536.0f));
    }

    if (articulateDest(SRC_FLAG_STATIC, CONN_DST_LFO_FREQUENCY, &value) == FMOD_OK) {
        mLFOFrequency = 440.0f * FMOD_POW(2.0f, ((float)value / 65536.0f - 6900.0f) / 1200.0f);
    }
    if (articulateDest(SRC_FLAG_STATIC, CONN_DST_LFO_STARTDELAY, &value) == FMOD_OK) {
        mLFOStartDelay = getTimeCentsFromlScale(value);
    }

    if (findArticulator(CONN_SRC_NONE, CONN_DST_EG1_ATTACKTIME) == FMOD_OK) {
        if (articulateDest(SRC_FLAG_STATIC, CONN_DST_EG1_ATTACKTIME, &value) == FMOD_OK) {
            mEG1[MIDI_STAGE_ATTACK].mTime = getTimeCentsFromlScale(value);
        }
    }
    if (findArticulator(CONN_SRC_NONE, CONN_DST_EG1_DECAYTIME) == FMOD_OK) {
        if (articulateDest(SRC_FLAG_STATIC, CONN_DST_EG1_DECAYTIME, &value) == FMOD_OK) {
            mEG1[MIDI_STAGE_DECAY].mTime = getTimeCentsFromlScale(value);
        }
    }
    if (findArticulator(CONN_SRC_NONE, CONN_DST_EG1_RELEASETIME) == FMOD_OK) {
        if (articulateDest(SRC_FLAG_STATIC, CONN_DST_EG1_RELEASETIME, &value) == FMOD_OK) {
            mEG1[MIDI_STAGE_RELEASE].mTime = getTimeCentsFromlScale(value);
        }
    }
    if (articulateDest(SRC_FLAG_STATIC, CONN_DST_EG1_SUSTAINLEVEL, &value) == FMOD_OK) {
        mEG1Sustain = value == DLS_ZEROLEVEL ? -96.0f : -96.0f * (1.0f - (float)value / (1000.0f * 65536.0f));
    }

    if (articulateDest(SRC_FLAG_EG2, CONN_DST_PITCH, &value) == FMOD_OK) {
        mEG2Active = true;
        mEG2Scale = (float)value / 65536.0f;

        if (findArticulator(CONN_SRC_NONE, CONN_DST_EG2_ATTACKTIME) == FMOD_OK) {
            if (articulateDest(SRC_FLAG_NONE, CONN_DST_EG2_ATTACKTIME, &value) == FMOD_OK) {
                mEG2[MIDI_STAGE_ATTACK].mTime = getTimeCentsFromlScale(value);
            }
        }
        if (findArticulator(CONN_SRC_NONE, CONN_DST_EG2_DECAYTIME) == FMOD_OK) {
            if (articulateDest(SRC_FLAG_NONE, CONN_DST_EG2_DECAYTIME, &value) == FMOD_OK) {
                mEG2[MIDI_STAGE_DECAY].mTime = getTimeCentsFromlScale(value);
            }
        }
        if (findArticulator(CONN_SRC_NONE, CONN_DST_EG2_RELEASETIME) == FMOD_OK) {
            if (articulateDest(SRC_FLAG_NONE, CONN_DST_EG2_RELEASETIME, &value) == FMOD_OK) {
                mEG2[MIDI_STAGE_RELEASE].mTime = getTimeCentsFromlScale(value);
            }
        }
        if (articulateDest(SRC_FLAG_NONE, CONN_DST_EG2_SUSTAINLEVEL, &value) == FMOD_OK) {
            mEG2Sustain = value == DLS_ZEROLEVEL ? 0.0f : (float)value / (1000.0f * 65536.0f);
        }
    }

    articulateDest(SRC_FLAG_EG2, CONN_DST_PAN, &value);

    if (mEG1[MIDI_STAGE_RELEASE].mTime < 50.0f) {
        mEG1[MIDI_STAGE_RELEASE].mTime = 50.0f;
    }

    return FMOD_OK;
}

FMOD_RESULT CodecMIDISubChannel::stop() {
    mChannel.stopEx(false, false, true, true, false, false, false);

    mInstrument = 0;
    mRelease = false;
    mNote = -1;

    removeNode();
    addAfter(&mMIDI->mSubChannelHead);

    return FMOD_OK;
}

static float gDBToLinearTable[193] = {
    0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f,
    0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f,
    0.0f, 0.0f, 0.0f, 0.0f, 0.0001f, 0.0001f, 0.0001f, 0.0001f,
    0.0001f, 0.0001f, 0.0001f, 0.0001f, 0.0001f, 0.0001f, 0.0001f, 0.0001f,
    0.0001f, 0.0001f, 0.0001f, 0.0001f, 0.0001f, 0.0001f, 0.0001f, 0.0001f,
    0.0002f, 0.0002f, 0.0002f, 0.0002f, 0.0002f, 0.0002f, 0.0002f, 0.0002f,
    0.0003f, 0.0003f, 0.0003f, 0.0003f, 0.0003f, 0.0003f, 0.0004f, 0.0004f,
    0.0004f, 0.0004f, 0.0004f, 0.0005f, 0.0005f, 0.0005f, 0.0006f, 0.0006f,
    0.0006f, 0.0007f, 0.0007f, 0.0007f, 0.0008f, 0.0008f, 0.0009f, 0.0009f,
    0.001f, 0.0011f, 0.0011f, 0.0012f, 0.0013f, 0.0013f, 0.0014f, 0.0015f,
    0.0016f, 0.0017f, 0.0018f, 0.0019f, 0.002f, 0.0021f, 0.0022f, 0.0024f,
    0.0025f, 0.0027f, 0.0028f, 0.003f, 0.0032f, 0.0033f, 0.0035f, 0.0038f,
    0.004f, 0.0042f, 0.0045f, 0.0047f, 0.005f, 0.0053f, 0.0056f, 0.006f,
    0.0063f, 0.0067f, 0.0071f, 0.0075f, 0.0079f, 0.0084f, 0.0089f, 0.0094f,
    0.01f, 0.0106f, 0.0112f, 0.0119f, 0.0126f, 0.0133f, 0.0141f, 0.015f,
    0.0158f, 0.0168f, 0.0178f, 0.0188f, 0.02f, 0.0211f, 0.0224f, 0.0237f,
    0.0251f, 0.0266f, 0.0282f, 0.0299f, 0.0316f, 0.0335f, 0.0355f, 0.0376f,
    0.0398f, 0.0422f, 0.0447f, 0.0473f, 0.0501f, 0.0531f, 0.0562f, 0.0596f,
    0.0631f, 0.0668f, 0.0708f, 0.075f, 0.0794f, 0.0841f, 0.0891f, 0.0944f,
    0.1f, 0.1059f, 0.1122f, 0.1189f, 0.1259f, 0.1334f, 0.1413f, 0.1496f,
    0.1585f, 0.1679f, 0.1778f, 0.1884f, 0.1995f, 0.2113f, 0.2239f, 0.2371f,
    0.2512f, 0.2661f, 0.2818f, 0.2985f, 0.3162f, 0.335f, 0.3548f, 0.3758f,
    0.3981f, 0.4217f, 0.4467f, 0.4732f, 0.5012f, 0.5309f, 0.5623f, 0.5957f,
    0.631f, 0.6683f, 0.7079f, 0.7499f, 0.7943f, 0.8414f, 0.8913f, 0.9441f,
    1.0f,
};

FMOD_RESULT CodecMIDISubChannel::updateVolume() {
    float eg1volume = 1.0f;
    float velocity, channelvolume, expression;
    float lfovolume = 1.0f;
    float volume;

    if (mEG1Active) {
        float level;

        if (mRelease && !mMIDIChannel->mSustainPedal && mEG1Stage != MIDI_STAGE_RELEASE) {
            int stage = mEG1Stage;

            level = mEG1[stage].mStart + mEG1Tick * ((mEG1[stage].mEnd - mEG1[stage].mStart) / mEG1[stage].mTime);

            if (stage == MIDI_STAGE_ATTACK) {
                level = 20.0f * FMOD_LOG10(1.0f - level / -96.0f);
            }
            if (stage == MIDI_STAGE_DECAY) {
                if (level < mEG1Sustain) {
                    level = mEG1Sustain;
                }
            }

            mEG1Stage = MIDI_STAGE_RELEASE;
            mEG1Tick = (level - mEG1[mEG1Stage].mStart) / ((mEG1[mEG1Stage].mEnd - mEG1[mEG1Stage].mStart) / mEG1[mEG1Stage].mTime);
        }

        while (mEG1Tick >= mEG1[mEG1Stage].mTime && mEG1Stage < MIDI_STAGE_MAX) {
            if (mEG1Stage == MIDI_STAGE_DECAY && (!mRelease || mMIDIChannel->mSustainPedal)) {
                mEG1Tick = mEG1[mEG1Stage].mTime;
                break;
            }

            mEG1Tick -= mEG1[mEG1Stage].mTime;
            mEG1Stage++;
        }

        if (mEG1Stage >= MIDI_STAGE_MAX) {
            return stop();
        }

        if (mEG1[mEG1Stage].mTime > 0.0f) {
            level = mEG1[mEG1Stage].mStart + mEG1Tick * ((mEG1[mEG1Stage].mEnd - mEG1[mEG1Stage].mStart) / mEG1[mEG1Stage].mTime);
        } else {
            level = mEG1[mEG1Stage].mStart;
        }

        if (mEG1Stage == MIDI_STAGE_DECAY) {
            if (level < mEG1Sustain) {
                level = mEG1Sustain;
            }
        }

        if (mEG1Stage == MIDI_STAGE_ATTACK) {
            eg1volume = 1.0f - level / -96.0f;
        } else {
            eg1volume = gDBToLinearTable[192 - (int)(level * -2.0f)];
        }
    }

    velocity = (float)(mVelocity * mVelocity) / (127.0f * 127.0f);
    channelvolume = (float)(mMIDIChannel->mVolume * mMIDIChannel->mVolume) / (127.0f * 127.0f);
    expression = (float)(mMIDIChannel->mExpression * mMIDIChannel->mExpression) / (127.0f * 127.0f);

    if (mLFOTick >= mLFOStartDelay) {
        lfovolume = 1.0f + mLFOAttenuation * FMOD_SIN(mLFOFrequency * (6.2831855f * ((mLFOTick - mLFOStartDelay) / 1000.0f)));

        if (lfovolume < 0.0f) {
            lfovolume = 0.0f;
        }
        if (lfovolume > 1.0f) {
            lfovolume = 1.0f;
        }
    }

    volume = eg1volume * velocity;
    volume = channelvolume * volume;
    volume = expression * volume;
    volume = mAttenuation * volume;
    volume = lfovolume * volume;

    if (mEG1Stage == MIDI_STAGE_RELEASE && volume < 1.0f / 1024.0f) {
        return stop();
    }

    mChannel.setVolume(volume, false);

    return FMOD_OK;
}

FMOD_RESULT CodecMIDISubChannel::updatePitch() {
    float eg2pitch = 0.0f;
    float unitypitch, pitch, pitchbend, notepitch, finetune;
    float lfopitch;
    float sensitivity;
    float frequency;

    if (mEG2Active) {
        float level;

        if (mRelease && !mMIDIChannel->mSustainPedal && mEG2Stage != MIDI_STAGE_RELEASE) {
            level = mEG2[mEG2Stage].mStart + mEG2Tick * ((mEG2[mEG2Stage].mEnd - mEG2[mEG2Stage].mStart) / mEG2[mEG2Stage].mTime);

            if (mEG2Stage == MIDI_STAGE_DECAY) {
                if (level < mEG2Sustain) {
                    level = mEG2Sustain;
                }
            }

            mEG2Stage = MIDI_STAGE_RELEASE;
            mEG2Tick = (level - mEG2[mEG2Stage].mStart) / ((mEG2[mEG2Stage].mEnd - mEG2[mEG2Stage].mStart) / mEG2[mEG2Stage].mTime);
        }

        while (mEG2Tick >= mEG2[mEG2Stage].mTime && mEG2Stage < MIDI_STAGE_MAX) {
            if (mEG2Stage == MIDI_STAGE_DECAY && mEG2Sustain > 0.0f && (!mRelease || mMIDIChannel->mSustainPedal)) {
                mEG2Tick = mEG2[mEG2Stage].mTime;
                break;
            }

            mEG2Tick -= mEG2[mEG2Stage].mTime;
            mEG2Stage++;
        }

        if (mEG2Stage >= MIDI_STAGE_MAX) {
            mEG2Active = false;
            eg2pitch = 0.0f;
        } else {
            if (mEG2[mEG2Stage].mTime) {
                eg2pitch = mEG2[mEG2Stage].mStart + mEG2Tick * ((mEG2[mEG2Stage].mEnd - mEG2[mEG2Stage].mStart) / mEG2[mEG2Stage].mTime);
            } else {
                eg2pitch = mEG2[mEG2Stage].mStart;
            }

            if (mEG2Stage == MIDI_STAGE_DECAY) {
                if (eg2pitch < mEG2Sustain) {
                    eg2pitch = mEG2Sustain;
                }
            }

            eg2pitch *= mEG2Scale;
        }
    }

    sensitivity = 100.0f * ((float)mMIDIChannel->mPitchWheelSensitivity / 256.0f);
    pitchbend = sensitivity * ((float)mMIDIChannel->mPitchWheel / 8192.0f);
    notepitch = (float)mKeyScale * (float)mNoteNumber / 128.0f;
    finetune = (float)mFineTune;
    unitypitch = 100.0f * (float)mUnityNote;

    if (mLFOTick >= mLFOStartDelay) {
        lfopitch = mLFOPitch * FMOD_SIN(mLFOFrequency * (6.2831855f * ((mLFOTick - mLFOStartDelay) / 1000.0f)));
    } else {
        lfopitch = 0.0f;
    }

    pitch = FMOD_POW(2.0f, (eg2pitch + pitchbend + notepitch + finetune - unitypitch + lfopitch) / 1200.0f);

    mSound->getDefaults(&frequency, 0, 0, 0);

    mChannel.setFrequency(pitch * frequency);

    return FMOD_OK;
}

FMOD_RESULT CodecMIDISubChannel::updatePan() {
    mChannel.setPan((float)mMIDIChannel->mPan / 64.0f - 1.0f, true);

    return FMOD_OK;
}

FMOD_RESULT CodecMIDIChannel::getSound(int note, SoundI **sound, CodecDLSInstrument **instrument, int *unitynote, int *finetune, int *attenuation, bool *oneshot, int *keygroup, int *numarticulators, DLS_CONNECTIONBLOCK **articulator) {
    FMOD_RESULT result;
    CodecDLS *dls = mTrack->mMIDI->mDLS;
    int count;

    for (count = 0; count < dls->mNumInstruments; count++) {
        CodecDLSInstrument *current = &dls->mInstrument[count];

        if (current->mHeader.Locale.ulBank == mBank && current->mHeader.Locale.ulInstrument == mProgram) {
            int index = 0;
            unsigned int count2;

            *instrument = current;

            for (count2 = 0; count2 < current->mHeader.cRegions; count2++) {
                if (note >= current->mRegion[count2].mHeader.RangeKey.usLow && note <= current->mRegion[count2].mHeader.RangeKey.usHigh) {
                    index = current->mRegion[count2].mWaveLink.ulTableIndex;

                    if (current->mRegion[count2].mSample.cbSize) {
                        *unitynote = current->mRegion[count2].mSample.usUnityNote;
                        *finetune = current->mRegion[count2].mSample.sFineTune;
                        *attenuation = current->mRegion[count2].mSample.lAttenuation;
                    } else if (index >= 0 && index < dls->mNumSamples) {
                        *unitynote = dls->mSample[index].mSample.usUnityNote;
                        *finetune = dls->mSample[index].mSample.sFineTune;
                        *attenuation = dls->mSample[index].mSample.lAttenuation;
                    } else {
                        *unitynote = 60;
                        *finetune = 0;
                        *attenuation = 0;
                    }

                    *keygroup = current->mRegion[count2].mHeader.usKeyGroup;
                    *numarticulators = current->mRegion[count2].mNumArticulators;
                    *articulator = current->mRegion[count2].mArticulator;
                    break;
                }
            }

            result = mTrack->mMIDI->mDLSSound->getSubSound(index, sound);
            if (result != FMOD_OK) {
                return result;
            }

            if (mTrack->mMIDI->mSampleUsed && !*sound) {
                mTrack->mMIDI->mSampleUsed[index] = true;
            }

            if (current->mNumArticulators && current->mArticulator) {
                *numarticulators = current->mNumArticulators;
                *articulator = current->mArticulator;
            }
            break;
        }
    }

    return FMOD_OK;
}

FMOD_RESULT CodecMIDIChannel::process(unsigned char event, bool usesavedbyte, unsigned char savedbyte, bool seeking) {
    FMOD_RESULT result;
    bool checkbank = false;

    if (mChannelNumber == MIDI_DRUMCHANNEL && mBank != F_INSTRUMENT_DRUMS) {
        mBank = F_INSTRUMENT_DRUMS;
    }

    switch (event & 0xF0) {
    case 0x80: {
        CodecMIDISubChannel *subchannel;
        unsigned char note;

        if (usesavedbyte) {
            note = savedbyte;
        } else {
            if (mTrack->readByte(&note) != FMOD_OK) {
                break;
            }
        }
        if (mTrack->readByte(&mNoteOffVelocity) != FMOD_OK) {
            break;
        }

        if (seeking) {
            break;
        }

        for (subchannel = (CodecMIDISubChannel *)mSubChannelHead.getNodeNext(); subchannel != &mSubChannelHead; subchannel = (CodecMIDISubChannel *)subchannel->getNodeNext()) {
            if (note == subchannel->mNote) {
                subchannel->mRelease = true;
                subchannel->mNote = -1;
                break;
            }
        }
        break;
    }
    case 0x90: {
        CodecMIDISubChannel *subchannel;
        unsigned char note;
        int unitynote = 0;
        int finetune = 0;
        int attenuation = 0;
        int keygroup = 0;
        bool oneshot = false;
        bool released = false;
        SoundI *sound = 0;
        CodecDLSInstrument *instrument = 0;
        int numarticulators = 0;
        DLS_CONNECTIONBLOCK *articulator = 0;
        ChannelReal *realchannel;

        if (usesavedbyte) {
            note = savedbyte;
        } else {
            if (mTrack->readByte(&note) != FMOD_OK) {
                break;
            }
        }
        if (mTrack->readByte(&mNoteOnVelocity) != FMOD_OK) {
            break;
        }

        result = getSound(note, &sound, &instrument, &unitynote, &finetune, &attenuation, &oneshot, &keygroup, &numarticulators, &articulator);

        if (seeking) {
            break;
        }

        if (result != FMOD_OK || !sound) {
            break;
        }

        if (!oneshot && !mNoteOnVelocity) {
            for (subchannel = (CodecMIDISubChannel *)mSubChannelHead.getNodeNext(); subchannel != &mSubChannelHead; subchannel = (CodecMIDISubChannel *)subchannel->getNodeNext()) {
                if (note == subchannel->mNote) {
                    subchannel->mRelease = true;
                    subchannel->mNote = -1;
                    released = true;
                    break;
                }
            }

            if (released) {
                break;
            }
        }

        if (!mNoteOnVelocity) {
            break;
        }

        subchannel = (CodecMIDISubChannel *)mSubChannelHead.getNodeNext();
        while (subchannel != &mSubChannelHead) {
            CodecMIDISubChannel *next = (CodecMIDISubChannel *)subchannel->getNodeNext();

            if (keygroup && keygroup == subchannel->mKeyGroup) {
                subchannel->stop();
            }

            subchannel = next;
        }

        if (mTrack->mMIDI->mSubChannelHead.isEmpty()) {
            int count;
            float minvolume = 9999.0f;
            float minreleasevolume = 9999.0f;
            CodecMIDISubChannel *minreleasesubchannel = 0;
            CodecMIDISubChannel *minsubchannel = 0;

            for (count = 0; count < MIDI_MAXCHANNELS; count++) {
                for (subchannel = (CodecMIDISubChannel *)mTrack->mMIDI->mChannel[count].mSubChannelHead.getNodeNext(); subchannel != &mTrack->mMIDI->mChannel[count].mSubChannelHead; subchannel = (CodecMIDISubChannel *)subchannel->getNodeNext()) {
                    float volume;

                    subchannel->mChannel.getVolume(&volume);

                    if (subchannel->mEG1Stage == MIDI_STAGE_RELEASE && volume < minreleasevolume) {
                        minreleasevolume = volume;
                        minreleasesubchannel = subchannel;
                    }
                    if (volume < minvolume) {
                        minvolume = volume;
                        minsubchannel = subchannel;
                    }
                }
            }

            if (minreleasesubchannel) {
                minreleasesubchannel->stop();
            } else {
                minsubchannel->stop();
            }
        }

        subchannel = (CodecMIDISubChannel *)mTrack->mMIDI->mSubChannelHead.getNodeNext();
        subchannel->removeNode();
        subchannel->addAfter(&mSubChannelHead);

        subchannel->mNote = note;
        subchannel->mMIDIChannel = this;
        subchannel->mSound = sound;
        subchannel->mNoteNumber = note;
        subchannel->mUnityNote = unitynote;
        subchannel->mFineTune = finetune;
        subchannel->mVelocity = mNoteOnVelocity;
        subchannel->mInstrument = instrument;
        subchannel->mKeyGroup = keygroup;
        subchannel->mAttenuation = FMOD_POW(10.0f, (float)attenuation / (200.0f * 65536.0f));
        subchannel->mNumArticulators = numarticulators;
        subchannel->mArticulator = articulator;

        result = subchannel->setUpArticulators();
        if (result != FMOD_OK) {
            return result;
        }

        if (mTrack->mMIDI->mChannelPool->allocateChannel(&realchannel, -1, 1, 0, false) == FMOD_OK) {
            subchannel->mChannel.mRealChannel[0] = realchannel;

            result = subchannel->mChannel.play(sound, true, true, false);
            if (result != FMOD_OK) {
                return result;
            }
            result = subchannel->updatePitch();
            if (result != FMOD_OK) {
                return result;
            }
            result = subchannel->updateVolume();
            if (result != FMOD_OK) {
                return result;
            }
            result = subchannel->updatePan();
            if (result != FMOD_OK) {
                return result;
            }

            subchannel->mChannel.setPaused(false);
        } else {
            printf("ran out of FMOD channels?????\n");
        }
        break;
    }
    case 0xA0: {
        if (usesavedbyte) {
            mAfterTouchNote = savedbyte;
        } else {
            if (mTrack->readByte(&mAfterTouchNote) != FMOD_OK) {
                break;
            }
        }

        mTrack->readByte(&mAfterTouch);
        break;
    }
    case 0xB0: {
        unsigned char controller;
        unsigned char value;

        if (usesavedbyte) {
            controller = savedbyte;
        } else {
            if (mTrack->readByte(&controller) != FMOD_OK) {
                break;
            }
        }
        if (mTrack->readByte(&value) != FMOD_OK) {
            break;
        }

        switch (controller) {
        case 0: {
            if (mChannelNumber != MIDI_DRUMCHANNEL) {
                mBank = value << 8;
            }
            checkbank = true;
            break;
        }
        case 1: {
            mModulation |= value;
            break;
        }
        case 6: {
            if (mRPN == 0) {
                mPitchWheelSensitivity = value << 8;
            }
            break;
        }
        case 7: {
            mVolume = value;
            break;
        }
        case 10: {
            mPan = value;
            break;
        }
        case 11: {
            mExpression = value;
            break;
        }
        case 32: {
            mBank |= value;
            checkbank = true;
            break;
        }
        case 38: {
            if (mRPN == 0) {
                mPitchWheelSensitivity |= value;
            }
            break;
        }
        case 64: {
            if (value == 0) {
                mSustainPedal = false;
            } else {
                mSustainPedal = true;
            }
            break;
        }
        case 100: {
            mRPN |= value;
            break;
        }
        case 101: {
            mRPN = value << 8;
            break;
        }
        }
        break;
    }
    case 0xC0: {
        if (usesavedbyte) {
            mProgram = savedbyte;
        } else {
            if (mTrack->readByte(&mProgram) != FMOD_OK) {
                break;
            }
        }

        if (mChannelNumber == MIDI_DRUMCHANNEL) {
                CodecDLS *dls = mTrack->mMIDI->mDLS;
            bool found = false;
            int count;

            for (count = 0; count < dls->mNumInstruments; count++) {
                CodecDLSInstrument *instrument = &dls->mInstrument[count];

                if (instrument->mHeader.Locale.ulBank == mBank && instrument->mHeader.Locale.ulInstrument == mProgram) {
                    found = true;
                }
            }

            if (!found) {
                mProgram = 0;
            }
        }
        break;
    }
    case 0xD0: {
        if (usesavedbyte) {
            mPressure = savedbyte;
        } else {
            mTrack->readByte(&mPressure);
        }
        break;
    }
    case 0xE0: {
        unsigned char hi;
        unsigned char lo;

        if (usesavedbyte) {
            lo = savedbyte;
        } else {
            if (mTrack->readByte(&lo) != FMOD_OK) {
                break;
            }
        }
        if (mTrack->readByte(&hi) != FMOD_OK) {
            break;
        }

        mPitchWheel = ((hi - 64) << 7) | lo;
        break;
    }
    }

    if (checkbank && mBank) {
        CodecDLS *dls = mTrack->mMIDI->mDLS;
        bool found = false;
        int count;

        for (count = 0; count < dls->mNumInstruments; count++) {
            CodecDLSInstrument *instrument = &dls->mInstrument[count];

            if (instrument->mHeader.Locale.ulBank == mBank && instrument->mHeader.Locale.ulInstrument == mProgram) {
                found = true;
            }
        }

        if (!found) {
            mBank = 0;
        }
    }

    return FMOD_OK;
}

FMOD_RESULT CodecMIDIChannel::update() {
    CodecMIDISubChannel *subchannel = (CodecMIDISubChannel *)mSubChannelHead.getNodeNext();

    while (subchannel != &mSubChannelHead) {
        CodecMIDISubChannel *next = (CodecMIDISubChannel *)subchannel->getNodeNext();

        if (subchannel->mInstrument) {
            subchannel->updateVolume();
            subchannel->mEG1Tick += mTrack->mMIDI->mMilliSecondsPerTick;

            subchannel->updatePitch();
            subchannel->mEG2Tick += mTrack->mMIDI->mMilliSecondsPerTick;

            subchannel->updatePan();
            subchannel->mLFOTick += mTrack->mMIDI->mMilliSecondsPerTick;
        }

        subchannel = next;
    }

    return FMOD_OK;
}

FMOD_RESULT CodecMIDITrack::readVarLen(unsigned int *value) {
    unsigned char c;
    unsigned int val;

    if (mTrackOffset >= mTrackLength) {
        mFinished = true;
        return FMOD_ERR_FILE_EOF;
    }

    val = mTrackData[mTrackOffset++];

    if (val & 0x80) {
        val &= 0x7F;

        do {
            if (mTrackOffset >= mTrackLength) {
                mFinished = true;
                return FMOD_ERR_FILE_EOF;
            }

            val = (val << 7) + ((c = mTrackData[mTrackOffset++]) & 0x7F);
        } while (c & 0x80);
    }

    *value = val;

    return FMOD_OK;
}

FMOD_RESULT CodecMIDITrack::readByte(unsigned char *value) {
    if (mTrackOffset >= mTrackLength) {
        mFinished = true;
        return FMOD_ERR_FILE_EOF;
    }

    *value = mTrackData[mTrackOffset++];

    return FMOD_OK;
}

FMOD_RESULT CodecMIDITrack::read(void *data, int length) {
    if (mTrackOffset >= mTrackLength) {
        mFinished = true;
        return FMOD_ERR_FILE_EOF;
    }

    if (mTrackOffset + length > mTrackLength) {
        length = mTrackLength - mTrackOffset;
    }

    if (data) {
        memcpy(data, mTrackData + mTrackOffset, length);
    }

    mTrackOffset += length;

    return FMOD_OK;
}

FMOD_RESULT CodecMIDITrack::addTag(const char *name, int length, bool store) {
    FMOD_RESULT result;
    void *data;

    if (!store) {
        return read(0, length);
    }

    data = FMOD_Memory_Calloc(length, 2368);
    if (!data) {
        return FMOD_ERR_MEMORY;
    }

    result = read(data, length);
    if (result != FMOD_OK) {
        return result;
    }

    result = mMIDI->metaData(FMOD_TAGTYPE_MIDI, name, data, length, FMOD_TAGDATATYPE_STRING, false);

    FMOD_Memory_Free(data, 2382);

    return result;
}

FMOD_RESULT CodecMIDITrack::process(bool seeking) {
    FMOD_RESULT result;

    if (!mTrackData) {
        return FMOD_OK;
    }

    if (!mFinished) {
        while (mTick <= mMIDI->mTick) {
            unsigned char event;

            if (!mReadDelta) {
                unsigned int delta;

                result = readVarLen(&delta);
                if (result != FMOD_OK) {
                    return result;
                }

                mTick += (float)delta;
                mReadDelta = false;
            }

            if (mTick > mMIDI->mTick) {
                mReadDelta = true;
                break;
            }

            mReadDelta = false;

            result = readByte(&event);
            if (result != FMOD_OK) {
                return result;
            }

            if (event >= 0xF0) {
                switch (event) {
                case 0xF7: {
                    unsigned int length;

                    readVarLen(&length);
                    break;
                }
                case 0xF0: {
                    unsigned int length;

                    if (readVarLen(&length) != FMOD_OK) {
                        break;
                    }

                    mTrackOffset += length;
                    break;
                }
                case 0xFF: {
                    unsigned char type;
                    unsigned int length;

                    if (readByte(&type) != FMOD_OK) {
                        break;
                    }
                    if (readVarLen(&length) != FMOD_OK) {
                        break;
                    }

                    switch (type) {
                    case 0x00: {
                        if (length == 0) {
                            mMIDI->mSequenceNumber = mTrackNumber;
                        } else if (length > 4) {
                            read(0, length);
                        } else {
                            read(&mMIDI->mSequenceNumber, length);
                        }
                        break;
                    }
                    case 0x01: {
                        addTag("Text", length, seeking);
                        break;
                    }
                    case 0x02: {
                        addTag("Copyright", length, seeking);
                        break;
                    }
                    case 0x03: {
                        char s[256];

                        sprintf(s, "Track %d Name", mTrackNumber);
                        addTag(s, length, seeking);
                        break;
                    }
                    case 0x04: {
                        addTag("Instrument", length, seeking);
                        break;
                    }
                    case 0x05: {
                        addTag("Lyric", length, seeking);
                        break;
                    }
                    case 0x06: {
                        addTag("Marker", length, seeking);
                        break;
                    }
                    case 0x07: {
                        addTag("Cue Point", length, seeking);
                        break;
                    }
                    case 0x08: {
                        addTag("Patch Name", length, seeking);
                        break;
                    }
                    case 0x09: {
                        addTag("Port Name", length, seeking);
                        break;
                    }
                    case 0x20: {
                        unsigned char channel;

                        readByte(&channel);
                        break;
                    }
                    case 0x21: {
                        readByte(&mPort);
                        break;
                    }
                    case 0x2F: {
                        mFinished = true;
                        break;
                    }
                    case 0x51: {
                        unsigned char tempo[3];

                        read(tempo, length);

                        mMIDI->mMicroSecondsPerQuarterNote = tempo[0] << 16;
                        mMIDI->mMicroSecondsPerQuarterNote |= tempo[1] << 8;
                        mMIDI->mMicroSecondsPerQuarterNote |= tempo[2];

                        mMIDI->mMilliSecondsPerTick = (float)mMIDI->mMicroSecondsPerQuarterNote / (float)mMIDI->mPPQN / 1000.0f;
                        mMIDI->mMixSamplesPerTick = (int)(mMIDI->mMilliSecondsPerTick / 1000.0f * (float)mMIDI->waveformat[0].frequency);
                        mMIDI->mTickScale = 1.0f;

                        if (mMIDI->mMixSamplesPerTick < MIDI_MINMIXBLOCK) {
                            mMIDI->mTickScale = (float)MIDI_MINMIXBLOCK / (mMIDI->mMilliSecondsPerTick / 1000.0f * (float)mMIDI->waveformat[0].frequency);
                            mMIDI->mMixSamplesPerTick = MIDI_MINMIXBLOCK;
                            mMIDI->mMilliSecondsPerTick *= mMIDI->mTickScale;
                        }
                        break;
                    }
                    case 0x54: {
                        if (readByte(&mMIDI->mSMPTEHour) != FMOD_OK) {
                            break;
                        }
                        if (readByte(&mMIDI->mSMPTEMinute) != FMOD_OK) {
                            break;
                        }
                        if (readByte(&mMIDI->mSMPTESecond) != FMOD_OK) {
                            break;
                        }
                        if (readByte(&mMIDI->mSMPTEFrame) != FMOD_OK) {
                            break;
                        }
                        readByte(&mMIDI->mSMPTESubFrame);
                        break;
                    }
                    case 0x58: {
                        if (readByte(&mMIDI->mTimeSigNumerator) != FMOD_OK) {
                            break;
                        }
                        if (readByte(&mMIDI->mTimeSigDenominator) != FMOD_OK) {
                            break;
                        }
                        if (readByte(&mMIDI->mTimeSigClocks) != FMOD_OK) {
                            break;
                        }
                        readByte(&mMIDI->mTimeSig32nds);
                        break;
                    }
                    case 0x59: {
                        if (readByte(&mMIDI->mKeySignature) != FMOD_OK) {
                            break;
                        }
                        readByte(&mMIDI->mKeyMajorMinor);
                        break;
                    }
                    case 0x7F: {
                        addTag("Proprietory Data", length, seeking);
                        break;
                    }
                    default: {
                        mTrackOffset += length;
                        break;
                    }
                    }
                    break;
                }
                }
            } else {
                unsigned char savedbyte = 0;
                bool usesavedbyte = false;

                if (event < 0x80) {
                    savedbyte = event;
                    event = mLastEvent;
                    usesavedbyte = true;
                }

                mMIDI->mChannel[event & 0xF].mTrack = this;
                mMIDI->mChannel[event & 0xF].process(event, usesavedbyte, savedbyte, seeking);
            }

            mLastEvent = event;

            if (mFinished) {
                break;
            }
        }
    }

    return FMOD_OK;
}

FMOD_RESULT CodecMIDI::update(bool audible) {
    int count;

    for (count = 0; count < mNumTracks; count++) {
        mTrack[count].process(false);
    }

    for (count = 0; count < MIDI_MAXCHANNELS; count++) {
        mChannel[count].update();
    }

    mTick += mTickScale;
    mPCMOffset += mMixSamplesPerTick;

    return FMOD_OK;
}

FMOD_RESULT CodecMIDI::play() {
    int count;

    for (count = 0; count < mNumTracks; count++) {
        mTrack[count].mTrackOffset = 0;
        mTrack[count].mTick = 0.0f;
        mTrack[count].mFinished = false;
        mTrack[count].mLastEvent = 0;
        mTrack[count].mReadDelta = false;
    }

    mSubChannelHead.initNode();

    for (count = 0; count < mNumChannels; count++) {
        mSubChannel[count].initNode();
        mSubChannel[count].stop();
    }

    for (count = 0; count < MIDI_MAXCHANNELS; count++) {
        mChannel[count].mSubChannelHead.initNode();
        mChannel[count].mChannelNumber = count + 1;
        mChannel[count].mTrack = 0;
        mChannel[count].mPan = 64;
        mChannel[count].mVolume = 100;
        mChannel[count].mExpression = 127;
        mChannel[count].mBank = 0;
        mChannel[count].mProgram = 0;
        mChannel[count].mPitchWheelSensitivity = 2 << 8;
        mChannel[count].mRPN = -1;
    }

    mTick = 0.0f;
    mPCMOffset = 0;
    mMixSamplesLeft = 0;

    return FMOD_OK;
}

FMOD_RESULT CodecMIDI::openInternal(FMOD_MODE usermode, FMOD_CREATESOUNDEXINFO *userexinfo) {
    FMOD_RESULT result;
    int count;
    unsigned int offset;
    int track;
    unsigned int filesize;
    struct {
        char id[4];
        unsigned int length;
        unsigned short format;
        unsigned short numtracks;
        unsigned short division;
    } header;

    init(FMOD_SOUND_TYPE_MIDI);

    numsubsounds = 0;
    waveformat = 0;

    new (&mChannelGroup) ChannelGroupI;

    result = mFile->seek(0, SEEK_SET);
    if (result != FMOD_OK) {
        return result;
    }

    result = mFile->getSize(&filesize);
    if (result != FMOD_OK) {
        return result;
    }

    result = mFile->read(&header, 1, 14, 0);
    if (result != FMOD_OK) {
        return result;
    }

    if (FMOD_strncmp(header.id, "MThd", 4)) {
        return FMOD_ERR_FORMAT;
    }

    mNumTracks = header.numtracks + 1;
    mFormat = header.format;
    mPPQN = header.division;
    mMicroSecondsPerQuarterNote = 500000;
    mMilliSecondsPerTick = (float)mMicroSecondsPerQuarterNote / (float)mPPQN / 1000.0f;
    mTickScale = 1.0f;

    if (userexinfo && userexinfo->maxpolyphony) {
        mNumChannels = userexinfo->maxpolyphony;
    } else {
        mNumChannels = 32;
    }

    {
        FMOD_CREATESOUNDEXINFO exinfo;
        char dlsname[256];
        int inclusionlist[1] = { -1 };

        memset(dlsname, 0, 256);

        if (userexinfo && userexinfo->dlsname) {
            strncpy(dlsname, userexinfo->dlsname, 256);
        }

        memset(&exinfo, 0, sizeof(FMOD_CREATESOUNDEXINFO));
        exinfo.cbsize = sizeof(FMOD_CREATESOUNDEXINFO);
        exinfo.inclusionlist = inclusionlist;
        exinfo.inclusionlistnum = 1;

        result = mSystem->createSound(dlsname, FMOD_2D, &exinfo, &mDLSSound);
        if (result == FMOD_ERR_FILE_NOTFOUND) {
            result = FMOD_ERR_PLUGIN_RESOURCE;
        }
        if (result != FMOD_OK) {
            return result;
        }
    }

    mDLS = (CodecDLS *)mDLSSound->mCodec;

    mTrack = (CodecMIDITrack *)FMOD_Memory_Calloc(mNumTracks * sizeof(CodecMIDITrack), 2993);
    if (!mTrack) {
        return FMOD_ERR_MEMORY;
    }

    mSubChannel = (CodecMIDISubChannel *)FMOD_Memory_Calloc(mNumChannels * sizeof(CodecMIDISubChannel), 2999);
    if (!mSubChannel) {
        return FMOD_ERR_MEMORY;
    }

    for (count = 0; count < mNumChannels; count++) {
        mSubChannel[count].initNode();
        mSubChannel[count].mChannel.init();
        mSubChannel[count].mMIDI = this;
        mSubChannel[count].mChannel.mChannelGroup = &mChannelGroup;
    }

    mWaveFormatMemory = (FMOD_CODEC_WAVEFORMAT *)FMOD_Memory_Calloc(sizeof(FMOD_CODEC_WAVEFORMAT), 3013);
    if (!mWaveFormatMemory) {
        return FMOD_ERR_MEMORY;
    }

    waveformat = mWaveFormatMemory;
    waveformat[0].lengthbytes = filesize;

    track = 0;
    offset = 6;

    do {
        struct {
            char id[4];
            unsigned int length;
        } chunk;

        result = mFile->seek(offset + 8, SEEK_SET);
        if (result != FMOD_OK) {
            return result;
        }

        result = mFile->read(&chunk, 1, 8, 0);
        if (result != FMOD_OK) {
            return result;
        }

        if (!FMOD_strncmp(chunk.id, "MTrk", 4)) {
            mTrack[track].mTrackData = (unsigned char *)FMOD_Memory_Calloc(chunk.length, 3057);
            if (!mTrack[track].mTrackData) {
                return FMOD_ERR_MEMORY;
            }

            result = mFile->read(mTrack[track].mTrackData, 1, chunk.length, 0);
            if (result != FMOD_OK && result != FMOD_ERR_FILE_EOF) {
                return result;
            }

            mTrack[track].mTrackNumber = track;
            mTrack[track].mTrackLength = chunk.length;
            mTrack[track].mTrackOffset = 0;
            mTrack[track].mMIDI = this;
            track++;
        } else {
            mFile->seek(chunk.length, SEEK_CUR);
            if (result != FMOD_OK) {
                return result;
            }
        }

        offset += chunk.length + sizeof(chunk);
    } while (offset < waveformat[0].lengthbytes - 16 && offset);

    if (userexinfo && userexinfo->format != FMOD_SOUND_FORMAT_NONE) {
        waveformat[0].format = userexinfo->format;
    } else if (usermode & FMOD_SOFTWARE) {
        waveformat[0].format = FMOD_SOUND_FORMAT_PCMFLOAT;
    } else {
        waveformat[0].format = FMOD_SOUND_FORMAT_PCM16;
    }

    waveformat[0].channels = 2;

    result = mSystem->getSoftwareFormat(&waveformat[0].frequency, 0, 0, 0, 0, 0);
    if (result != FMOD_OK) {
        return result;
    }

    SoundI::getBytesFromSamples(1, (unsigned int *)&waveformat[0].blockalign, waveformat[0].channels, waveformat[0].format);

    mMixSamplesPerTick = (int)(mMilliSecondsPerTick / 1000.0f * (float)waveformat[0].frequency);
    if (mMixSamplesPerTick < MIDI_MINMIXBLOCK) {
        mTickScale = (float)MIDI_MINMIXBLOCK / (float)mMixSamplesPerTick;
        mMixSamplesPerTick = MIDI_MINMIXBLOCK;
        mMilliSecondsPerTick *= mTickScale;
    }

    play();

    mSampleUsed = (bool *)FMOD_Memory_Calloc(mDLSSound->mNumSubSounds, 3136);
    if (!mSampleUsed) {
        return FMOD_ERR_MEMORY;
    }

    waveformat[0].lengthpcm = 0;

    {
        float length = 0.0f;
        int finished = 0;

        while (finished != mNumTracks) {
            finished = 0;

            for (count = 0; count < mNumTracks; count++) {
                mTrack[count].process(true);

                if (mTrack[count].mFinished || !mTrack[count].mTrackData) {
                    finished++;
                }
            }

            length += MIDI_LENGTHTICKS * ((float)mMicroSecondsPerQuarterNote / (float)mPPQN / 1000.0f);
            mTick += MIDI_LENGTHTICKS;
        }

        waveformat[0].lengthpcm = (int)(length / 1000.0f * (float)waveformat[0].frequency);
    }

    {
        int numchannels = 0;

        for (count = 0; count < MIDI_MAXCHANNELS; count++) {
            if (mChannel[count].mTrack) {
                numchannels++;
            }
        }

        result = metaData(FMOD_TAGTYPE_FMOD, "Number of channels", &numchannels, sizeof(numchannels), FMOD_TAGDATATYPE_INT, false);
        if (result != FMOD_OK) {
            return result;
        }
    }

    for (count = 0; count < mDLSSound->mNumSubSounds; count++) {
        if (mSampleUsed[count]) {
            result = mDLSSound->loadSubSound(count, FMOD_SOFTWARE | FMOD_2D);
            if (result != FMOD_OK) {
                return result;
            }
        }
    }

    FMOD_Memory_Free(mSampleUsed, 3210);
    mSampleUsed = 0;

    {
        FMOD_DSP_DESCRIPTION_EX description;

        memset(&description, 0, sizeof(FMOD_DSP_DESCRIPTION_EX));
        FMOD_strcpy(description.name, "FMOD MIDI Target Unit");
        description.version = 0x00010100;
        description.channels = waveformat[0].channels;
        description.mFormat = waveformat[0].format;
        description.mCategory = FMOD_DSP_CATEGORY_SOUNDCARD;

        result = mSystem->createDSP(&description, &mDSPHead, true);
        if (result != FMOD_OK) {
            return result;
        }

        mDSPHead->mDefaultFrequency = (float)waveformat[0].frequency;
    }

    mChannelGroup.mDSPHead = mDSPHead;
    mChannelGroup.mDSPMixTarget = mDSPHead;
    mChannelGroup.mVolume = 1.0f;

    mChannelPool = FMOD_Object_Calloc(ChannelPool, 3248);
    if (!mChannelPool) {
        return FMOD_ERR_MEMORY;
    }

    result = mChannelPool->init(mSystem, 0, mNumChannels);
    if (result != FMOD_OK) {
        return result;
    }

    mChannelSoftware = (ChannelSoftware *)FMOD_Memory_Calloc(sizeof(ChannelSoftware) * mNumChannels, 3260);
    if (!mChannelSoftware) {
        return FMOD_ERR_MEMORY;
    }

    for (count = 0; count < mNumChannels; count++) {
        new (&mChannelSoftware[count]) ChannelSoftware;

        mChannelPool->setChannel(count, &mChannelSoftware[count], mDSPHead);

        mChannelSoftware[count].mFlags |= 0x800;
    }

    play();

    numsubsounds = 0;

    return result;
}

FMOD_RESULT CodecMIDI::closeInternal() {
    int count;

    if (mTrack) {
        for (count = 0; count < mNumTracks; count++) {
            if (mTrack[count].mTrackData) {
                FMOD_Memory_Free(mTrack[count].mTrackData, 3310);
            }
        }

        FMOD_Memory_Free(mTrack, 3313);
    }

    if (mSubChannel) {
        FMOD_Memory_Free(mSubChannel, 3318);
        mSubChannel = 0;
    }

    if (mWaveFormatMemory) {
        FMOD_Memory_Free(mWaveFormatMemory, 3324);
        mSubChannel = 0;
    }

    if (mChannelPool) {
        mChannelPool->release();
        mChannelPool = 0;
    }

    if (mChannelSoftware) {
        FMOD_Memory_Free(mChannelSoftware, 3335);
        mChannelSoftware = 0;
    }

    if (mDSPHead) {
        mDSPHead->release();
        mDSPHead = 0;
    }

    if (mDLSSound) {
        mDLSSound->release();
        mDLSSound = 0;
    }

    return FMOD_OK;
}

FMOD_RESULT CodecMIDI::readInternal(void *buffer, unsigned int sizebytes, unsigned int *bytesread) {
    FMOD_RESULT result = FMOD_OK;
    LocalCriticalSection crit(mSystem->mDSPConnectionCrit);
    unsigned int samples;
    int channels = waveformat[0].channels;
    unsigned int mixedsofar;
    unsigned int mixedleft;
    char *write;

    memset(buffer, 0, sizebytes);

    SoundI::getSamplesFromBytes(sizebytes, &samples, channels, waveformat[0].format);

    mixedsofar = 0;
    mixedleft = mMixSamplesLeft;
    write = (char *)buffer;

    while (mixedsofar < samples) {
        unsigned int samplestomix;
        unsigned int samplestomix2;
        unsigned int bytes;
        void *outbuffer = write;

        if (!mixedleft) {
            result = update(true);
            if (result != FMOD_OK) {
                return result;
            }

            samplestomix = mMixSamplesPerTick;
            mixedleft = samplestomix;
        } else {
            samplestomix = mixedleft;
        }

        if (mixedsofar + samplestomix > samples) {
            samplestomix = samples - mixedsofar;
        }

        samplestomix2 = samplestomix;

        crit.enter();
        if (buffer) {
            result = mDSPHead->execute(outbuffer, &outbuffer, &samplestomix2, channels, &channels, FMOD_SPEAKERMODE_STEREO);
            if (result != FMOD_OK) {
                return result;
            }

            mDSPHead->resetVisited();
        }
        crit.leave();

        SoundI::getBytesFromSamples(samplestomix2, &bytes, channels, waveformat[0].format);

        if (write != outbuffer && buffer) {
            memcpy(write, outbuffer, bytes);
        }

        mixedsofar += samplestomix2;
        mixedleft -= samplestomix2;
        write += bytes;
    }

    mMixSamplesLeft = mixedleft;

    if (bytesread) {
        *bytesread = sizebytes;
    }

    return result;
}

FMOD_RESULT CodecMIDI::setPositionInternal(int subsound, unsigned int position, FMOD_TIMEUNIT postype) {
    if (position == mPCMOffset) {
        return FMOD_OK;
    }

    if (position < mPCMOffset) {
        play();
    }

    while (mPCMOffset < position) {
        update(true);
    }

    return FMOD_OK;
}

FMOD_RESULT CodecMIDI::openCallback(FMOD_CODEC_STATE *codec_state, FMOD_MODE usermode, FMOD_CREATESOUNDEXINFO *userexinfo) {
    return ((CodecMIDI *)codec_state)->openInternal(usermode, userexinfo);
}

FMOD_RESULT CodecMIDI::closeCallback(FMOD_CODEC_STATE *codec_state) {
    return ((CodecMIDI *)codec_state)->closeInternal();
}

FMOD_RESULT CodecMIDI::readCallback(FMOD_CODEC_STATE *codec_state, void *buffer, unsigned int sizebytes, unsigned int *bytesread) {
    return ((CodecMIDI *)codec_state)->readInternal(buffer, sizebytes, bytesread);
}

FMOD_RESULT CodecMIDI::setPositionCallback(FMOD_CODEC_STATE *codec_state, int subsound, unsigned int position, FMOD_TIMEUNIT postype) {
    return ((CodecMIDI *)codec_state)->setPositionInternal(subsound, position, postype);
}

}
