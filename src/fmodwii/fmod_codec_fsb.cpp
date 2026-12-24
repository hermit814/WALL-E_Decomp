// fmod_codec_fsb.cpp
// Functions are listed in the order of the original object; the names are the original (mangled) ones.

#define INLINE_DTORS
#include "walle/types.h"
#include "walle/types_anon.h"

// Functions and globals defined in other units, or later in this one
extern "C" int canPointCallback__Q24FMOD8CodecFSBFP16FMOD_CODEC_STATE(void *self, void *a1);
extern "C" int canPointInternal__Q24FMOD8CodecFSBFv(void *a0);
extern "C" int closeCallback__Q24FMOD8CodecFSBFP16FMOD_CODEC_STATE(void *self, void *a1);
extern "C" int closeInternal__Q24FMOD8CodecFSBFv(void *a0);
extern "C" int defaultFileRead__Q24FMOD5CodecFPvPvUiPUiPv(void *self, void *a1, void *a2, unsigned int a3, unsigned int *a4, void *a5);
extern "C" int defaultFileSeek__Q24FMOD5CodecFPvUiPv(void *self, void *a1, unsigned int a2, void *a3);
extern "C" void defaultMetaData__Q24FMOD5CodecFP16FMOD_CODEC_STATE12FMOD_TAGTYPEPcPvUi16FMOD_TAGDATATYPEi(void *self, void *a1, int a2, char *a3, void *a4, unsigned int a5, int a6, int a7);
extern "C" int getPositionCallback__Q24FMOD8CodecFSBFP16FMOD_CODEC_STATEPUiUi(void *self, void *a1, unsigned int *a2, unsigned int a3);
extern "C" int getWaveFormatCallback__Q24FMOD8CodecFSBFP16FMOD_CODEC_STATEiP21FMOD_CODEC_WAVEFORMAT(void *self, void *a1, int a2, void *a3);
extern "C" int getWaveFormatInternal__Q24FMOD8CodecFSBFiP21FMOD_CODEC_WAVEFORMAT(void *a0, int a1, void *a2);
extern "C" int openCallback__Q24FMOD8CodecFSBFP16FMOD_CODEC_STATEUiP22FMOD_CREATESOUNDEXINFO(void *self, void *a1, unsigned int a2, void *a3);
extern "C" int readCallback__Q24FMOD8CodecFSBFP16FMOD_CODEC_STATEPvUiPUi(void *self, void *a1, void *a2, unsigned int a3, unsigned int *a4);
extern "C" int resetCallback__Q24FMOD8CodecFSBFP16FMOD_CODEC_STATE(void *self, void *a1);
extern "C" int resetInternal__Q24FMOD8CodecFSBFv(void *self);
extern "C" int reset__Q24FMOD5CodecFv(void *a0);
extern "C" int setPositionCallback__Q24FMOD8CodecFSBFP16FMOD_CODEC_STATEiUiUi(void *self, void *a1, int a2, unsigned int a3, unsigned int a4);
extern "C" int soundcreateCallback__Q24FMOD8CodecFSBFP16FMOD_CODEC_STATEiP10FMOD_SOUND(void *self, void *a1, int a2, void *a3);
struct VObj_14_0_663C { char pad[20]; virtual void f0(); };
extern "C" void *__ct__Q24FMOD14LinkedListNodeFv(void *);
extern "C" int __vt__Q24FMOD5Codec[];
extern "C" int __vt__Q24FMOD6Plugin[];
extern "C" void free__Q24FMOD7MemPoolFPvPCciUi(FMOD::MemPool *, void *, const char *, int, unsigned int);
extern "C" int fsbcodec__4FMOD[];
extern "C" int gGlobal__4FMOD;
extern "C" int getPositionInternal__Q24FMOD8CodecFSBFPUiUi(void *, unsigned int *, unsigned int);
extern "C" void *memset(void *, int, unsigned long);
extern "C" int openInternal__Q24FMOD8CodecFSBFUiP22FMOD_CREATESOUNDEXINFO(void *, unsigned int, void *);
extern "C" int readInternal__Q24FMOD8CodecFSBFPvUiPUi(void *, void *, unsigned int, unsigned int *);
extern "C" int read__Q24FMOD4FileFPvUiUiPUi(void *, void *, unsigned int, unsigned int, unsigned int *);
extern "C" int seek__Q24FMOD4FileFii(void *, int, int);
extern "C" int setPositionInternal__Q24FMOD8CodecFSBFiUiUi(void *, int, unsigned int, unsigned int);
extern "C" int soundcreateInternal__Q24FMOD8CodecFSBFiP10FMOD_SOUND(void *, int, void *);
#ifdef NON_MATCHING
extern "C" int FMOD_strncpy(void *, void *, int);
extern "C" int getBytesFromSamples__Q24FMOD6SoundIFUiPUii17FMOD_SOUND_FORMAT(unsigned int, unsigned int *, int, int);
extern "C" int metaData__Q24FMOD5CodecF12FMOD_TAGTYPEPCcPvUi16FMOD_TAGDATATYPEb(void *, int, const char *, void *, unsigned int, int, bool);
#endif

#ifdef NON_MATCHING
// 0x80641810, size 0x1C, FMOD::Codec::defaultMetaData. Compiles, but does not match the original code.
extern "C" void defaultMetaData__Q24FMOD5CodecFP16FMOD_CODEC_STATE12FMOD_TAGTYPEPcPvUi16FMOD_TAGDATATYPEi(void *self, void *a1, int a2, char *a3, void *a4, unsigned int a5, int a6, int a7) {
    void *v1;
    if (self) {
        v1 = ((char *)self + -0x18);
    } else {
        v1 = self;
    }
    metaData__Q24FMOD5CodecF12FMOD_TAGTYPEPCcPvUi16FMOD_TAGDATATYPEb(v1, (int)a1, (const char *)a2, a3, (unsigned int)a4, a5, a6 == 1);
}
#endif

// 0x80641830, size 0x8, FMOD::Codec::defaultFileSeek
extern "C" int defaultFileSeek__Q24FMOD5CodecFPvUiPv(void *self, void *a1, unsigned int a2, void *a3) {
    return seek__Q24FMOD4FileFii(self, (int)a1, 0);
}

// 0x80641840, size 0x10, FMOD::Codec::defaultFileRead
extern "C" int defaultFileRead__Q24FMOD5CodecFPvPvUiPUiPv(void *self, void *a1, void *a2, unsigned int a3, unsigned int *a4, void *a5) {
    return read__Q24FMOD4FileFPvUiUiPUi(self, a1, 1, (unsigned int)a2, (unsigned int *)a3);
}

// 0x80641850, size 0xE0, FMOD::CodecFSB::getDescriptionEx
extern "C" int getDescriptionEx__Q24FMOD8CodecFSBFv(void) {
    memset(fsbcodec__4FMOD, 0, 80);
    fsbcodec__4FMOD[0] = (int)"FMOD FSB Codec";
    fsbcodec__4FMOD[1] = 0x10100;
    fsbcodec__4FMOD[3] = 10;
    fsbcodec__4FMOD[4] = (int)openCallback__Q24FMOD8CodecFSBFP16FMOD_CODEC_STATEUiP22FMOD_CREATESOUNDEXINFO;
    fsbcodec__4FMOD[5] = (int)closeCallback__Q24FMOD8CodecFSBFP16FMOD_CODEC_STATE;
    fsbcodec__4FMOD[6] = (int)readCallback__Q24FMOD8CodecFSBFP16FMOD_CODEC_STATEPvUiPUi;
    fsbcodec__4FMOD[8] = (int)setPositionCallback__Q24FMOD8CodecFSBFP16FMOD_CODEC_STATEiUiUi;
    fsbcodec__4FMOD[9] = (int)getPositionCallback__Q24FMOD8CodecFSBFP16FMOD_CODEC_STATEPUiUi;
    fsbcodec__4FMOD[10] = (int)soundcreateCallback__Q24FMOD8CodecFSBFP16FMOD_CODEC_STATEiP10FMOD_SOUND;
    fsbcodec__4FMOD[11] = (int)getWaveFormatCallback__Q24FMOD8CodecFSBFP16FMOD_CODEC_STATEiP21FMOD_CODEC_WAVEFORMAT;
    fsbcodec__4FMOD[18] = (int)resetCallback__Q24FMOD8CodecFSBFP16FMOD_CODEC_STATE;
    fsbcodec__4FMOD[19] = (int)canPointCallback__Q24FMOD8CodecFSBFP16FMOD_CODEC_STATE;
    fsbcodec__4FMOD[15] = 8;
    fsbcodec__4FMOD[16] = 320;
    return (int)fsbcodec__4FMOD;
}

// 0x80641930, size 0x13E4, TODO: openInternal__Q24FMOD8CodecFSBFUiP22FMOD_CREATESOUNDEXINFO
// 0x80642D20, size 0x30, FMOD::CodecFSBCache::constructor
extern "C" void *__ct__Q24FMOD13CodecFSBCacheFv(void *self) {
    __ct__Q24FMOD14LinkedListNodeFv(self);
    return self;
}

// 0x80642D50, size 0x88, FMOD::Codec::constructor
extern "C" void *__ct__Q24FMOD5CodecFv(void *self) {
    __ct__Q24FMOD14LinkedListNodeFv(self);
    *(int *)((char *)self + 0x14) = (int)__vt__Q24FMOD6Plugin;
    *(int *)((char *)self + 0x10) = gGlobal__4FMOD;
    *(int *)((char *)self + 0x14) = (int)__vt__Q24FMOD5Codec;
    __ct__Q24FMOD14LinkedListNodeFv(((char *)self + 0x70));
    *(int *)((char *)self + 0x3c) = 0;
    *(int *)((char *)self + 0xd0) = 0;
    *(int (**)(void *, void *, void *, unsigned int, unsigned int *, void *))((char *)self + 0x2c) = defaultFileRead__Q24FMOD5CodecFPvPvUiPUiPv;
    *(int (**)(void *, void *, unsigned int, void *))((char *)self + 0x30) = defaultFileSeek__Q24FMOD5CodecFPvUiPv;
    *(void (**)(void *, void *, int, char *, void *, unsigned int, int, int))((char *)self + 0x34) = defaultMetaData__Q24FMOD5CodecFP16FMOD_CODEC_STATE12FMOD_TAGTYPEPcPvUi16FMOD_TAGDATATYPEi;
    return self;
}

// 0x80642DE0, size 0x400, FMOD::CodecFSB::closeInternal
extern "C" int closeInternal__Q24FMOD8CodecFSBFv(void *a0) {
    void *t1 = *(void **)((char *)a0 + 0x120);
    if (t1) {
        int t2 = *(int *)((char *)t1 + 0x48);
        if (!t2) {
            if (*(int *)((char *)a0 + 0x114)) {
                free__Q24FMOD7MemPoolFPvPCciUi((FMOD::MemPool *)*(int *)((char *)gGlobal__4FMOD + 0x4), (void *)*(int *)((char *)a0 + 0x114), "fmod_codec_fsb.cpp", 1219, 0);
                *(int *)((char *)a0 + 0x114) = 0;
            }
            if (*(int *)((char *)a0 + 0x10c)) {
                free__Q24FMOD7MemPoolFPvPCciUi((FMOD::MemPool *)*(int *)((char *)gGlobal__4FMOD + 0x4), (void *)*(int *)((char *)a0 + 0x10c), "fmod_codec_fsb.cpp", 1225, 0);
                *(int *)((char *)a0 + 0x10c) = 0;
            }
            if (*(int *)((char *)a0 + 0x110)) {
                free__Q24FMOD7MemPoolFPvPCciUi((FMOD::MemPool *)*(int *)((char *)gGlobal__4FMOD + 0x4), (void *)*(int *)((char *)a0 + 0x110), "fmod_codec_fsb.cpp", 1230, 0);
                *(int *)((char *)a0 + 0x110) = 0;
            }
            void *t3 = *(void **)((char *)a0 + 0x120);
            *(int *)*(void **)((char *)t3 + 0x4) = *(int *)t3;
            *(int *)((char *)*(void **)t3 + 0x4) = *(int *)((char *)t3 + 0x4);
            *(void **)((char *)t3 + 0x4) = t3;
            *(void **)t3 = t3;
            *(int *)((char *)t3 + 0x8) = 0;
            free__Q24FMOD7MemPoolFPvPCciUi((FMOD::MemPool *)*(int *)((char *)gGlobal__4FMOD + 0x4), (void *)*(int *)((char *)a0 + 0x120), "fmod_codec_fsb.cpp", 1236, 0);
            *(int *)((char *)a0 + 0x120) = 0;
        } else {
            (*(int *)((char *)t1 + 0x48))--;
        }
    } else {
        if (*(int *)((char *)a0 + 0x114)) {
            free__Q24FMOD7MemPoolFPvPCciUi((FMOD::MemPool *)*(int *)((char *)gGlobal__4FMOD + 0x4), (void *)*(int *)((char *)a0 + 0x114), "fmod_codec_fsb.cpp", 1248, 0);
            *(int *)((char *)a0 + 0x114) = 0;
        }
        if (*(int *)((char *)a0 + 0x10c)) {
            free__Q24FMOD7MemPoolFPvPCciUi((FMOD::MemPool *)*(int *)((char *)gGlobal__4FMOD + 0x4), (void *)*(int *)((char *)a0 + 0x10c), "fmod_codec_fsb.cpp", 1254, 0);
            *(int *)((char *)a0 + 0x10c) = 0;
        }
        if (*(int *)((char *)a0 + 0x110)) {
            free__Q24FMOD7MemPoolFPvPCciUi((FMOD::MemPool *)*(int *)((char *)gGlobal__4FMOD + 0x4), (void *)*(int *)((char *)a0 + 0x110), "fmod_codec_fsb.cpp", 1259, 0);
            *(int *)((char *)a0 + 0x110) = 0;
        }
    }
    if (*(int *)((char *)a0 + 0x124)) {
        free__Q24FMOD7MemPoolFPvPCciUi((FMOD::MemPool *)*(int *)((char *)gGlobal__4FMOD + 0x4), (void *)*(int *)((char *)a0 + 0x124), "fmod_codec_fsb.cpp", 1268, 0);
        *(int *)((char *)a0 + 0x124) = 0;
    }
    if (*(int *)((char *)a0 + 0x128)) {
        for (int v1 = 0; v1 < *(int *)((char *)a0 + 0xe0); v1++) {
            if ((*(int **)((char *)a0 + 0x128))[v1]) {
                free__Q24FMOD7MemPoolFPvPCciUi((FMOD::MemPool *)*(int *)((char *)gGlobal__4FMOD + 0x4), (void *)(*(int **)((char *)a0 + 0x128))[v1], "fmod_codec_fsb.cpp", 1278, 0);
            }
        }
        free__Q24FMOD7MemPoolFPvPCciUi((FMOD::MemPool *)*(int *)((char *)gGlobal__4FMOD + 0x4), (void *)*(int *)((char *)a0 + 0x128), "fmod_codec_fsb.cpp", 1282, 0);
        *(int *)((char *)a0 + 0x128) = 0;
    }
    if (*(int *)((char *)a0 + 0x118)) {
        free__Q24FMOD7MemPoolFPvPCciUi((FMOD::MemPool *)*(int *)((char *)gGlobal__4FMOD + 0x4), (void *)*(int *)((char *)a0 + 0x118), "fmod_codec_fsb.cpp", 1288, 0);
        *(int *)((char *)a0 + 0x118) = 0;
    }
    if (*(int *)((char *)a0 + 0xb0)) {
        free__Q24FMOD7MemPoolFPvPCciUi((FMOD::MemPool *)*(int *)((char *)gGlobal__4FMOD + 0x4), (void *)*(int *)((char *)a0 + 0xb0), "fmod_codec_fsb.cpp", 1294, 0);
        *(int *)((char *)a0 + 0xb0) = 0;
    }
    *(int *)((char *)a0 + 0xbc) = 0;
    if (*(int *)((char *)a0 + 0xa8)) {
        free__Q24FMOD7MemPoolFPvPCciUi((FMOD::MemPool *)*(int *)((char *)gGlobal__4FMOD + 0x4), (void *)*(int *)((char *)a0 + 0xa8), "fmod_codec_fsb.cpp", 1301, 0);
        *(int *)((char *)a0 + 0xa8) = 0;
    }
    int t4 = *(int *)((char *)a0 + 0x20);
    *(int *)((char *)a0 + 0xac) = 0;
    if (t4) {
        for (int v2 = 0; v2 < *(int *)((char *)a0 + 0xe0); v2++) {
            if (((int *)t4)[v2]) {
                free__Q24FMOD7MemPoolFPvPCciUi((FMOD::MemPool *)*(int *)((char *)gGlobal__4FMOD + 0x4), (void *)((int *)t4)[v2], "fmod_codec_fsb.cpp", 1316, 0);
                ((int *)t4)[v2] = 0;
            }
        }
    }
    if (*(int *)((char *)a0 + 0x20)) {
        free__Q24FMOD7MemPoolFPvPCciUi((FMOD::MemPool *)*(int *)((char *)gGlobal__4FMOD + 0x4), (void *)*(int *)((char *)a0 + 0x20), "fmod_codec_fsb.cpp", 1325, 0);
        *(int *)((char *)a0 + 0x20) = 0;
    }
    if (*(void **)((char *)a0 + 0x12c)) {
        *(int *)((char *)*(void **)((char *)a0 + 0x12c) + 0xa8) = 0;
        *(int *)((char *)*(void **)((char *)a0 + 0x12c) + 0xd4) = 0;
        ((VObj_14_0_663C *)*(void **)((char *)a0 + 0x12c))->f0();
    }
    if (*(void **)((char *)a0 + 0x134)) {
        *(int *)((char *)*(void **)((char *)a0 + 0x134) + 0xa8) = 0;
        *(int *)((char *)*(void **)((char *)a0 + 0x134) + 0xd4) = 0;
        ((VObj_14_0_663C *)*(void **)((char *)a0 + 0x134))->f0();
    }
    return 0;
}

// 0x806431E0, size 0x6A4, TODO: readInternal__Q24FMOD8CodecFSBFPvUiPUi
// 0x80643890, size 0x284, TODO: setPositionInternal__Q24FMOD8CodecFSBFiUiUi
// 0x80643B20, size 0x16C, TODO: getPositionInternal__Q24FMOD8CodecFSBFPUiUi
// 0x80643C90, size 0x294, TODO: soundcreateInternal__Q24FMOD8CodecFSBFiP10FMOD_SOUND
#ifdef NON_MATCHING
// 0x80643F30, size 0x574, FMOD::CodecFSB::getWaveFormatInternal. Compiles, but does not match the original code.
extern "C" int getWaveFormatInternal__Q24FMOD8CodecFSBFiP21FMOD_CODEC_WAVEFORMAT(void *a0, int a1, void *a2) {
    memset(a2, 0, 296);
    if (*(int *)((char *)a0 + 0xf0) & 2) {
        int v1;
        if (!(*(int *)((char *)*(void **)((char *)a0 + 0x114) + 0x30) & 4096) && !(*(int *)((char *)*(void **)((char *)a0 + 0x114) + 0x30) & 0x80000)) {
            v1 = 0 | 64;
            if (*(int *)((char *)*(void **)((char *)a0 + 0x114) + 0x30) & 8192) {
                v1 |= 8;
            }
            if (*(int *)((char *)*(void **)((char *)a0 + 0x114) + 0x30) & 0x100000) {
                v1 |= 16;
            }
        } else {
            v1 = 0 | 32;
            if (*(int *)((char *)*(void **)((char *)a0 + 0x114) + 0x30) & 0x80000) {
                v1 |= 8;
            }
            if (*(int *)((char *)*(void **)((char *)a0 + 0x114) + 0x30) & 4096) {
                v1 |= 16;
            }
        }
        *(int *)((char *)a2 + 0x120) = v1;
        FMOD_strncpy(a2, (void *)(*(int *)((char *)a0 + 0x114) + 2), 256);
        *(int *)((char *)a2 + 0x104) = *(unsigned short *)((char *)*(void **)((char *)a0 + 0x114) + 0x3e);
        *(int *)((char *)a2 + 0x108) = *(int *)((char *)*(void **)((char *)a0 + 0x114) + 0x34);
        if (*(int *)((char *)*(void **)((char *)a0 + 0x114) + 0x30) & 8) {
            *(int *)((char *)a2 + 0x100) = 1;
        } else if (*(int *)((char *)*(void **)((char *)a0 + 0x114) + 0x30) & 16) {
            *(int *)((char *)a2 + 0x100) = 2;
        } else if (*(int *)((char *)*(void **)((char *)a0 + 0x114) + 0x30) & 0x200000) {
            *(int *)((char *)a2 + 0x100) = 5;
        } else if (*(int *)((char *)*(void **)((char *)a0 + 0x114) + 0x30) & 0x400000) {
            if (*(int *)((char *)a0 + 0x12c)) {
                *(int *)((char *)a2 + 0x100) = 7;
            } else {
                *(int *)((char *)a2 + 0x100) = 2;
            }
        } else if (*(int *)((char *)*(void **)((char *)a0 + 0x114) + 0x30) & 0x800000) {
            *(int *)((char *)a2 + 0x100) = 8;
        } else if (*(int *)((char *)*(void **)((char *)a0 + 0x114) + 0x30) & 0x2000000) {
            *(int *)((char *)a2 + 0x100) = 6;
        } else if (*(int *)((char *)*(void **)((char *)a0 + 0x114) + 0x30) & 512) {
            if (*(int *)((char *)a0 + 0x13c) & 512) {
                if (!(*(int *)((char *)a2 + 0x120) & 64) && !(*(int *)((char *)a0 + 0x13c) & 64)) {
                    *(int *)((char *)a2 + 0x100) = 2;
                } else if (!(*(int *)((char *)a0 + 0x13c) & 128)) {
                    *(int *)((char *)a2 + 0x100) = 10;
                    *(int *)((char *)a2 + 0x120) |= 512;
                } else {
                    *(int *)((char *)a2 + 0x100) = 2;
                }
            } else {
                *(int *)((char *)a2 + 0x100) = 2;
            }
        }
        if (!*(int *)((char *)a2 + 0x114)) {
            if (*(int *)((char *)a2 + 0x100) == 8) {
                *(int *)((char *)a2 + 0x114) = *(int *)((char *)a2 + 0x104) << 4;
            } else if (*(int *)((char *)a2 + 0x100) == 6) {
                *(int *)((char *)a2 + 0x114) = *(int *)((char *)a2 + 0x104) << 5;
            } else if (*(int *)((char *)a2 + 0x100) == 9) {
                *(int *)((char *)a2 + 0x114) = 2048;
            } else if (*(int *)((char *)a2 + 0x100) == 10) {
                *(int *)((char *)a2 + 0x114) = *(int *)((char *)a2 + 0x104) * 2304;
            } else {
                getBytesFromSamples__Q24FMOD6SoundIFUiPUii17FMOD_SOUND_FORMAT(1, (unsigned int *)((char *)a2 + 0x114), *(int *)((char *)a2 + 0x104), *(int *)((char *)a2 + 0x100));
            }
        }
        if (a1) {
            *(int *)((char *)a2 + 0x10c) = *(int *)((char *)(*(int **)((char *)a0 + 0x110))[a1] + 0x4);
            *(int *)((char *)a2 + 0x110) = *(int *)(*(int **)((char *)a0 + 0x110))[a1];
        } else {
            *(int *)((char *)a2 + 0x110) = *(int *)((char *)*(void **)((char *)a0 + 0x114) + 0x20);
            *(int *)((char *)a2 + 0x10c) = *(int *)((char *)*(void **)((char *)a0 + 0x114) + 0x24);
        }
        if ((unsigned int)(*(int *)((char *)*(void **)((char *)a0 + 0x114) + 0x30) & 3072) == 1024) {
            *(int *)((char *)a2 + 0x124) = 0x10000000;
        } else if ((unsigned int)(*(int *)((char *)*(void **)((char *)a0 + 0x114) + 0x30) & 3072) == 2048) {
            *(int *)((char *)a2 + 0x124) = 0x20000000;
        }
    } else {
        int v2;
        if (!(*(int *)((char *)(*(int **)((char *)a0 + 0x10c))[a1] + 0x30) & 4096) && !(*(int *)((char *)(*(int **)((char *)a0 + 0x10c))[a1] + 0x30) & 0x80000)) {
            v2 = 0 | 64;
            if (*(int *)((char *)(*(int **)((char *)a0 + 0x10c))[a1] + 0x30) & 8192) {
                v2 |= 8;
            }
            if (*(int *)((char *)(*(int **)((char *)a0 + 0x10c))[a1] + 0x30) & 0x100000) {
                v2 |= 16;
            }
        } else {
            v2 = 0 | 32;
            if (*(int *)((char *)(*(int **)((char *)a0 + 0x10c))[a1] + 0x30) & 0x80000) {
                v2 |= 8;
            }
            if (*(int *)((char *)(*(int **)((char *)a0 + 0x10c))[a1] + 0x30) & 4096) {
                v2 |= 16;
            }
        }
        if (*(int *)((char *)(*(int **)((char *)a0 + 0x10c))[a1] + 0x30) & 2) {
            v2 |= 2;
        } else if (*(int *)((char *)(*(int **)((char *)a0 + 0x10c))[a1] + 0x30) & 4) {
            v2 |= 4;
        }
        *(int *)((char *)a2 + 0x120) = v2;
        FMOD_strncpy(a2, (void *)((*(int **)((char *)a0 + 0x10c))[a1] + 2), 256);
        *(int *)((char *)a2 + 0x104) = *(unsigned short *)((char *)(*(int **)((char *)a0 + 0x10c))[a1] + 0x3e);
        *(int *)((char *)a2 + 0x108) = *(int *)((char *)(*(int **)((char *)a0 + 0x10c))[a1] + 0x34);
        *(int *)((char *)a2 + 0x110) = *(int *)((char *)(*(int **)((char *)a0 + 0x10c))[a1] + 0x20);
        *(int *)((char *)a2 + 0x118) = *(int *)((char *)(*(int **)((char *)a0 + 0x10c))[a1] + 0x28);
        *(int *)((char *)a2 + 0x11c) = *(int *)((char *)(*(int **)((char *)a0 + 0x10c))[a1] + 0x2c);
        *(int *)((char *)a2 + 0x10c) = *(int *)((char *)(*(int **)((char *)a0 + 0x10c))[a1] + 0x24);
        if (*(int *)((char *)(*(int **)((char *)a0 + 0x10c))[a1] + 0x30) & 8) {
            *(int *)((char *)a2 + 0x100) = 1;
        } else if (*(int *)((char *)(*(int **)((char *)a0 + 0x10c))[a1] + 0x30) & 16) {
            *(int *)((char *)a2 + 0x100) = 2;
        } else if (*(int *)((char *)(*(int **)((char *)a0 + 0x10c))[a1] + 0x30) & 0x200000) {
            *(int *)((char *)a2 + 0x100) = 5;
        } else if (*(int *)((char *)(*(int **)((char *)a0 + 0x10c))[a1] + 0x30) & 0x400000) {
            if (*(unsigned char *)((char *)a0 + 0x130)) {
                *(int *)((char *)a2 + 0x100) = 7;
            } else {
                *(int *)((char *)a2 + 0x100) = 2;
            }
        } else if (*(int *)((char *)(*(int **)((char *)a0 + 0x10c))[a1] + 0x30) & 0x800000) {
            *(int *)((char *)a2 + 0x100) = 8;
        } else if (*(int *)((char *)(*(int **)((char *)a0 + 0x10c))[a1] + 0x30) & 0x2000000) {
            *(int *)((char *)a2 + 0x100) = 6;
        } else if (*(int *)((char *)(*(int **)((char *)a0 + 0x10c))[a1] + 0x30) & 512) {
            if (*(int *)((char *)a0 + 0x13c) & 512 && !(*(int *)((char *)a0 + 0x13c) & 128)) {
                *(int *)((char *)a2 + 0x100) = 10;
                *(int *)((char *)a2 + 0x120) |= 512;
            } else {
                *(int *)((char *)a2 + 0x100) = 2;
            }
        }
        if (!*(int *)((char *)a2 + 0x114)) {
            if (*(int *)((char *)a2 + 0x100) == 8) {
                *(int *)((char *)a2 + 0x114) = *(int *)((char *)a2 + 0x104) << 4;
            } else if (*(int *)((char *)a2 + 0x100) == 6) {
                *(int *)((char *)a2 + 0x114) = *(int *)((char *)a2 + 0x104) << 5;
            } else if (*(int *)((char *)a2 + 0x100) == 9) {
                *(int *)((char *)a2 + 0x114) = 2048;
            } else if (*(int *)((char *)a2 + 0x100) == 10) {
                *(int *)((char *)a2 + 0x114) = *(int *)((char *)a2 + 0x104) * 2304;
            } else {
                getBytesFromSamples__Q24FMOD6SoundIFUiPUii17FMOD_SOUND_FORMAT(1, (unsigned int *)((char *)a2 + 0x114), *(int *)((char *)a2 + 0x104), *(int *)((char *)a2 + 0x100));
            }
        }
        if ((unsigned int)(*(int *)((char *)(*(int **)((char *)a0 + 0x10c))[a1] + 0x30) & 3072) == 1024) {
            *(int *)((char *)a2 + 0x124) = 0x10000000;
        } else if ((unsigned int)(*(int *)((char *)(*(int **)((char *)a0 + 0x10c))[a1] + 0x30) & 3072) == 2048) {
            *(int *)((char *)a2 + 0x124) = 0x20000000;
        }
    }
    if (!*(int *)((char *)a2 + 0x124)) {
        if (*(int *)((char *)a2 + 0x104) == 4) {
            *(int *)((char *)a2 + 0x124) = 51;
        } else if (*(int *)((char *)a2 + 0x104) == 6) {
            *(int *)((char *)a2 + 0x124) = 63;
        }
    }
    return 0;
}
#endif

// 0x806444B0, size 0x50, FMOD::CodecFSB::resetInternal
extern "C" int resetInternal__Q24FMOD8CodecFSBFv(void *self) {
    if (*(int *)((char *)self + 0x12c)) {
        reset__Q24FMOD5CodecFv((void *)*(int *)((char *)self + 0x12c));
    }
    if (*(int *)((char *)self + 0x134)) {
        reset__Q24FMOD5CodecFv((void *)*(int *)((char *)self + 0x134));
    }
    return 0;
}

// 0x80644500, size 0x78, FMOD::Codec::reset
extern "C" int reset__Q24FMOD5CodecFv(void *a0) {
    void *v1 = a0;
    *(int *)((char *)a0 + 0xc0) = 0;
    if (*(int *)((char *)a0 + 0xb0)) {
        memset((void *)*(int *)((char *)a0 + 0xb0), 0, *(int *)((char *)v1 + 0xbc));
    }
    if (*(int *)((char *)v1 + 0x88)) {
        int v2;
        if (v1) {
            v2 = *(int *)((char *)v1 + 0x88);
            v1 = (void *)((char *)v1 + 0x18);
        } else {
            v2 = *(int *)((char *)v1 + 0x88);
        }
        return ((int (*)(void *))v2)(v1);
    }
    return 0;
}

#ifdef NON_MATCHING
// 0x80644580, size 0x2C, FMOD::CodecFSB::canPointInternal. Compiles, but does not match the original code.
extern "C" int canPointInternal__Q24FMOD8CodecFSBFv(void *a0) {
    if (*(int *)((char *)a0 + 0x12c)) {
        return 45;
    } else {
        if (!*(int *)((char *)a0 + 0x134)) {
            return 0;
        }
        return 45;
    }
}
#endif

// 0x806445B0, size 0x10, FMOD::CodecFSB::openCallback
extern "C" int openCallback__Q24FMOD8CodecFSBFP16FMOD_CODEC_STATEUiP22FMOD_CREATESOUNDEXINFO(void *self, void *a1, unsigned int a2, void *a3) {
    void *v1;
    if (self) {
        v1 = ((char *)self + -0x18);
    } else {
        v1 = self;
    }
    return openInternal__Q24FMOD8CodecFSBFUiP22FMOD_CREATESOUNDEXINFO(v1, (unsigned int)a1, (void *)a2);
}

// 0x806445C0, size 0x10, FMOD::CodecFSB::closeCallback
extern "C" int closeCallback__Q24FMOD8CodecFSBFP16FMOD_CODEC_STATE(void *self, void *a1) {
    void *v1;
    if (self) {
        v1 = ((char *)self + -0x18);
    } else {
        v1 = self;
    }
    return closeInternal__Q24FMOD8CodecFSBFv(v1);
}

// 0x806445D0, size 0x10, FMOD::CodecFSB::readCallback
extern "C" int readCallback__Q24FMOD8CodecFSBFP16FMOD_CODEC_STATEPvUiPUi(void *self, void *a1, void *a2, unsigned int a3, unsigned int *a4) {
    void *v1;
    if (self) {
        v1 = ((char *)self + -0x18);
    } else {
        v1 = self;
    }
    return readInternal__Q24FMOD8CodecFSBFPvUiPUi(v1, a1, (unsigned int)a2, (unsigned int *)a3);
}

// 0x806445E0, size 0x10, FMOD::CodecFSB::setPositionCallback
extern "C" int setPositionCallback__Q24FMOD8CodecFSBFP16FMOD_CODEC_STATEiUiUi(void *self, void *a1, int a2, unsigned int a3, unsigned int a4) {
    void *v1;
    if (self) {
        v1 = ((char *)self + -0x18);
    } else {
        v1 = self;
    }
    return setPositionInternal__Q24FMOD8CodecFSBFiUiUi(v1, (int)a1, a2, a3);
}

// 0x806445F0, size 0x10, FMOD::CodecFSB::getPositionCallback
extern "C" int getPositionCallback__Q24FMOD8CodecFSBFP16FMOD_CODEC_STATEPUiUi(void *self, void *a1, unsigned int *a2, unsigned int a3) {
    void *v1;
    if (self) {
        v1 = ((char *)self + -0x18);
    } else {
        v1 = self;
    }
    return getPositionInternal__Q24FMOD8CodecFSBFPUiUi(v1, (unsigned int *)a1, (unsigned int)a2);
}

// 0x80644600, size 0x10, FMOD::CodecFSB::soundcreateCallback
extern "C" int soundcreateCallback__Q24FMOD8CodecFSBFP16FMOD_CODEC_STATEiP10FMOD_SOUND(void *self, void *a1, int a2, void *a3) {
    void *v1;
    if (self) {
        v1 = ((char *)self + -0x18);
    } else {
        v1 = self;
    }
    return soundcreateInternal__Q24FMOD8CodecFSBFiP10FMOD_SOUND(v1, (int)a1, (void *)a2);
}

// 0x80644610, size 0x10, FMOD::CodecFSB::getWaveFormatCallback
extern "C" int getWaveFormatCallback__Q24FMOD8CodecFSBFP16FMOD_CODEC_STATEiP21FMOD_CODEC_WAVEFORMAT(void *self, void *a1, int a2, void *a3) {
    void *v1;
    if (self) {
        v1 = ((char *)self + -0x18);
    } else {
        v1 = self;
    }
    return getWaveFormatInternal__Q24FMOD8CodecFSBFiP21FMOD_CODEC_WAVEFORMAT(v1, (int)a1, (void *)a2);
}

// 0x80644620, size 0x10, FMOD::CodecFSB::resetCallback
extern "C" int resetCallback__Q24FMOD8CodecFSBFP16FMOD_CODEC_STATE(void *self, void *a1) {
    void *v1;
    if (self) {
        v1 = ((char *)self + -0x18);
    } else {
        v1 = self;
    }
    return resetInternal__Q24FMOD8CodecFSBFv(v1);
}

// 0x80644630, size 0x10, FMOD::CodecFSB::canPointCallback
extern "C" int canPointCallback__Q24FMOD8CodecFSBFP16FMOD_CODEC_STATE(void *self, void *a1) {
    void *v1;
    if (self) {
        v1 = ((char *)self + -0x18);
    } else {
        v1 = self;
    }
    return canPointInternal__Q24FMOD8CodecFSBFv(v1);
}

// 0x80644640, size 0x34, TODO: __sinit_\fmod_codec_fsb_cpp
