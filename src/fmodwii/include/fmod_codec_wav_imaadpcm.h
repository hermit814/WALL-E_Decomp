#ifndef _FMOD_CODEC_WAV_IMAADPCM_H
#define _FMOD_CODEC_WAV_IMAADPCM_H

#include "fmod.h"

namespace FMOD {

extern short IMAAdpcm_StepTab[89];
extern int IMAAdpcm_IndexTab[16];

FMOD_RESULT IMAAdpcm_DecodeM16(unsigned char *src, short *dst, unsigned int numblocks, unsigned int blockalign, unsigned int samplesperblock, int channels);
FMOD_RESULT IMAAdpcm_DecodeS16(unsigned char *src, short *dst, unsigned int numblocks, unsigned int blockalign, unsigned int samplesperblock);

}  // namespace FMOD

#endif
