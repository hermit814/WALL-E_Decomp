#include "rad.h"
#include "bink.h"

void *memset(void *dest, int v, U32 n);
void *memcpy(void *dest, const void *src, U32 n);
S32 OSDisableInterrupts(void);
S32 OSRestoreInterrupts(S32 level);

void *RADCB_allocate_handler(S32 rate);
void RADCB_register_callback(void *h, void *cb, RADCB_PRIORITY check, RADCB_CALLBACK callback);
S32 RADCB_unregister_2_callbacks(void *h1, void *cb1, void *h2, void *cb2, U32 flags);
void RADCB_resume_handler(void *h);
S32 RADCB_try_to_suspend_callback(void *h, void *cb);
void RADCB_suspend_callback(void *h, void *cb);
void RADCB_resume_callback(void *h, void *cb);

U32 BinkAudioDecompressOpen(U32 rate, U32 chans, U32 flags);
void BinkAudioDecompress(U32 ba, void **output_addr, U32 *output_bytes, void *input, void **input_used, void *end);
void BinkAudioDecompressClose(U32 ba);

void ExpandBundleSizes(BUNDLEPOINTERS *b, U32 width);
U32 ExpandBink(BINKFRAMEBUFFERS *fb, void *mask, U32 maskpitch, void *comp, void *compend, U32 key, BUNDLEPOINTERS *b,
               U32 flags, U32 binktype);

void YUV_init(U32 flags, U32 alpha);
void YUV_blit(void *dest, U32 destx, U32 desty, S32 destpitch, U32 destheight, BINKFRAMEPLANESET *src, U32 srcx,
              U32 srcy, U32 srcw, U32 srch, U32 flags);
void YUV_blit_mask(void *dest, U32 destx, U32 desty, S32 destpitch, U32 destheight, void *mask, U32 maskpitch,
                   BINKFRAMEPLANESET *src, U32 srcx, U32 srcy, U32 srcw, U32 srch, U32 flags);

S32 BinkSetSoundOnOff(HBINK bink, S32 onoff);
S32 BinkPause(HBINK bink, S32 pause);

static S32 TrackNums[32];
static char binkerr[256];
static BINKSNDSYSOPEN sysopen = 0;
static BINKSNDOPEN sndopen = 0;
static S32 numopensounds = 0;
static void *cb_bink_sound = 0;
static BINKIOOPEN UserOpen = 0;
static S32 ForceRate = -1;
static S32 ForceRateDiv = 0;
static S32 IOBufferSize = -1;
static S32 Simulate = -1;
static U32 TotTracks = 1;

#define MINIO(b) ((b->Highest1SecRate < b->bio.CurBufSize) ? b->Highest1SecRate : b->bio.CurBufSize)

static void *bpopmalloc(HBINK b, U32 amt) {
    b->totalmem += amt + popmalloctotal();
    return popmalloc(amt);
}

static U8 *conv16to8(void *dest, void *src, U32 len) {
    U8 *d = (U8 *)dest;
    S16 *s = (S16 *)src;

    len >>= 1;
    while (len) {
        *d++ = (U8)(*s++ >> 8);
        --len;
    }
    return d;
}

static U32 dosilence(BINKSND *snd) {
    if (snd->sndamt < snd->sndprime) {
        U32 amt, ms;

        amt = snd->sndprime - snd->sndamt;
        ms = (amt * 1000) / ((snd->freq * snd->bits * snd->chans) / 8);
        snd->sndreadpos -= amt;
        if (snd->sndreadpos < snd->sndbuf) {
            U32 left = snd->sndbuf - snd->sndreadpos;
            snd->sndreadpos += snd->sndbufsize;
            memset(snd->sndbuf, 0, amt - left);
            memset(snd->sndreadpos, 0, left);
        } else {
            memset(snd->sndreadpos, 0, amt);
        }
        snd->sndamt += amt;
        return ms;
    }
    return 0;
}

static void checksound(HBINK bink) {
    U32 i;

    if (bink->bsnd[bink->playingtracks - 1].Ready) {
        if (RADCB_try_to_suspend_callback(cb_bink_sound, bink->snd_callback_buffer)) {
            for (i = 0; i < bink->playingtracks; i++) {
                while (bink->bsnd[i].Ready(&bink->bsnd[i]) &&
                       ((bink->bsnd[i].sndamt > bink->bsnd[i].BestSizeIn16) ||
                        (((S32)bink->FrameNum > bink->bsnd[i].sndendframe) && bink->bsnd[i].sndamt))) {
                    U8 *addr;
                    U32 len;
                    U32 left;

                    if (!bink->bsnd[i].Lock(&bink->bsnd[i], &addr, &len)) {
                        break;
                    }
                    if (bink->bsnd[i].sndconvert8) {
                        len *= 2;
                    }
                    if (len > bink->bsnd[i].sndamt) {
                        len = bink->bsnd[i].sndamt;
                    }
                    if ((S32)bink->FrameNum <= bink->bsnd[i].sndendframe) {
                        len &= (bink->bsnd[i].BestSizeMask << bink->bsnd[i].sndconvert8);
                    }
                    bink->bsnd[i].sndamt -= len;

                    left = bink->bsnd[i].sndend - bink->bsnd[i].sndreadpos;
                    if (left < len) {
                        if (left) {
                            if (bink->bsnd[i].sndconvert8) {
                                addr = conv16to8(addr, bink->bsnd[i].sndreadpos, left);
                            } else {
                                memcpy(addr, bink->bsnd[i].sndreadpos, left);
                                addr += left;
                            }
                        }
                        if (bink->bsnd[i].sndconvert8) {
                            conv16to8(addr, bink->bsnd[i].sndbuf, len - left);
                        } else {
                            memcpy(addr, bink->bsnd[i].sndbuf, len - left);
                        }
                        bink->bsnd[i].sndreadpos = bink->bsnd[i].sndbuf + (len - left);
                    } else {
                        if (bink->bsnd[i].sndconvert8) {
                            conv16to8(addr, bink->bsnd[i].sndreadpos, len);
                        } else {
                            memcpy(addr, bink->bsnd[i].sndreadpos, len);
                        }
                        bink->bsnd[i].sndreadpos += len;
                    }
                    if (bink->bsnd[i].sndconvert8) {
                        len /= 2;
                    }
                    bink->bsnd[i].Unlock(&bink->bsnd[i], len);
                }
            }
            RADCB_resume_callback(cb_bink_sound, bink->snd_callback_buffer);
        }
    }
}

static void inittimer(HBINK bink) {
    if (bink->startsynctime == 0) {
        bink->startsynctime = RADTimerRead();
        bink->startsyncframe = bink->playedframes - 1;
        bink->paused_sync_diff = 0;
    }
}

static void GotoFrame(HBINK bink, U32 frame) {
    if (frame) {
        --frame;
    }

    bink->skipped_status_this_frame = 0;

    if (bink->playingtracks) {
        checksound(bink);
    }

    bink->LastFrameNum = bink->FrameNum;

    if (frame == 0) {
        U32 t = RADTimerRead();
        if (bink->lastresynctime == 0) {
            bink->lastresynctime = t;
        }
        if ((t - bink->lastresynctime) > (60 * 5 * 1000)) {
            bink->lastresynctime = t;
            bink->doresync = 1;
        }
    }

    bink->curframesize = (bink->frameoffsets[frame + 1] & ~1) - (bink->frameoffsets[frame] & ~1);

    if (bink->preloadptr) {
        bink->compframe = (U8 *)bink->preloadptr + ((bink->frameoffsets[frame] & ~1) - (bink->frameoffsets[0] & ~1));
    } else {
        bink->bio.ReadFrame(&bink->bio, frame, bink->frameoffsets[frame] & ~1, bink->compframe, bink->curframesize);
    }

    if (bink->playingtracks) {
        checksound(bink);
    }

    bink->FrameNum = frame + 1;
}

static U32 high1secrate(S32 frames, U32 *offsets, U32 sec, U32 *startframe, U32 *allkeys) {
    U32 amt;
    U32 cur;
    S32 num;
    S32 i;
    U32 best = 0;
    U32 bestframe = 0;
    U32 keys = 1;

    num = frames - sec;
    if (num < 0) {
        num = 0;
    }

    for (i = 0; i < num; i++) {
        cur = offsets[i];
        amt = offsets[i + sec] - cur;
        keys = (keys & cur) & 1;
        if (offsets[i + 1] <= cur) {
            return (U32)-1;
        }
        if (amt > best) {
            best = amt;
            bestframe = i;
        }
    }

    if (best == 0) {
        best = mult64anddiv(offsets[frames] - offsets[0], sec, frames);
    }

    for (i = num; i < frames; i++) {
        cur = offsets[i];
        keys = (keys & cur) & 1;
        if (offsets[i + 1] <= cur) {
            return (U32)-1;
        }
    }

    *allkeys = keys;
    *startframe = bestframe;
    return best;
}

#define BINKFROMCB(cb) ((HBINK)(((U8 *)(cb)) - (((U8 *)&((HBINK)(cb))->snd_callback_buffer) - ((U8 *)(cb)))))

static S32 bink_get_priority_sound(void *cb, U32 count) {
    HBINK bink = BINKFROMCB(cb);

    return (bink->last_sound_count != count) ? ((U32)-1 - bink->last_sound_count) : 0;
}

static void bink_sound_callback(void *cb, U32 count) {
    HBINK bink = BINKFROMCB(cb);

    if (bink->playingtracks) {
        checksound(bink);
    }
    bink->last_sound_count = count;
}

static S32 shouldskip(HBINK bink, S32 nostats) {
    U32 t;
    S32 lag;
    U32 x;

    inittimer(bink);
    t = RADTimerRead();
    x = mult64andshift(mult64anddiv((bink->playedframes - bink->startsyncframe) * 1000, bink->FrameRateDiv, bink->FrameRate), bink->bsnd[0].VideoScale, 16);
    lag = t - bink->startsynctime;
    lag -= x;

    if (lag >= 0 && lag > (S32)bink->twoframestime) {
        if (bink->playingtracks == 0) {
            bink->startsynctime = t;
            bink->startsyncframe = bink->playedframes - 1;
            bink->paused_sync_diff = 0;
        } else {
            if (lag > 725) {
                bink->very_delayed = 1;
            }
            if (bink->skipped_in_a_row >= 3) {
                bink->skipped_in_a_row = 0;
            } else {
                ++bink->skipped_in_a_row;
                if (nostats == 0) {
                    bink->skipped_status_this_frame = 2;
                    bink->skippedlastblit = 1;
                    ++bink->skippedblits;
                }
                return 1;
            }
        }
    }

    bink->skipped_status_this_frame = 1;
    return 0;
}

static void timeframe(HBINK bink, U32 t) {
    if (bink->startblittime) {
        bink->timeblit += t - bink->startblittime;
        bink->startblittime = 0;
    }
}

static void endframe(HBINK bink, U32 t) {
    if (bink->entireframetime) {
        t -= bink->entireframetime;
        bink->entireframetime = 0;
        if (t > bink->slowestframetime) {
            bink->slowest2frametime = bink->slowestframetime;
            bink->slowest2frame = bink->slowestframe;
            bink->slowestframetime = t;
            bink->slowestframe = bink->FrameNum;
        } else if (t > bink->slowest2frametime) {
            bink->slowest2frametime = t;
            bink->slowest2frame = bink->FrameNum;
        }
    }
}

static S32 idtoindex(HBINK bink, U32 trackid) {
    S32 i;

    for (i = 0; i < (S32)bink->playingtracks; i++) {
        if ((S32)trackid == bink->trackIDs[bink->trackindexes[i]]) {
            return i;
        }
    }
    return -1;
}

#pragma push
#pragma global_optimizer off
void BinkSetError(const char *err) {
    char *d = binkerr;
    S32 i = 0;

    for (;;) {
        *d = *err;
        ++i;
        if (i == 255) {
            *d = 0;
            return;
        }
        if (*err == 0) {
            return;
        }
        ++d;
        ++err;
    }
}
#pragma pop

S32 BinkSetSoundSystem(BINKSNDSYSOPEN open, U32 param) {
    BINKSNDOPEN o;

    if (open == 0) {
        return 0;
    }
    if (sysopen == 0) {
        sysopen = open;
    }
    if (sysopen != open) {
        if (numopensounds == 0) {
            sysopen = open;
        } else {
            return 0;
        }
    }
    o = sysopen(param);
    if (o) {
        sndopen = o;
    }
    return sndopen != 0;
}

void BinkSetSoundTrack(U32 total_tracks, U32 *tracks) {
    U32 i;

    if (total_tracks > 32) {
        total_tracks = 32;
    }
    TotTracks = total_tracks;
    for (i = 0; i < total_tracks; i++) {
        TrackNums[i] = tracks[i];
    }
}

void BinkGetFrameBuffersInfo(HBINK bink, BINKFRAMEBUFFERS *fb) {
    if (bink == 0 || fb == 0) {
        return;
    }
    fb->FrameNum = 0;
    fb->YABufferWidth = (bink->decompwidth + 7) & ~7;
    fb->YABufferHeight = (bink->decompheight + 7) & ~7;
    fb->cRcBBufferWidth = (((bink->decompwidth + 1) / 2) + 7) & ~7;
    fb->cRcBBufferHeight = (((bink->decompheight + 1) / 2) + 7) & ~7;

    fb->Frames[0].YPlane.Allocate = 1;
    fb->Frames[0].cRPlane.Allocate = 1;
    fb->Frames[0].cBPlane.Allocate = 1;
    fb->Frames[0].APlane.Allocate = (bink->OpenFlags & BINKALPHA) ? 1 : 0;
    fb->Frames[0].YPlane.Buffer = 0;
    fb->Frames[0].cRPlane.Buffer = 0;
    fb->Frames[0].cBPlane.Buffer = 0;
    fb->Frames[0].APlane.Buffer = 0;
    fb->Frames[0].YPlane.BufferPitch = 0;
    fb->Frames[0].cRPlane.BufferPitch = 0;
    fb->Frames[0].cBPlane.BufferPitch = 0;
    fb->Frames[0].APlane.BufferPitch = 0;

    if (bink->allkeys) {
        fb->TotalFrames = 1;
    } else {
        fb->TotalFrames = 2;
        fb->Frames[1] = fb->Frames[0];
    }
}

/* bits of the track types */
#define TRACKOLD(t) ((t) >> 31)
#define TRACKNEW(t) (((t) >> 28) & 1)
#define TRACKUSEDCT(t) (!TRACKOLD(t) && TRACKNEW(t))
#define TRACKCHANS(t) ((((t) >> 29) & 1) + 1)
#define TRACKFREQ(t) ((t)&0xffff)

#define BINKMARKERF 0x664b4942
#define BINKMARKERG 0x674b4942
#define BINKMARKERH 0x684b4942
#define BINKMARKERI 0x694b4942

HBINK BinkOpen(const char *name, U32 flags) {
    BINK bink;
    BINKFRAMEBUFFERS fb;
    BINKHDR hdr;
    HBINK out;
    BINKIOOPEN bio_open = BinkFileOpen;
    U32 simulate;
    U32 i;

    if ((flags & BINKSNDTRACK) == 0) {
        TotTracks = 1;
        TrackNums[0] = 0;
    }

    memset(&bink, 0, sizeof(bink));
    bink.timeopen = RADTimerRead();

    binkerr[0] = 0;

    if (flags & BINKFROMMEMORY) {
        memcpy(&hdr, name, sizeof(hdr));
    } else {
        if (flags & BINKIOPROCESSOR) {
            if (UserOpen) {
                bio_open = UserOpen;
            }
        }
        UserOpen = 0;

        if (!bio_open(&bink.bio, name, flags)) {
            if (binkerr[0] == 0) {
                BinkSetError("Error opening file.");
            }
            return 0;
        }

        bink.bio.ReadHeader(&bink.bio, 0, &hdr, sizeof(hdr));
    }

    if ((hdr.Marker != BINKMARKERF && hdr.Marker != BINKMARKERG && hdr.Marker != BINKMARKERH &&
         hdr.Marker != BINKMARKERI) ||
        bink.bio.ReadError) {
        BinkSetError("Not a Bink file.");
    err:
        if ((flags & BINKFROMMEMORY) == 0) {
            bink.bio.Close(&bink.bio);
        }
        return 0;
    }

    if (hdr.Frames == 0) {
        BinkSetError("The file doesn't contain any compressed frames yet.");
        goto err;
    }

    if (hdr.InternalFrames > hdr.Frames || hdr.InternalFrames > 1000000 || hdr.LargestFrameSize > hdr.Size ||
        hdr.NumTracks > 256 || hdr.Size < (hdr.InternalFrames * ((hdr.NumTracks + 1) * 4)) || hdr.Width > 32767 ||
        hdr.Height > 32767 || hdr.FrameRate == 0 || hdr.FrameRateDiv == 0) {
        BinkSetError("The file has a corrupt header.");
        goto err;
    }

    bink.Width = hdr.Width;
    bink.Height = hdr.Height;
    bink.decompwidth = hdr.Width;
    bink.decompheight = hdr.Height;
    bink.BinkType = hdr.Flags;
    bink.MaskPitch = (hdr.Width + 15) / 16;
    bink.OpenFlags = (flags & ~BINKSCALEMASK) | (hdr.Flags & BINKGRAYSCALE);
    if ((hdr.Flags & BINKALPHA) == 0) {
        bink.OpenFlags &= ~BINKALPHA;
    }

    if ((flags & BINKSCALEMASK) != BINKNOYPLANESKIP) {
        if (flags & BINKSCALEMASK) {
            bink.OpenFlags |= (flags & BINKSCALEMASK);
        } else {
            bink.OpenFlags |= (hdr.Flags & BINKSCALEMASK);
        }
        switch (bink.OpenFlags & BINKSCALEMASK) {
            case BINKSURFACE2XH:
            case BINKSURFACE2XHI:
                bink.Height *= 2;
                break;
            case BINKSURFACE2XW:
                bink.Width *= 2;
                break;
            case BINKSURFACE2XWH:
            case BINKSURFACE2XWHI:
                bink.Width *= 2;
                bink.Height *= 2;
                break;
        }
    }

    if (hdr.Marker == BINKMARKERF || hdr.Marker == BINKMARKERG) {
        bink.OpenFlags |= (BINKRBINVERT | BINKOLDFRAMEFORMAT);
    } else if (hdr.Marker == BINKMARKERH) {
        bink.OpenFlags |= BINKOLDFRAMEFORMAT;
    }

    bink.Frames = hdr.Frames;
    bink.InternalFrames = hdr.InternalFrames;

    if ((flags & BINKFRAMERATE) && ForceRate != -1) {
        bink.FrameRate = ForceRate;
        bink.FrameRateDiv = ForceRateDiv;
        ForceRate = -1;
    } else {
        bink.FrameRate = hdr.FrameRate;
        bink.FrameRateDiv = hdr.FrameRateDiv;
    }

    bink.Size = hdr.Size;
    bink.fileframerate = hdr.FrameRate;
    bink.fileframeratediv = hdr.FrameRateDiv;
    bink.NumTracks = hdr.NumTracks;
    bink.LargestFrameSize = hdr.LargestFrameSize;
    bink.MaskLength = bink.MaskPitch * ((bink.Height + 15) / 16);
    bink.copyallblocks = bink.MaskLength / 4;

    bink.runtimeframes = (bink.fileframerate + (bink.fileframeratediv / 2)) / bink.fileframeratediv;
    if (bink.runtimeframes == 0) {
        bink.runtimeframes = 1;
    }

    pushmalloc(&bink.MaskPlane, bink.MaskLength + 16);
    pushmalloc(&bink.rtframetimes, bink.runtimeframes * 4);
    pushmalloc(&bink.rtadecomptimes, bink.runtimeframes * 4);
    pushmalloc(&bink.rtvdecomptimes, bink.runtimeframes * 4);
    pushmalloc(&bink.rtblittimes, bink.runtimeframes * 4);
    pushmalloc(&bink.rtreadtimes, bink.runtimeframes * 4);
    pushmalloc(&bink.rtidlereadtimes, bink.runtimeframes * 4);
    pushmalloc(&bink.rtthreadreadtimes, bink.runtimeframes * 4);

    pushmalloc(&bink.bsnd, (TotTracks ? TotTracks : 1) * sizeof(BINKSND));
    pushmalloc(&bink.trackindexes, TotTracks * 4);

    ExpandBundleSizes(&bink.bunp, (bink.Width + 15) & ~15);
    pushmalloc(&bink.bunp.typeptr, (U32)bink.bunp.typeptr);
    pushmalloc(&bink.bunp.type16ptr, (U32)bink.bunp.type16ptr);
    pushmalloc(&bink.bunp.colorptr, (U32)bink.bunp.colorptr);
    pushmalloc(&bink.bunp.bits2ptr, (U32)bink.bunp.bits2ptr);
    pushmalloc(&bink.bunp.motionXptr, (U32)bink.bunp.motionXptr);
    pushmalloc(&bink.bunp.motionYptr, (U32)bink.bunp.motionYptr);
    pushmalloc(&bink.bunp.dctptr, (U32)bink.bunp.dctptr);
    pushmalloc(&bink.bunp.mdctptr, (U32)bink.bunp.mdctptr);
    pushmalloc(&bink.bunp.patptr, (U32)bink.bunp.patptr);

    if ((flags & BINKFROMMEMORY) == 0) {
        pushmalloc(&bink.frameoffsets, (bink.InternalFrames + 1) * 4);
        pushmalloc(&bink.tracksizes, bink.NumTracks * 4);
        pushmalloc(&bink.tracktypes, bink.NumTracks * 4);
        pushmalloc(&bink.trackIDs, bink.NumTracks * 4);
    }

    out = (HBINK)bpopmalloc(&bink, sizeof(bink));
    if (out == 0) {
    outofmem:
        BinkSetError("Out of memory.");
        goto err;
    }

    memcpy(out, &bink, sizeof(bink));
    out->bio.bink = out;

    out->rtadecomptimes[0] = 0;
    out->rtvdecomptimes[0] = 0;
    out->rtblittimes[0] = 0;
    out->rtreadtimes[0] = 0;
    out->rtidlereadtimes[0] = 0;
    out->rtthreadreadtimes[0] = 0;

    if (flags & BINKFROMMEMORY) {
        out->tracksizes = (U32 *)(name + sizeof(BINKHDR));
        out->tracktypes = (U32 *)(name + sizeof(BINKHDR) + (out->NumTracks * 4));
        out->trackIDs = (S32 *)(name + sizeof(BINKHDR) + (out->NumTracks * 8));
        out->frameoffsets = (U32 *)(name + sizeof(BINKHDR) + (out->NumTracks * 12));
    } else {
        out->bio.ReadHeader(&out->bio, -1, out->tracksizes, out->NumTracks * 4);
        out->bio.ReadHeader(&out->bio, -1, out->tracktypes, out->NumTracks * 4);
        out->bio.ReadHeader(&out->bio, -1, out->trackIDs, out->NumTracks * 4);
        out->bio.ReadHeader(&out->bio, -1, out->frameoffsets, (out->InternalFrames + 1) * 4);
        if (out->bio.ReadError) {
            BinkSetError("Error reading Bink header.");
            goto freeerr;
        }
    }

    out->Highest1SecRate =
        high1secrate(out->Frames, out->frameoffsets, out->runtimeframes, &out->Highest1SecFrame, &out->allkeys);
    if (out->Highest1SecRate == (U32)-1) {
        BinkSetError("This file has bad frame size data.");
        goto freeerr;
    }

    if ((flags & BINKNOFRAMEBUFFERS) == 0) {
        S32 f;
        S32 alloc;

        BinkGetFrameBuffersInfo(out, &fb);
        alloc = 0;
        for (f = 0; f < fb.TotalFrames; f++) {
            U32 uvpitch = (fb.cRcBBufferWidth + 15) & ~15;

            if (fb.Frames[f].YPlane.Allocate) {
                pushmalloc(&fb.Frames[f].YPlane.Buffer, fb.YABufferWidth * fb.YABufferHeight);
                fb.Frames[f].YPlane.BufferPitch = fb.YABufferWidth;
                alloc = 1;
            }
            if (fb.Frames[f].cRPlane.Allocate) {
                pushmalloc(&fb.Frames[f].cRPlane.Buffer, uvpitch * fb.cRcBBufferHeight);
                fb.Frames[f].cRPlane.BufferPitch = uvpitch;
                alloc = 1;
            }
            if (fb.Frames[f].cBPlane.Allocate) {
                pushmalloc(&fb.Frames[f].cBPlane.Buffer, uvpitch * fb.cRcBBufferHeight);
                fb.Frames[f].cBPlane.BufferPitch = uvpitch;
                alloc = 1;
            }
            if (fb.Frames[f].APlane.Allocate) {
                pushmalloc(&fb.Frames[f].APlane.Buffer, fb.YABufferWidth * fb.YABufferHeight);
                fb.Frames[f].APlane.BufferPitch = fb.YABufferWidth;
                alloc = 1;
            }
        }
        for (; f < BINKMAXFRAMEBUFFERS; f++) {
            fb.Frames[f].cRPlane.Buffer = 0;
            fb.Frames[f].cBPlane.Buffer = 0;
            fb.Frames[f].YPlane.Buffer = 0;
        }

        if (alloc) {
            out->allocatedframebuffers = bpopmalloc(out, sizeof(fb));
            if (out->allocatedframebuffers == 0) {
            freeerr:
                radfree(out);
                goto outofmem;
            }
            out->FrameBuffers = (BINKFRAMEBUFFERS *)out->allocatedframebuffers;
            memcpy(out->FrameBuffers, &fb, sizeof(fb));
        }
    }

    if ((flags & BINKIOSIZE) && IOBufferSize != -1) {
        out->iosize = IOBufferSize;
        IOBufferSize = -1;
    } else {
        out->iosize = out->Highest1SecRate;
    }

    if ((flags & BINKSIMULATE) && Simulate != -1) {
        simulate = Simulate;
        Simulate = -1;
    } else {
        simulate = 0;
    }

    if (flags & BINKFROMMEMORY) {
        out->preloadptr = (void *)(name + (out->frameoffsets[0] & ~1));
    } else {
        out->iosize = out->bio.GetBufferSize(&out->bio, out->iosize);
        if (out->iosize >= ((out->Size / 10) * 9)) {
            flags |= BINKPRELOADALL;
            out->OpenFlags |= BINKPRELOADALL;
        }

        if (flags & BINKPRELOADALL) {
            U32 amt = (out->Size + 8) - (out->frameoffsets[0] & ~1);

            out->preloadptr = bpopmalloc(out, amt + 1024);
            if (out->preloadptr == 0) {
                if (out->FrameBuffers) {
                    radfree(out->FrameBuffers);
                }
                goto freeerr;
            }
            out->bio.SetInfo(&out->bio, 0, 0, out->Size + 8, simulate);
            out->bio.ReadFrame(&out->bio, 0, out->frameoffsets[0] & ~1, out->preloadptr, amt);
            out->bio.Close(&out->bio);
            out->bio.ForegroundTime = 0;
        } else {
            pushmalloc(&out->compframe, out->LargestFrameSize + 1024);
            out->ioptr = (U8 *)bpopmalloc(out, out->iosize);
            if (out->ioptr == 0) {
                if (out->FrameBuffers) {
                    radfree(out->FrameBuffers);
                }
                goto freeerr;
            }
            out->bio.SetInfo(&out->bio, out->ioptr, out->iosize, out->Size + 8, simulate);
        }
    }

    ((U8 *)out->MaskPlane)[out->MaskLength] = 0;
    out->FrameNum = (U32)-1;

    if (out->FrameRate) {
        out->twoframestime = mult64anddiv(2000, out->FrameRateDiv, out->FrameRate);
    } else {
        out->twoframestime = 2000;
    }

    out->videoon = 1;
    GotoFrame(out, 1);

    out->timeopen = RADTimerRead() - out->timeopen;
    out->bsnd[0].VideoScale = 0x10000;
    out->playingtracks = 0;

    if (out->NumTracks && TotTracks) {
        for (i = 0; i < TotTracks; i++) {
            S32 j;
            for (j = 0; j < out->NumTracks; j++) {
                if (out->trackIDs[j] == TrackNums[i]) {
                    out->trackindexes[out->playingtracks++] = j;
                    break;
                }
            }
        }
    }
    TotTracks = 1;
    TrackNums[0] = 0;

    for (i = 0; i < out->playingtracks;) {
        out->bsnd[i].sndbuf = 0;
        if ((TRACKOLD(out->tracktypes[out->trackindexes[i]]) || TRACKNEW(out->tracktypes[out->trackindexes[i]])) && sndopen) {
            U32 freq = TRACKFREQ(out->tracktypes[out->trackindexes[i]]);

            if (bink.FrameRate && bink.FrameRateDiv) {
                freq = (S32)(((F64)(S32)freq * (F64)(S32)bink.FrameRate * (F64)(S32)bink.fileframeratediv) / ((F64)(S32)bink.FrameRateDiv * (F64)(S32)bink.fileframerate));
            }

            if (freq <= 256000) {
                U32 size = (out->tracksizes[out->trackindexes[i]] + 255) & ~255;
                U32 chans = TRACKCHANS(out->tracktypes[out->trackindexes[i]]);

                if (size < ((freq * 16 * chans) / 8)) {
                    if (sndopen(&out->bsnd[i], freq, 16, chans, out->OpenFlags, out)) {
                        if (out->bsnd[i].BestSizeMask == 0) {
                            out->bsnd[i].BestSizeMask = 0xffffffff;
                        }
                        out->bsnd[i].sndbufsize = size;
                        out->bsnd[i].sndbuf = (U8 *)bpopmalloc(out, out->bsnd[i].sndbufsize);
                        if (out->bsnd[i].sndbuf == 0) {
                            out->bsnd[i].Close(&out->bsnd[i]);
                        } else {
                            S32 latency = 750 - out->bsnd[i].Latency;
                            if (latency < 0) {
                                latency = 0;
                            }
                            out->bsnd[i].sndconvert8 = 0;
                            out->bsnd[i].sndend = out->bsnd[i].sndbuf + out->bsnd[i].sndbufsize;
                            out->bsnd[i].sndwritepos = out->bsnd[i].sndbuf;
                            out->bsnd[i].sndreadpos = out->bsnd[i].sndbuf;
                            out->bsnd[i].sndprime = mult64anddiv(freq * chans * 2, latency, 1000) & ~3;
                            if (out->bsnd[i].sndprime > out->bsnd[i].sndbufsize) {
                                out->bsnd[i].sndprime = out->bsnd[i].sndbufsize;
                            }
                            out->bsnd[i].sndcomp = BinkAudioDecompressOpen(
                                TRACKFREQ(out->tracktypes[out->trackindexes[i]]), chans,
                                TRACKUSEDCT(out->tracktypes[out->trackindexes[i]]));
                            if (out->bsnd[i].sndcomp == 0) {
                                out->bsnd[i].Close(&out->bsnd[i]);
                                out->bsnd[i].sndbuf = 0;
                            }
                            ++numopensounds;
                            out->bsnd[i].sndendframe =
                                out->Frames - ((out->fileframerate * 3) / (out->fileframeratediv * 4));
                            out->bsnd[i].sndamt = 0;
                        }
                    }
                }
            }
        }

        if (out->bsnd[i].VideoScale == 0) {
            out->bsnd[i].VideoScale = 0x10000;
        }

        if (out->bsnd[i].sndbuf == 0) {
            --out->playingtracks;
            memcpy(&out->trackindexes[i], &out->trackindexes[i + 1], (out->playingtracks - i) * 4);
        } else {
            ++i;
        }
    }

    if (out->playingtracks) {
        out->soundon = 1;
        if (out->bsnd[0].NoThreadService == 0) {
            if (cb_bink_sound == 0) {
                cb_bink_sound = RADCB_allocate_handler(-13);
                if (cb_bink_sound) {
                    RADCB_resume_handler(cb_bink_sound);
                }
            }
            if (cb_bink_sound) {
                RADCB_register_callback(cb_bink_sound, out->snd_callback_buffer, bink_get_priority_sound,
                                        bink_sound_callback);
            }
        }
    }

    if (out->preloadptr == 0 && (flags & BINKNOFILLIOBUF) == 0) {
        while (out->bio.Idle(&out->bio)) {
        }
    }

    return out;
}

S32 BinkCopyToBufferRect(HBINK bink, void *dest, S32 destpitch, U32 destheight, U32 destx, U32 desty, U32 srcx, U32 srcy,
                         U32 srcw, U32 srch, U32 flags);

S32 BinkCopyToBuffer(HBINK bink, void *dest, S32 destpitch, U32 destheight, U32 destx, U32 desty, U32 flags) {
    return BinkCopyToBufferRect(bink, dest, destpitch, destheight, destx, desty, 0, 0, bink->Width, bink->Height, flags);
}

S32 BinkCopyToBufferRect(HBINK bink, void *dest, S32 destpitch, U32 destheight, U32 destx, U32 desty, U32 srcx, U32 srcy,
                         U32 srcw, U32 srch, U32 flags) {
    S32 skipped = 0;

    if (bink == 0) {
        return 0;
    }
    if (dest == 0) {
        return 0;
    }
    if (bink->FrameBuffers == 0) {
        return 0;
    }

    srcx = mult64anddiv(srcx, bink->decompwidth, bink->Width);
    srcw = mult64anddiv(srcw, bink->decompwidth, bink->Width);
    srcy = mult64anddiv(srcy, bink->decompheight, bink->Height);
    srch = mult64anddiv(srch, bink->decompheight, bink->Height);

    if (srcx >= bink->decompwidth) {
        srcx = bink->decompwidth;
    }
    if (srcy >= bink->decompheight) {
        srcy = bink->decompheight;
    }
    if ((srcx + srcw) > bink->decompwidth) {
        srcw = bink->decompwidth - srcx;
    }
    if ((srcy + srch) > bink->decompheight) {
        srch = bink->decompheight - srcy;
    }

    if (srcw == 0 || srch == 0 || bink->skipped_status_this_frame == 2) {
        return bink->skipped_status_this_frame == 2;
    }

    bink->bio.Working = 1;

    flags |= (bink->OpenFlags & (BINKSCALEMASK | BINKGRAYSCALE | BINKRBINVERT));
    if (bink->FrameBuffers->Frames[0].APlane.Buffer == 0) {
        flags &= ~BINKSURFACEMASKALPHA;
    }

    YUV_init(flags, bink->FrameBuffers->Frames[0].APlane.Buffer != 0);

    if (destpitch < 0) {
        dest = (U8 *)dest + ((-destpitch) * (destheight - desty - 1));
        desty = 0;
    }

    if (bink->playingtracks && bink->FrameRate && bink->Paused == 0 && bink->skipped_status_this_frame == 0) {
        if ((flags & BINKNOSKIP) || (bink->OpenFlags & BINKNOSKIP) || bink->FrameNum >= bink->Frames) {
            if (shouldskip(bink, 1)) {
                skipped = 1;
            }
        } else {
            if (shouldskip(bink, 0)) {
                bink->bio.Working = 0;
                return 1;
            }
        }
        bink->skippedlastblit = 0;
    }

    if (bink->preloadptr == 0 && bink->bio.DoingARead == 0 && (flags & BINKNOFILLIOBUF) == 0) {
        if (bink->bio.CurBufUsed < ((MINIO(bink) * 3) / 4)) {
            bink->bio.Idle(&bink->bio);
        }
    }

    bink->lastblitflags = flags;
    if ((flags & BINKCOPYALL) || bink->changedblocks < bink->copyallblocks) {
        YUV_blit(dest, destx, desty, destpitch, destheight, &bink->FrameBuffers->Frames[bink->FrameBuffers->FrameNum],
                 srcx, srcy, srcw, srch, flags);
    } else {
        YUV_blit_mask(dest, destx, desty, destpitch, destheight, bink->MaskPlane, bink->MaskPitch,
                      &bink->FrameBuffers->Frames[bink->FrameBuffers->FrameNum], srcx, srcy, srcw, srch, flags);
    }

    bink->bio.Working = 0;
    return skipped;
}

S32 BinkDoFrame(HBINK bink) {
    S32 i;
    S32 oldindex;
    U8 *addr;
    U8 *end;
    S32 suspended = 0;
    U32 t;
    U32 t2;

    if (bink == 0) {
        return 0;
    }
    if (bink->lastdecompframe == bink->FrameNum) {
        return 0;
    }

    if (bink->doresync) {
        bink->doresync = 0;
        if (bink->soundon) {
            BinkSetSoundOnOff(bink, 0);
            BinkSetSoundOnOff(bink, 1);
        }
        bink->startsynctime = 0;
        bink->paused_sync_diff = 0;
    }
    if (bink->Paused) {
        bink->startsynctime = 0;
        bink->paused_sync_diff = 0;
    }

    bink->skipped_status_this_frame = 0;
    bink->bio.Working = 1;

    bink->startdotime = RADTimerRead();

    oldindex = bink->rtindex;
    if (--bink->rtindex < 0) {
        bink->rtindex = bink->runtimeframes - 1;
    }
    bink->rtframetimes[bink->rtindex] = bink->startdotime;
    bink->rtvdecomptimes[bink->rtindex] = bink->timevdecomp;
    bink->rtadecomptimes[bink->rtindex] = bink->timeadecomp;
    bink->rtblittimes[bink->rtindex] = bink->timeblit;
    bink->rtreadtimes[bink->rtindex] = bink->bio.ForegroundTime;
    bink->rtidlereadtimes[bink->rtindex] = bink->bio.IdleTime;
    bink->rtthreadreadtimes[bink->rtindex] = bink->bio.ThreadTime;

    if (bink->firstframetime == 0) {
        bink->rtframetimes[oldindex] =
            bink->startdotime - mult64anddiv(1000, bink->fileframeratediv, bink->fileframerate);
        bink->firstframetime = bink->startdotime;
        bink->bio.ThreadTime = 0;
        bink->bio.IdleTime = 0;
    } else if (bink->playingtracks) {
        checksound(bink);
    }

    addr = (U8 *)bink->compframe;
    end = addr + bink->curframesize;
    bink->entireframetime = bink->startdotime;

    if (bink->bio.ReadError) {
        bink->ReadError = 1;
    }
    if (bink->ReadError) {
        return 1;
    }

    for (i = 0; i < bink->NumTracks; i++) {
        U32 amt;
        S32 index;

        amt = *(U32 *)addr;
        addr += 4;
        if (addr > end || addr < (U8 *)bink->compframe) {
            break;
        }

        for (index = 0; index < (S32)bink->playingtracks; index++) {
            if (i == bink->trackindexes[index]) {
                goto found;
            }
        }
        index = -1;
    found:
        if (index != -1 && amt) {
            U8 *input = addr;
            U8 *inputend;
            U32 outsize;

            outsize = *(U32 *)input;
            input += 4;
            inputend = input + amt;
            if (input > end || input < (U8 *)bink->compframe || inputend > end) {
                break;
            }

            if (!suspended) {
                suspended = 1;
                RADCB_suspend_callback(cb_bink_sound, bink->snd_callback_buffer);
            }

            while (outsize) {
                U32 left;
                U8 *out;
                U32 outlen;
                S32 level;

                left = bink->bsnd[index].sndbufsize - bink->bsnd[index].sndamt;
                BinkAudioDecompress(bink->bsnd[index].sndcomp, (void **)&out, &outlen, input, (void **)&input, inputend);
                if (outlen > outsize) {
                    outlen = outsize;
                }
                outsize -= outlen;
                if (outlen > left) {
                    outlen = left;
                }

                level = OSDisableInterrupts();
                *(volatile U32 *)&bink->bsnd[index].sndamt += outlen;
                OSRestoreInterrupts(level);

                left = bink->bsnd[index].sndend - bink->bsnd[index].sndwritepos;
                if (left < outlen) {
                    if (left) {
                        memcpy(bink->bsnd[index].sndwritepos, out, left);
                        outlen -= left;
                        out += left;
                    }
                    memcpy(bink->bsnd[index].sndbuf, out, outlen);
                    bink->bsnd[index].sndwritepos = bink->bsnd[index].sndbuf + outlen;
                } else {
                    memcpy(bink->bsnd[index].sndwritepos, out, outlen);
                    bink->bsnd[index].sndwritepos += outlen;
                }
            }
        }
        addr += amt;
    }

    if (suspended) {
        RADCB_resume_callback(cb_bink_sound, bink->snd_callback_buffer);
    }

    t = RADTimerRead();

    if (bink->videoon && bink->FrameBuffers) {
        if (bink->skippedlastblit == 0) {
            memset(bink->MaskPlane, 0, bink->MaskLength);
        }

        if (bink->preloadptr == 0 && bink->bio.DoingARead == 0) {
            if (bink->bio.CurBufUsed < ((MINIO(bink) * 3) / 4)) {
                bink->bio.Idle(&bink->bio);
            }
        }

        if (addr <= end && addr >= (U8 *)bink->compframe) {
            bink->changedblocks =
                ExpandBink(bink->FrameBuffers, bink->MaskPlane, bink->MaskPitch, addr, end,
                           bink->frameoffsets[bink->FrameNum - 1] & 1, &bink->bunp, bink->OpenFlags, bink->BinkType);
        }
    }

    if (bink->playingtracks) {
        checksound(bink);
    }

    bink->NumRects = -1;
    ++bink->playedframes;
    inittimer(bink);

    t2 = RADTimerRead();
    bink->startblittime = t2;
    bink->timeadecomp += t - bink->startdotime;
    bink->timevdecomp += t2 - t;

    bink->lastdecompframe = bink->FrameNum;
    bink->LastFrameNum = bink->FrameNum;
    bink->bio.Working = 0;
    return 0;
}

S32 BinkShouldSkip(HBINK bink) {
    if (bink == 0 || bink->Paused || bink->playingtracks == 0 || bink->soundon == 0 || bink->FrameNum >= bink->Frames) {
        return 0;
    }
    if (bink->skipped_status_this_frame) {
        return bink->skipped_status_this_frame - 1;
    }
    return shouldskip(bink, 0);
}

void BinkNextFrame(HBINK bink) {
    S32 reset = 0;
    U32 i;

    if (bink) {
        if (bink->skipped_status_this_frame == 0) {
            shouldskip(bink, 0);
        }
        bink->skipped_status_this_frame = 0;
        bink->bio.Working = 0;

        if (bink->very_delayed) {
            bink->very_delayed = 0;
            reset = 1;
        } else {
            for (i = 0; i < bink->playingtracks; i++) {
                if (bink->bsnd[i].SoundDroppedOut) {
                    bink->bsnd[i].SoundDroppedOut = 0;
                    if (bink->FrameNum > 1 && (S32)bink->FrameNum <= bink->bsnd[i].sndendframe) {
                        reset = 1;
                    }
                }
            }
        }

        if (reset) {
            ++bink->soundskips;
            RADCB_suspend_callback(cb_bink_sound, bink->snd_callback_buffer);
            BinkSetSoundOnOff(bink, 0);
            do {
                U32 amt = (bink->bio.CurBufSize * 29) / 32;
                if (bink->bio.CurBufUsed >= amt) {
                    break;
                }
            } while (bink->bio.Idle(&bink->bio));
            bink->startsynctime = 0;
            bink->paused_sync_diff = 0;
            BinkSetSoundOnOff(bink, 1);
            RADCB_resume_callback(cb_bink_sound, bink->snd_callback_buffer);
        }

        bink->bio.Working = 1;
        if (bink->playingtracks) {
            checksound(bink);
        }

        timeframe(bink, RADTimerRead());
        GotoFrame(bink, (bink->FrameNum >= bink->Frames) ? 1 : (bink->FrameNum + 1));
        bink->bio.Working = 0;
    }
}

void BinkClose(HBINK bink) {
    U32 i;

    if (bink) {
        BinkPause(bink, 1);

        switch (RADCB_unregister_2_callbacks(0, bink->bio.callback_control, bink->playingtracks ? cb_bink_sound : 0,
                                             bink->snd_callback_buffer, 1)) {
            case 2:
                cb_bink_sound = 0;
                break;
            case 3:
                cb_bink_sound = 0;
                break;
        }

        for (i = 0; i < bink->playingtracks; i++) {
            bink->bsnd[i].Close(&bink->bsnd[i]);
            BinkAudioDecompressClose(bink->bsnd[i].sndcomp);
            if (bink->bsnd[i].sndbuf) {
                radfree(bink->bsnd[i].sndbuf);
            }
        }

        if (bink->preloadptr) {
            if ((bink->OpenFlags & BINKFROMMEMORY) == 0) {
                radfree(bink->preloadptr);
            }
        } else {
            bink->bio.Close(&bink->bio);
            radfree(bink->ioptr);
        }

        if (bink->allocatedframebuffers) {
            radfree(bink->allocatedframebuffers);
        }

        memset(bink, 0, sizeof(BINK));
        radfree(bink);
    }
}

S32 BinkWait(HBINK bink) {
    U32 t;
    U32 start;

    if (bink == 0) {
        return 0;
    }
    if ((bink->playedframes == 0 && bink->Paused == 0) || bink->ReadError) {
        return 0;
    }

    start = bink->startsynctime;
    if (start == 0) {
        inittimer(bink);
        start = bink->startsynctime;
    }

    if (bink->playingtracks) {
        checksound(bink);
    }

    t = RADTimerRead();
    timeframe(bink, t);
    endframe(bink, t);

    if (bink->Paused == 0 && (bink->playingtracks == 0 || bink->soundon)) {
        if (bink->FrameRate == 0) {
            return 0;
        }
        if ((S32)((t - start) -
                  mult64andshift(mult64anddiv((bink->playedframes - bink->startsyncframe) * 1000, bink->FrameRateDiv,
                                              bink->FrameRate),
                                 bink->bsnd[0].VideoScale, 16)) >= 0) {
            return 0;
        }
    }

    if (bink->preloadptr == 0) {
        if ((bink->OpenFlags & BINKNOTHREADEDIO) || bink->bio.CurBufUsed < (MINIO(bink) / 2)) {
            bink->bio.Idle(&bink->bio);
        }
    }

    return 1;
}

S32 BinkPause(HBINK bink, S32 pause) {
    U32 t;
    U32 i;
    S32 resume = 0;
    S32 old;

    if (bink == 0) {
        return 0;
    }

    t = RADTimerRead();
    timeframe(bink, t);
    endframe(bink, t);

    old = bink->Paused;
    bink->Paused = pause;

    RADCB_suspend_callback(cb_bink_sound, bink->snd_callback_buffer);
    for (i = 0; i < bink->playingtracks; i++) {
        bink->bsnd[i].Pause(&bink->bsnd[i], pause);
    }

    t = RADTimerRead();
    if (pause == 0) {
        if (old) {
            resume = 1;
        }
    } else if (old == 0) {
        if (bink->startsynctime) {
            bink->paused_sync_diff = t - bink->startsynctime;
        } else {
            bink->paused_sync_diff = 0;
        }
    }
    RADCB_resume_callback(cb_bink_sound, bink->snd_callback_buffer);

    if (bink->playedframes && bink->playingtracks) {
        checksound(bink);
    }

    if (resume) {
        bink->startsynctime = t - bink->paused_sync_diff;
    }

    return bink->Paused;
}

void BinkSetVolume(HBINK bink, U32 trackid, S32 volume) {
    if (bink && bink->playingtracks) {
        S32 i = idtoindex(bink, trackid);
        if (i != -1 && bink->bsnd[i].Volume) {
            bink->bsnd[i].Volume(&bink->bsnd[i], volume);
        }
    }
}

S32 BinkSetSoundOnOff(HBINK bink, S32 onoff) {
    S32 ret = 0;

    if (bink) {
        S32 suspended = 0;
        U32 i;

        for (i = 0; i < bink->playingtracks; i++) {
            if (bink->bsnd[i].SetOnOff) {
                S32 on;

                if (!suspended) {
                    suspended = 1;
                    RADCB_suspend_callback(cb_bink_sound, bink->snd_callback_buffer);
                }
                on = bink->bsnd[i].SetOnOff(&bink->bsnd[i], onoff ? 1 : 0);
                if (on) {
                    ret = 1;
                }
                if (on == 0 && bink->soundon) {
                    bink->bsnd[i].sndwritepos = bink->bsnd[i].sndbuf;
                    bink->bsnd[i].sndreadpos = bink->bsnd[i].sndbuf;
                    bink->bsnd[i].sndamt = 0;
                    if (bink->FrameNum != 1 || bink->lastdecompframe == bink->FrameNum) {
                        dosilence(&bink->bsnd[i]);
                    }
                    bink->soundon = 0;
                } else if (on && bink->soundon == 0) {
                    bink->soundon = 1;
                    bink->startsynctime = 0;
                    bink->paused_sync_diff = 0;
                }
            }
        }

        if (suspended) {
            RADCB_resume_callback(cb_bink_sound, bink->snd_callback_buffer);
        }
    }
    return ret;
}

void BinkSetMemory(RADMEMALLOC a, RADMEMFREE f) {
    RADSetMemory(a, f);
}
