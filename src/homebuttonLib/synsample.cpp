#include "types.h"
#include "hbmsyn.h"

static inline u32 __HBMSYNGetNibbleAddress(u32 base, u32 n) {
    u32 block = n / 14;
    u32 rest = n % 14;
    return base + block * 16 + rest + 2;
}

// Does not match the original code yet.
static void __HBMSYNSetupAdpcm(HBMSYNVOICE *voice) {
    AXVPB *axvpb = voice->axvpb;
    u32 *p;
    u32 *q;
    if (voice->region->loopStart + voice->region->loopLength) {
        u32 base, loopStart, loopEnd, loopAddress, endAddress, currentAddress;
        u16 *p1;
        u16 *q1;
        voice->type = 1;
        base = voice->synth->samplesAdpcm + voice->sample->offset;
        loopStart = voice->region->loopStart;
        loopEnd = loopStart + voice->region->loopLength - 1;
        loopAddress = __HBMSYNGetNibbleAddress(base, loopStart);
        endAddress = __HBMSYNGetNibbleAddress(base, loopEnd);
        currentAddress = base + 2;
        p = (u32 *)&axvpb->pb.addr;
        q = (u32 *)voice->adpcm;
        *p++ = 0x10000;
        *p++ = loopAddress;
        *p++ = endAddress;
        *p++ = currentAddress;
        *p++ = *q++;
        *p++ = *q++;
        *p++ = *q++;
        *p++ = *q++;
        *p++ = *q++;
        *p++ = *q++;
        *p++ = *q++;
        *p++ = *q++;
        *p++ = *q++;
        *p++ = *q++;
        p1 = (u16 *)&axvpb->pb.adpcmLoop;
        q1 = (u16 *)q;
        *p1++ = *q1++;
        *p1++ = *q1++;
        *p1++ = *q1++;
        axvpb->sync &= ~0x7800;
        axvpb->sync |= 0x48400;
    } else {
        u32 base, loopEnd, currentAddress, loopAddress, endAddress;
        voice->type = 0;
        q = (u32 *)voice->adpcm;
        base = voice->synth->samplesAdpcm + voice->sample->offset;
        p = (u32 *)&axvpb->pb.addr;
        loopAddress = base;
        loopEnd = voice->sample->length - 1;
        currentAddress = base + 2;
        endAddress = __HBMSYNGetNibbleAddress(base, loopEnd);
        *p++ = 0;
        *p++ = loopAddress;
        *p++ = endAddress;
        *p++ = currentAddress;
        *p++ = *q++;
        *p++ = *q++;
        *p++ = *q++;
        *p++ = *q++;
        *p++ = *q++;
        *p++ = *q++;
        *p++ = *q++;
        *p++ = *q++;
        *p++ = *q++;
        *p++ = *q++;
        axvpb->sync &= ~0x7800;
        axvpb->sync |= 0x8400;
    }
}

static void __HBMSYNSetupPcm16(HBMSYNVOICE *voice) {
    AXVPB *axvpb = voice->axvpb;
    u32 *p;
    u32 base, loopStart, loopEnd;
    if (voice->region->loopStart + voice->region->loopLength) {
        voice->type = 1;
        base = voice->synth->samplesPcm16 + voice->sample->offset;
        loopStart = base + voice->region->loopStart;
        loopEnd = loopStart + voice->region->loopLength - 1;
        p = (u32 *)&axvpb->pb.addr;
        *p++ = 0x1000A;
        *p++ = loopStart;
        *p++ = loopEnd;
        *p++ = base;
        *p++ = 0;
        *p++ = 0;
        *p++ = 0;
        *p++ = 0;
        *p++ = 0;
        *p++ = 0;
        *p++ = 0;
        *p++ = 0;
        *p++ = 0x8000000;
        *p++ = 0;
    } else {
        voice->type = 0;
        base = voice->synth->samplesPcm16 + voice->sample->offset;
        loopEnd = base + voice->sample->length - 1;
        p = (u32 *)&axvpb->pb.addr;
        *p++ = 0xA;
        *p++ = base;
        *p++ = loopEnd;
        *p++ = base;
        *p++ = 0;
        *p++ = 0;
        *p++ = 0;
        *p++ = 0;
        *p++ = 0;
        *p++ = 0;
        *p++ = 0;
        *p++ = 0;
        *p++ = 0x8000000;
        *p++ = 0;
    }
    axvpb->sync &= ~0x7800;
    axvpb->sync |= 0x8400;
}

static void __HBMSYNSetupPcm8(HBMSYNVOICE *voice) {
    AXVPB *axvpb = voice->axvpb;
    u32 *p;
    u32 base, loopStart, loopEnd;
    if (voice->region->loopStart + voice->region->loopLength) {
        voice->type = 1;
        base = voice->synth->samplesPcm8 + voice->sample->offset;
        loopStart = base + voice->region->loopStart;
        loopEnd = loopStart + voice->region->loopLength - 1;
        p = (u32 *)&axvpb->pb.addr;
        *p++ = 0x10019;
        *p++ = loopStart;
        *p++ = loopEnd;
        *p++ = base;
        *p++ = 0;
        *p++ = 0;
        *p++ = 0;
        *p++ = 0;
        *p++ = 0;
        *p++ = 0;
        *p++ = 0;
        *p++ = 0;
        *p++ = 0x1000000;
        *p++ = 0;
    } else {
        voice->type = 0;
        base = voice->synth->samplesPcm8 + voice->sample->offset;
        loopEnd = base + voice->sample->length - 1;
        p = (u32 *)&axvpb->pb.addr;
        *p++ = 0x19;
        *p++ = base;
        *p++ = loopEnd;
        *p++ = base;
        *p++ = 0;
        *p++ = 0;
        *p++ = 0;
        *p++ = 0;
        *p++ = 0;
        *p++ = 0;
        *p++ = 0;
        *p++ = 0;
        *p++ = 0x1000000;
        *p++ = 0;
    }
    axvpb->sync &= ~0x7800;
    axvpb->sync |= 0x8400;
}

extern "C" {

void __HBMSYNSetupSample(HBMSYNVOICE *voice) {
    switch (voice->sample->format) {
    case 0:
        __HBMSYNSetupAdpcm(voice);
        break;
    case 1:
        __HBMSYNSetupPcm16(voice);
        break;
    case 2:
        __HBMSYNSetupPcm8(voice);
        break;
    }
}

}  // extern "C"
