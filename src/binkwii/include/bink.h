/* Bink video - structures of the player (layout of bink.h of the Bink SDK 1.x for Wii) */

struct BINK;
typedef struct BINK *HBINK;

#define BINKMAXDIRTYRECTS 8
#define BINKMAXFRAMEBUFFERS 2

/* BinkOpen flags */
#define BINKFRAMERATE 0x00001000
#define BINKPRELOADALL 0x00002000
#define BINKSNDTRACK 0x00004000
#define BINKOLDFRAMEFORMAT 0x00008000
#define BINKRBINVERT 0x00010000
#define BINKGRAYSCALE 0x00020000
#define BINKNOSKIP 0x00080000
#define BINKALPHA 0x00100000
#define BINKNOFILLIOBUF 0x00200000
#define BINKSIMULATE 0x00400000
#define BINKIOSIZE 0x01000000
#define BINKIOPROCESSOR 0x02000000
#define BINKFROMMEMORY 0x04000000
#define BINKNOTHREADEDIO 0x08000000
#define BINKNOFRAMEBUFFERS 0x00000400
#define BINKSURFACEMASKALPHA 0x00000800
#define BINKNOYPLANESKIP 0x70000000
#define BINKSCALEMASK 0x70000000
#define BINKSURFACE2XHI 0x10000000
#define BINKSURFACE2XH 0x20000000
#define BINKSURFACE2XW 0x30000000
#define BINKSURFACE2XWH 0x40000000
#define BINKSURFACE2XWHI 0x50000000
#define BINKCOPYALL 0x80000000

typedef struct BINKPLANE {
    S32 Allocate;
    void *Buffer;
    U32 BufferPitch;
} BINKPLANE;

typedef struct BINKFRAMEPLANESET {
    BINKPLANE YPlane;
    BINKPLANE cRPlane;
    BINKPLANE cBPlane;
    BINKPLANE APlane;
} BINKFRAMEPLANESET;

typedef struct BINKFRAMEBUFFERS {
    S32 TotalFrames;
    U32 YABufferWidth;
    U32 YABufferHeight;
    U32 cRcBBufferWidth;
    U32 cRcBBufferHeight;
    U32 FrameNum;
    BINKFRAMEPLANESET Frames[BINKMAXFRAMEBUFFERS];
} BINKFRAMEBUFFERS;

struct BINKIO;
typedef S32 (*BINKIOOPEN)(struct BINKIO *bio, const char *name, U32 flags);
typedef U32 (*BINKIOREADHEADER)(struct BINKIO *bio, S32 offset, void *dest, U32 size);
typedef U32 (*BINKIOREADFRAME)(struct BINKIO *bio, U32 framenum, S32 origofs, void *dest, U32 size);
typedef U32 (*BINKIOGETBUFFERSIZE)(struct BINKIO *bio, U32 size);
typedef void (*BINKIOSETINFO)(struct BINKIO *bio, void *buf, U32 size, U32 filesize, U32 simulate);
typedef U32 (*BINKIOIDLE)(struct BINKIO *bio);
typedef void (*BINKIOCLOSE)(struct BINKIO *bio);
typedef S32 (*BINKIOBGCONTROL)(struct BINKIO *bio, U32 control);

typedef struct BINKIO {
    BINKIOREADHEADER ReadHeader;
    BINKIOREADFRAME ReadFrame;
    BINKIOGETBUFFERSIZE GetBufferSize;
    BINKIOSETINFO SetInfo;
    BINKIOIDLE Idle;
    BINKIOCLOSE Close;
    BINKIOBGCONTROL BGControl;
    HBINK bink;
    volatile U32 ReadError;
    volatile U32 DoingARead;
    volatile U32 BytesRead;
    volatile U32 Working;
    volatile U32 TotalTime;
    volatile U32 ForegroundTime;
    volatile U32 IdleTime;
    volatile U32 ThreadTime;
    volatile U32 BufSize;
    volatile U32 BufHighUsed;
    volatile U32 CurBufSize;
    volatile U32 CurBufUsed;
    volatile U32 Suspended;
    volatile U8 iodata[176];
    U8 callback_control[64];
} BINKIO;

struct BINKSND;
typedef S32 (*BINKSNDOPEN)(struct BINKSND *bs, U32 freq, S32 bits, S32 chans, U32 flags, HBINK bink);
typedef BINKSNDOPEN (*BINKSNDSYSOPEN)(U32 param);
typedef S32 (*BINKSNDREADY)(struct BINKSND *bs);
typedef S32 (*BINKSNDLOCK)(struct BINKSND *bs, U8 **addr, U32 *len);
typedef S32 (*BINKSNDUNLOCK)(struct BINKSND *bs, U32 filled);
typedef void (*BINKSNDVOLUME)(struct BINKSND *bs, S32 volume);
typedef void (*BINKSNDPAN)(struct BINKSND *bs, S32 pan);
typedef S32 (*BINKSNDPAUSE)(struct BINKSND *bs, S32 status);
typedef S32 (*BINKSNDONOFF)(struct BINKSND *bs, S32 status);
typedef void (*BINKSNDCLOSE)(struct BINKSND *bs);
typedef void (*BINKSNDMIXBINS)(struct BINKSND *bs, U32 *mix_bins, U32 total);
typedef void (*BINKSNDMIXBINVOLS)(struct BINKSND *bs, U32 *vol_mix_bins, S32 *volumes, U32 total);

typedef struct BINKSND {
    BINKSNDREADY Ready;
    BINKSNDLOCK Lock;
    BINKSNDUNLOCK Unlock;
    BINKSNDVOLUME Volume;
    BINKSNDPAN Pan;
    BINKSNDPAUSE Pause;
    BINKSNDONOFF SetOnOff;
    BINKSNDCLOSE Close;
    BINKSNDMIXBINS MixBins;
    BINKSNDMIXBINVOLS MixBinVols;
    U32 sndbufsize;
    U8 *sndbuf;
    U8 *sndend;
    U8 *sndwritepos;
    U8 *sndreadpos;
    U32 sndcomp;
    U32 sndamt;
    U32 sndconvert8;
    S32 sndendframe;
    U32 sndprime;
    U32 sndpad;
    U32 BestSizeIn16;
    U32 BestSizeMask;
    U32 SoundDroppedOut;
    S32 NoThreadService;
    S32 OnOff;
    U32 Latency;
    U32 VideoScale;
    U32 freq;
    S32 bits;
    S32 chans;
    U8 snddata[256];
} BINKSND;

typedef struct BINKRECT {
    S32 Left, Top, Width, Height;
} BINKRECT;

typedef struct BUNDLEPOINTERS {
    void *typeptr;
    void *type16ptr;
    void *colorptr;
    void *bits2ptr;
    void *motionXptr;
    void *motionYptr;
    void *dctptr;
    void *mdctptr;
    void *patptr;
} BUNDLEPOINTERS;

typedef struct BINK {
    U32 Width;
    U32 Height;
    U32 Frames;
    U32 FrameNum;
    U32 LastFrameNum;
    U32 FrameRate;
    U32 FrameRateDiv;
    U32 ReadError;
    U32 OpenFlags;
    U32 BinkType;
    U32 Size;
    U32 FrameSize;
    U32 SndSize;
    BINKRECT FrameRects[BINKMAXDIRTYRECTS];
    S32 NumRects;
    BINKFRAMEBUFFERS *FrameBuffers;
    void *MaskPlane;
    U32 MaskPitch;
    U32 MaskLength;
    U32 LargestFrameSize;
    U32 InternalFrames;
    S32 NumTracks;
    U32 Highest1SecRate;
    U32 Highest1SecFrame;
    S32 Paused;
    U32 BackgroundThread;
    void *compframe;
    void *preloadptr;
    U32 *frameoffsets;
    BINKIO bio;
    U8 *ioptr;
    U32 iosize;
    U32 decompwidth;
    U32 decompheight;
    S32 *trackindexes;
    U32 *tracksizes;
    U32 *tracktypes;
    S32 *trackIDs;
    U32 numrects;
    U32 playedframes;
    U32 firstframetime;
    U32 startdotime;
    U32 startblittime;
    U32 startsynctime;
    U32 startsyncframe;
    U32 twoframestime;
    U32 entireframetime;
    U32 slowestframetime;
    U32 slowestframe;
    U32 slowest2frametime;
    U32 slowest2frame;
    U32 soundon;
    U32 videoon;
    U32 totalmem;
    U32 timevdecomp;
    U32 timeadecomp;
    U32 timeblit;
    U32 timeopen;
    U32 fileframerate;
    U32 fileframeratediv;
    U32 runtimeframes;
    S32 rtindex;
    U32 *rtframetimes;
    U32 *rtadecomptimes;
    U32 *rtvdecomptimes;
    U32 *rtblittimes;
    U32 *rtreadtimes;
    U32 *rtidlereadtimes;
    U32 *rtthreadreadtimes;
    U32 lastblitflags;
    U32 lastdecompframe;
    U32 lastresynctime;
    U32 doresync;
    U32 changedblocks;
    U32 copyallblocks;
    U32 playingtracks;
    U32 soundskips;
    BINKSND *bsnd;
    U32 skippedlastblit;
    U32 skipped_status_this_frame;
    U32 very_delayed;
    U32 skippedblits;
    BUNDLEPOINTERS bunp;
    U32 skipped_in_a_row;
    U32 paused_sync_diff;
    U32 last_time_almost_empty;
    U32 last_read_count;
    U32 last_sound_count;
    U32 snd_callback_buffer[16];
    U32 allkeys;
    U32 curframesize;
    void *allocatedframebuffers;
} BINK;

typedef struct BINKHDR {
    U32 Marker;
    U32 Size;
    U32 Frames;
    U32 LargestFrameSize;
    U32 InternalFrames;
    U32 Width;
    U32 Height;
    U32 FrameRate;
    U32 FrameRateDiv;
    U32 Flags;
    U32 NumTracks;
} BINKHDR;

void BinkSetError(const char *err);
S32 BinkFileOpen(BINKIO *bio, const char *name, U32 flags);
