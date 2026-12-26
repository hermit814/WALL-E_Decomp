#ifndef _FMOD_DSP_CODEC_TYPES_H
#define _FMOD_DSP_CODEC_TYPES_H

#include "fmod_codec_mpeg.h"
#include "fmod_codec_raw.h"
#include "fmod_codec_wav.h"
#include "fmod_dsp_codec.h"

namespace FMOD {

/* the DSP codecs with their codec, decode memory and resample buffer in one block */
class DSPCodecMPEG : public DSPCodec {
public:
    unsigned char mResampleMemory[0x28cc - 0x440];  // 0x440
    CodecMPEG mMPEG;                                // 0x28cc
    unsigned char mDecoder[0x72b0 - 0x29c4];        // 0x29c4
};

class DSPCodecADPCM : public DSPCodec {
public:
    unsigned char mResampleMemory[0x6cc - 0x440];  // 0x440
    CodecWav mADPCM;                               // 0x6cc
};

class DSPCodecRaw : public DSPCodec {
public:
    unsigned char mResampleMemory[0x264c - 0x440];  // 0x440
    CodecRaw mRaw;                                  // 0x264c
};

}  // namespace FMOD

#endif
