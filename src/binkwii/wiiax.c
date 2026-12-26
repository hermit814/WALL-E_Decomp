#include "rad.h"
#include "bink.h"
#include "ax.h"

S32 OSDisableInterrupts(void);
S32 OSRestoreInterrupts(S32 level);
void DCFlushRange(void *addr, U32 nBytes);
U8 SCGetSoundMode(void);
F64 pow(F64 x, F64 y);
void *memset(void *dest, int v, U32 n);
void *memcpy(void *dest, const void *src, U32 n);

#define OSCachedToPhysical(p) ((U32)((U8 *)(p) - 0x80000000))

typedef void *(*AUDIOARAMALLOC)(U32 num_bytes);
typedef void (*AUDIOARAMFREE)(void *ptr);

typedef struct AUDIOARAM {
    AUDIOARAMALLOC alloc;
    AUDIOARAMFREE free;
} AUDIOARAM;

/* one stream of the sound hardware, one voice for each channel */
typedef struct WIISTREAM {
    AXVPB *voices[2];
    U8 *buffers[2];
    U32 physical[2];
    U32 buffer_size;
    U32 channel_size;
    U32 chunk_size;
    U32 freq;
    S32 volume;
    S32 left;
    S32 right;
    S32 playing;
    S32 paused;
    U32 write_pos;
    U32 open_bytes;
    U32 prime_bytes;
    U32 last_pos;
    U32 full_bytes;
    U32 last_time;
    U32 buffer_ms;
} WIISTREAM;

#define SD(bs) ((WIISTREAM *)(bs)->snddata)

static S32 numopen;
static S32 mono_output;
static AUDIOARAM aram;

static void SetStreamVolumePan(AXVPB *voice, S32 volume, S32 left, S32 right) {
    AXPBMIX *mix = &voice->pb.mix;

    memset(mix, 0, sizeof(AXPBMIX));
    mix->vL = left;
    mix->vR = right;
    voice->pb.ve.currentVolume = volume;
    voice->pb.ve.currentDelta = 0;
    voice->pb.mixerCtrl = AX_PB_MIXCTRL_L | AX_PB_MIXCTRL_R;
    voice->sync |= AX_SYNC_USER_MIXCTRL | AX_SYNC_USER_MIX | AX_SYNC_USER_VE;
}

static void set_rate_volume_and_pan(BINKSND *bs) {
    S32 ll, lr, rl, rr;

    if (mono_output) {
        lr = rr = ll = rl = 32768;
    } else {
        rl = 0;
        ll = SD(bs)->left;
        if (bs->chans == 1) {
            lr = SD(bs)->right;
        } else {
            lr = 0;
        }
        rr = SD(bs)->right;
    }
    if (SD(bs)->voices[0]) {
        SetStreamVolumePan(SD(bs)->voices[0], SD(bs)->volume, ll, lr);
    }
    if (SD(bs)->voices[1]) {
        SetStreamVolumePan(SD(bs)->voices[1], SD(bs)->volume, rl, rr);
    }
}

static void clear(WIISTREAM *s, U32 pos, U32 len) {
    U32 amt;

    amt = len;
    if ((len + pos) > s->buffer_size) {
        amt = s->buffer_size - pos;
    }

    if (s->voices[1]) {
        U32 half;

        pos /= 2;
        half = amt / 2;
        memset(s->buffers[0] + pos, 0, half);
        DCFlushRange(s->buffers[0] + pos, half);
        memset(s->buffers[1] + pos, 0, half);
        DCFlushRange(s->buffers[1] + pos, half);
        if (amt < len) {
            amt = (len - amt) / 2;
            memset(s->buffers[0], 0, amt);
            DCFlushRange(s->buffers[0], amt);
            memset(s->buffers[1], 0, amt);
            DCFlushRange(s->buffers[1], amt);
        }
    } else {
        memset(s->buffers[0] + pos, 0, amt);
        DCFlushRange(s->buffers[0] + pos, amt);
        if (amt < len) {
            amt = len - amt;
            memset(s->buffers[0], 0, amt);
            DCFlushRange(s->buffers[0], amt);
        }
    }
}

static void set_both_state(WIISTREAM *s, U32 state) {
    if (s->voices[0]) {
        AXSetVoiceState(s->voices[0], state);
    }
    if (s->voices[1]) {
        AXSetVoiceState(s->voices[1], state);
    }
}

static void start_secondary(WIISTREAM *s) {
    set_both_state(s, AX_PB_STATE_RUN);
    s->paused = 0;
}

static U32 get_pos(AXVPB *voice) {
    return voice->pb.addr.currentAddressLo + (voice->pb.addr.currentAddressHi << 16);
}

static U32 GoodGetCurrentPosition(WIISTREAM *s) {
    U32 first;
    U32 last;

    do {
        first = get_pos(s->voices[0]);
        get_pos(s->voices[0]);
        last = get_pos(s->voices[0]);
    } while ((last - first) >= 1024);

    last = (last * 2) - s->physical[0];
    if (s->voices[1]) {
        last *= 2;
    }
    return last;
}

static void start_streaming(WIISTREAM *s) {
    s->playing = 1;
    start_secondary(s);
    s->last_pos = GoodGetCurrentPosition(s);
    s->last_time = RADTimerRead();
}

static void stop_secondary(WIISTREAM *s) {
    set_both_state(s, AX_PB_STATE_STOP);
    s->paused = 1;
}

static void try_a_mix(BINKSND *bs) {
    U8 *src;
    U32 amt;
    S32 level;

    if (bs->sndamt > bs->BestSizeIn16) {
        amt = SD(bs)->open_bytes;
        if (amt > bs->sndamt) {
            amt = bs->sndamt;
        }
        if ((amt + SD(bs)->write_pos) > SD(bs)->buffer_size) {
            amt = SD(bs)->buffer_size - SD(bs)->write_pos;
        }
        src = bs->sndreadpos;
        if ((src + amt) > bs->sndend) {
            amt = bs->sndend - src;
        }

        if (bs->chans != 1) {
            U16 *l;
            U16 *r;
            U16 *left;
            U16 *right;
            U32 cnt;

            left = (U16 *)(SD(bs)->buffers[0] + (SD(bs)->write_pos / 2));
            right = (U16 *)(SD(bs)->buffers[1] + (SD(bs)->write_pos / 2));
            l = left;
            r = right;
            cnt = amt / 4;
            while (cnt) {
                *l++ = ((U16 *)src)[0];
                *r++ = ((U16 *)src)[1];
                src += 4;
                --cnt;
            }
            DCFlushRange(left, (l - left) * 2);
            DCFlushRange(right, (r - right) * 2);
        } else {
            U8 *dest;

            dest = SD(bs)->buffers[0] + SD(bs)->write_pos;
            memcpy(dest, src, amt);
            DCFlushRange(dest, amt);
            src = (U8 *)((U16 *)src + (amt / 2));
        }

        level = OSDisableInterrupts();
        bs->sndamt -= amt;
        OSRestoreInterrupts(level);

        if (src >= bs->sndend) {
            src = bs->sndbuf;
        }
        bs->sndreadpos = src;

        SD(bs)->write_pos += amt;
        if (SD(bs)->write_pos >= SD(bs)->buffer_size) {
            SD(bs)->write_pos -= SD(bs)->buffer_size;
        }
        SD(bs)->open_bytes -= amt;

        if (SD(bs)->playing == 0 && SD(bs)->open_bytes == 0 && SD(bs)->paused == 0) {
            start_streaming(SD(bs));
        }
    }
}

static S32 Ready(BINKSND *bs) {
    U32 pos;
    U32 time;
    U32 amt;

    if (SD(bs)->paused || bs->OnOff == 0) {
        return 0;
    }

    if (SD(bs)->playing == 0) {
        try_a_mix(bs);
        return 0;
    }

    pos = SD(bs)->last_pos;
    time = RADTimerRead();
    if ((time - SD(bs)->last_time) > 12) {
    again:
        pos = GoodGetCurrentPosition(SD(bs));
        time = RADTimerRead();
        SD(bs)->last_pos = pos;
        if ((time - SD(bs)->last_time) >= SD(bs)->buffer_ms) {
            SD(bs)->last_time = time;
            goto dropped;
        }
        SD(bs)->last_time = time;
    }

    if (pos < SD(bs)->write_pos) {
        amt = (pos + SD(bs)->buffer_size) - SD(bs)->write_pos;
    } else {
        amt = pos - SD(bs)->write_pos;
    }
    amt = (amt < 1024) ? 0 : ((amt - 1024) & ~3);

    if (amt >= SD(bs)->chunk_size || (SD(bs)->open_bytes && amt)) {
        if (amt >= SD(bs)->full_bytes) {
        dropped:
            bs->SoundDroppedOut = 1;
            clear(SD(bs), SD(bs)->write_pos, SD(bs)->chunk_size * 2);
            SD(bs)->write_pos += SD(bs)->chunk_size * 2;
            if (SD(bs)->write_pos >= SD(bs)->buffer_size) {
                SD(bs)->write_pos -= SD(bs)->buffer_size;
            }
            goto again;
        }
        SD(bs)->open_bytes = amt;
        try_a_mix(bs);
    }
    return 0;
}

static S32 Lock(BINKSND *bs, U8 **addr, U32 *len) {
    return 0;
}

static S32 Unlock(BINKSND *bs, U32 filled) {
    return 0;
}

static void set_addrs(WIISTREAM *s, S32 reset) {
    AXPBADDR addr;
    U32 start;
    U32 end;
    U32 cur;

    addr.loopFlag = AXPBADDR_LOOP_ON;
    addr.format = AX_PB_FORMAT_PCM16;

    start = s->physical[0] / 2;
    end = ((s->physical[0] + s->channel_size) / 2) - 1;
    cur = (reset) ? start : *(U32 *)&s->voices[0]->pb.addr.currentAddressHi;
    addr.loopAddressHi = start >> 16;
    addr.loopAddressLo = start;
    addr.endAddressHi = end >> 16;
    addr.endAddressLo = end;
    addr.currentAddressHi = cur >> 16;
    addr.currentAddressLo = cur;
    AXSetVoiceAddr(s->voices[0], &addr);

    if (s->voices[1]) {
        start = s->physical[1] / 2;
        end = ((s->physical[1] + s->channel_size) / 2) - 1;
        cur = (reset) ? start : *(U32 *)&s->voices[1]->pb.addr.currentAddressHi;
        addr.loopAddressHi = start >> 16;
        addr.loopAddressLo = start;
        addr.endAddressHi = end >> 16;
        addr.endAddressLo = end;
        addr.currentAddressHi = cur >> 16;
        addr.currentAddressLo = cur;
        AXSetVoiceAddr(s->voices[1], &addr);
    }
}

static void Volume(BINKSND *bs, S32 volume) {
    F32 v;

    if (volume < 0) {
        volume = 0;
    }
    if (volume > 32767) {
        volume = 32767;
    }
    v = (F32)pow((F32)volume, 5.0f / 3.0f);
    SD(bs)->volume = (S32)(v * 0.0009765824f);
    set_rate_volume_and_pan(bs);
}

static void Pan(BINKSND *bs, S32 pan) {
    F32 p;
    F32 v;

    if (pan < 0) {
        pan = 0;
    }
    if (pan > 65536) {
        pan = 65536;
    }
    p = (F32)pan / 65536.0f;
    v = (F32)pow(1.0f - p, 0.3f);
    SD(bs)->left = (S32)(v * 32768.0f);
    v = (F32)pow(p, 0.3f);
    SD(bs)->right = (S32)(v * 32768.0f);
    set_rate_volume_and_pan(bs);
}

static S32 SetOnOff(BINKSND *bs, S32 status) {
    if (status && bs->OnOff == 0) {
        SD(bs)->playing = 0;
        bs->OnOff = 1;
        SD(bs)->write_pos = 0;
        SD(bs)->open_bytes = SD(bs)->prime_bytes;
    } else if (status == 0 && bs->OnOff) {
        set_both_state(SD(bs), AX_PB_STATE_STOP);
        set_addrs(SD(bs), 1);
        clear(SD(bs), 0, SD(bs)->buffer_size);
        bs->OnOff = 0;
    }
    return bs->OnOff;
}

static S32 Pause(BINKSND *bs, S32 status) {
    if (status) {
        if (SD(bs)->playing) {
            stop_secondary(SD(bs));
        }
        SD(bs)->paused = 1;
    } else {
        if (SD(bs)->playing == 0) {
            if (SD(bs)->open_bytes == 0) {
                start_streaming(SD(bs));
            }
        } else {
            start_secondary(SD(bs));
        }
        SD(bs)->paused = 0;
    }
    return SD(bs)->paused;
}

static void Close(BINKSND *bs) {
    if (SD(bs)->voices[0]) {
        SD(bs)->paused = 1;
        set_both_state(SD(bs), AX_PB_STATE_STOP);
        if (SD(bs)->voices[0]) {
            AXFreeVoice(SD(bs)->voices[0]);
        }
        if (SD(bs)->voices[1]) {
            AXFreeVoice(SD(bs)->voices[1]);
        }
        aram.free(SD(bs)->buffers[0]);
        --numopen;
        SD(bs)->voices[0] = 0;
    }
}

static S32 Open(BINKSND *bs, U32 freq, S32 bits, S32 chans, U32 flags, HBINK bink) {
    U32 i;
    U32 prime;
    U32 bytes;

    if (aram.alloc == 0) {
        return 0;
    }

    memset(bs, 0, sizeof(BINKSND));
    bs->SoundDroppedOut = 0;
    bs->freq = freq;
    bs->bits = 16;
    bs->chans = chans;

    SD(bs)->voices[0] = AXAcquireVoice(AX_PRIORITY_NODROP, 0, 0);
    if (SD(bs)->voices[0] == 0) {
        return 0;
    }
    if (bs->chans != 1) {
        SD(bs)->voices[1] = AXAcquireVoice(AX_PRIORITY_NODROP, 0, 0);
        if (SD(bs)->voices[1] == 0) {
            AXFreeVoice(SD(bs)->voices[0]);
            return 0;
        }
    }

    SD(bs)->freq = freq;
    bytes = bs->chans * (bs->freq * 2);
    SD(bs)->buffer_size = (((bytes * 600) / 1000) + 1023) & ~1023;
    SD(bs)->chunk_size = (((bytes * 50) / 1000) + 255) & ~255;
    SD(bs)->full_bytes = (SD(bs)->buffer_size * 90) / 100;
    SD(bs)->buffer_ms = 540;
    bs->Latency = 0;

    if (bink->FrameRate && bink->FrameRateDiv) {
        U64 p;
        p = (U64)bytes * bink->FrameRateDiv;
        prime = (U32)((p * bink->Frames) / bink->FrameRate);
    } else {
        prime = SD(bs)->chunk_size;
    }

    if (chans != 1) {
        SD(bs)->channel_size = SD(bs)->buffer_size / 2;
    } else {
        SD(bs)->channel_size = SD(bs)->buffer_size;
    }

    SD(bs)->buffers[0] = (U8 *)aram.alloc(SD(bs)->buffer_size);
    SD(bs)->buffers[1] = SD(bs)->buffers[0] + SD(bs)->channel_size;
    SD(bs)->physical[0] = OSCachedToPhysical(SD(bs)->buffers[0]);
    SD(bs)->physical[1] = SD(bs)->physical[0] + SD(bs)->channel_size;
    bs->BestSizeIn16 = SD(bs)->chunk_size;

    SD(bs)->volume = 32767;
    SD(bs)->left = 26616;
    SD(bs)->right = 26616;
    set_rate_volume_and_pan(bs);
    set_addrs(SD(bs), 1);

    for (i = 0; i < bs->chans; i++) {
        AXPBADPCM adpcm;
        AXPBSRC src;

        memset(&adpcm, 0, sizeof(adpcm));
        adpcm.gain = 2048;
        src.ratioHi = 1;
        src.ratioLo = 0;
        src.currentAddressFrac = 0;
        src.last_samples[0] = 0;
        src.last_samples[1] = 0;
        src.last_samples[2] = 0;
        src.last_samples[3] = 0;
        AXSetVoiceSrcType(SD(bs)->voices[i], AX_SRC_TYPE_LINEAR);
        AXSetVoiceSrc(SD(bs)->voices[i], &src);
        AXSetVoiceSrcRatio(SD(bs)->voices[i], (F32)((F64)bs->freq / 32028.666666666668));
        AXSetVoiceAdpcm(SD(bs)->voices[i], &adpcm);
    }

    clear(SD(bs), 0, SD(bs)->buffer_size);

    SD(bs)->write_pos = 0;
    SD(bs)->playing = 0;
    SD(bs)->prime_bytes = (prime < SD(bs)->buffer_size) ? prime : SD(bs)->buffer_size;
    SD(bs)->open_bytes = SD(bs)->prime_bytes;
    SD(bs)->paused = 0;
    bs->OnOff = 1;

    bs->Ready = Ready;
    bs->Lock = Lock;
    bs->Unlock = Unlock;
    bs->Volume = Volume;
    bs->Pan = Pan;
    bs->Pause = Pause;
    bs->SetOnOff = SetOnOff;
    bs->Close = Close;

    ++numopen;
    return 1;
}

BINKSNDOPEN BinkOpenAX(U32 param) {
    if (param == 0) {
        aram.alloc = 0;
        aram.free = 0;
    } else {
        aram = *(AUDIOARAM *)param;
    }
    if (SCGetSoundMode() == 0) {
        mono_output = 1;
    }
    return Open;
}
