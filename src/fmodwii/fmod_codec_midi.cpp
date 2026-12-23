// fmod_codec_midi.cpp
// Functions are listed in the order of the original object; the names are the original (mangled) ones.

#define INLINE_DTORS
#include "walle/types.h"

// Functions and globals defined in other units, or later in this one
extern "C" int closeCallback__Q24FMOD9CodecMIDIFP16FMOD_CODEC_STATE(void *self, void *a1);
extern "C" int closeInternal__Q24FMOD9CodecMIDIFv(void *self);
extern "C" int openCallback__Q24FMOD9CodecMIDIFP16FMOD_CODEC_STATEUiP22FMOD_CREATESOUNDEXINFO(void *self, void *a1, unsigned int a2, void *a3);
extern "C" void play__Q24FMOD9CodecMIDIFv(void *a0);
extern "C" int readCallback__Q24FMOD9CodecMIDIFP16FMOD_CODEC_STATEPvUiPUi(void *self, void *a1, void *a2, unsigned int a3, unsigned int *a4);
extern "C" int read__Q24FMOD14CodecMIDITrackFPvi(void *a0, void *a1, int a2);
extern "C" int setPositionCallback__Q24FMOD9CodecMIDIFP16FMOD_CODEC_STATEiUiUi(void *self, void *a1, int a2, unsigned int a3, unsigned int a4);
extern "C" int setPositionInternal__Q24FMOD9CodecMIDIFiUiUi(void *self, int a1, unsigned int a2, unsigned int a3);
extern "C" int updatePan__Q24FMOD19CodecMIDISubChannelFv(void *a0);
extern "C" void updateVolume__Q24FMOD19CodecMIDISubChannelFv(void *a0);
extern "C" int update__Q24FMOD16CodecMIDIChannelFv(void *a0);
extern "C" int update__Q24FMOD9CodecMIDIFb(void *self, bool a1);
typedef struct xE688 { char b[688]; } xE688;
struct VObj_14_5_E8EA { char pad[20]; virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(int); };
struct VObj_130_1_E8EA { char pad[304]; virtual void f0(); virtual void f1(int); };
extern "C" void addAfter__Q24FMOD14LinkedListNodeFPQ24FMOD14LinkedListNode(void *, void *);
extern "C" int calloc__Q24FMOD7MemPoolFiPCciUi(FMOD::MemPool *, int, const char *, int, unsigned int);
extern "C" void free__Q24FMOD7MemPoolFPvPCciUi(FMOD::MemPool *, void *, const char *, int, unsigned int);
extern "C" int gGlobal__4FMOD;
extern "C" void *memcpy(void *, const void *, unsigned long);
extern "C" void *memset(void *, int, unsigned long);
extern "C" int metaData__Q24FMOD5CodecF12FMOD_TAGTYPEPCcPvUi16FMOD_TAGDATATYPEb(void *, int, const char *, void *, unsigned int, int, bool);
extern "C" int midicodec__4FMOD[];
extern "C" int openInternal__Q24FMOD9CodecMIDIFUiP22FMOD_CREATESOUNDEXINFO(void *, unsigned int, void *);
extern "C" int process__Q24FMOD14CodecMIDITrackFb(void *, bool);
extern "C" int readInternal__Q24FMOD9CodecMIDIFPvUiPUi(void *, void *, unsigned int, unsigned int *);
extern "C" int release__Q24FMOD11ChannelPoolFv(void *);
extern "C" void removeNode__Q24FMOD14LinkedListNodeFv(void *);
extern "C" int setPan__Q24FMOD8ChannelIFfb(void *, float, bool);
extern "C" int stopEx__Q24FMOD8ChannelIFbbbbbbb(void *, bool, bool, bool, bool, bool, bool, bool);
extern "C" int updatePitch__Q24FMOD19CodecMIDISubChannelFv(void *);
#ifdef NON_MATCHING
extern "C" int getSound__Q24FMOD16CodecMIDIChannelFiPPQ24FMOD6SoundIPPQ24FMOD18CodecDLSInstrumentPiPiPiPbPiPiPPQ24FMOD19DLS_CONNECTIONBLOCK(void *a0, int a1, void **a2, void **a3, int *a4, int *a5, int *a6, bool *a7, int *a8, int *a9, void **a10);
extern "C" int readByte__Q24FMOD14CodecMIDITrackFPUc(void *a0, unsigned char *a1);
extern "C" int stop__Q24FMOD19CodecMIDISubChannelFv(void *self);
typedef struct xE12 { char b[12]; } xE12;
typedef struct xS12_03f0 { unsigned short x0; char p2[10]; } xS12_03f0;
typedef struct xS688_c546 { char p0[348]; void *x15c; char p160[336]; } xS688_c546;
typedef struct xS688_da61 { char p0[344]; int x158; char p15c[340]; } xS688_da61;
typedef struct xS68_1db0 { unsigned short x0; char p2[66]; } xS68_1db0;
struct VObj_130_16_B535 { char pad[304]; virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11(); virtual void f12(); virtual void f13(); virtual void f14(); virtual void f15(); virtual int f16(int, void **); };
extern "C" int allocateChannel__Q24FMOD11ChannelPoolFPPQ24FMOD11ChannelRealiiPib(void *, void **, int, int, int *, bool);
extern "C" int gDBToLinearTable__4FMOD[];
extern "C" int gTimeCentsTable__4FMOD[];
extern "C" int getVolume__Q24FMOD8ChannelIFPf(void *, float *);
extern "C" void initNode__Q24FMOD14LinkedListNodeFv(void *);
extern "C" double log10(double);
extern "C" int play__Q24FMOD8ChannelIFPQ24FMOD6SoundIbbb(void *, void *, bool, bool, bool);
extern "C" double pow(double, double);
extern "C" int printf(const char *, ...);
extern "C" int setPaused__Q24FMOD8ChannelIFb(void *, bool);
extern "C" int setUpArticulators__Q24FMOD19CodecMIDISubChannelFv(void *);
extern "C" int setVolume__Q24FMOD8ChannelIFfb(void *, float, bool);
extern "C" double sin(double);
#endif

// 0x80661A00, size 0xA4, FMOD::CodecMIDI::getDescriptionEx
extern "C" int getDescriptionEx__Q24FMOD9CodecMIDIFv(void) {
    memset(midicodec__4FMOD, 0, 80);
    midicodec__4FMOD[0] = (int)"FMOD MIDI Codec";
    midicodec__4FMOD[1] = 0x10100;
    midicodec__4FMOD[3] = 2;
    midicodec__4FMOD[2] = 1;
    midicodec__4FMOD[4] = (int)openCallback__Q24FMOD9CodecMIDIFP16FMOD_CODEC_STATEUiP22FMOD_CREATESOUNDEXINFO;
    midicodec__4FMOD[5] = (int)closeCallback__Q24FMOD9CodecMIDIFP16FMOD_CODEC_STATE;
    midicodec__4FMOD[6] = (int)readCallback__Q24FMOD9CodecMIDIFP16FMOD_CODEC_STATEPvUiPUi;
    midicodec__4FMOD[8] = (int)setPositionCallback__Q24FMOD9CodecMIDIFP16FMOD_CODEC_STATEiUiUi;
    midicodec__4FMOD[15] = 11;
    midicodec__4FMOD[16] = 12036;
    return (int)midicodec__4FMOD;
}

#ifdef NON_MATCHING
// 0x80661AB0, size 0x4C, FMOD::CodecMIDISubChannel::findArticulator. Compiles, but does not match the original code.
extern "C" void findArticulator__Q24FMOD19CodecMIDISubChannelFii(void *a0, int a1, int a2) {
    int i;
    for (i = 0; i < *(int *)((char *)a0 + 0x244); i++) {
        int t1 = *(int *)((char *)a0 + 0x248) + i * 12;
        if ((*(xS12_03f0 **)((char *)a0 + 0x248))[i].x0 == a1 && *(unsigned short *)((char *)t1 + 0x4) == a2) {
            return;
        }
    }
}
#endif

// 0x80661B00, size 0x334, TODO: articulateDest__Q24FMOD19CodecMIDISubChannelFQ24FMOD14CONN_SRC_FLAGSiPi
#ifdef NON_MATCHING
// 0x80661E40, size 0x94, FMOD::CodecMIDISubChannel::getTimeCentsFromlScale. Compiles, but does not match the original code.
extern "C" float getTimeCentsFromlScale__Q24FMOD19CodecMIDISubChannelFi(void *a0, int a1) {
    if ((unsigned int)a1 == 0x80000000) {
        return 0.0f;
    }
    float v1 = ((float)a1 / 7.86432e+07f + 10.0f) * 8.533334f;
    if (v1 < 0.0f) {
        v1 = 0.0f;
    }
    if (v1 >= 128.0f) {
        v1 = 127.0f;
    }
    return *(float *)&gTimeCentsTable__4FMOD[(int)v1];
}
#endif

// 0x80661EE0, size 0x52C, TODO: setUpArticulators__Q24FMOD19CodecMIDISubChannelFv
// 0x80662410, size 0x7C, FMOD::CodecMIDISubChannel::stop
extern "C" int stop__Q24FMOD19CodecMIDISubChannelFv(void *self) {
    stopEx__Q24FMOD8ChannelIFbbbbbbb(((char *)self + 0x10), false, false, true, true, false, false, false);
    *(int *)((char *)self + 0x1b0) = 0;
    *(unsigned char *)((char *)self + 0x258) = 0;
    *(int *)((char *)self + 0x230) = -1;
    removeNode__Q24FMOD14LinkedListNodeFv(self);
    addAfter__Q24FMOD14LinkedListNodeFPQ24FMOD14LinkedListNode(self, (void *)(*(int *)((char *)self + 0xc) + 11416));
    return 0;
}

#ifdef NON_MATCHING
// 0x80662490, size 0x3A4, FMOD::CodecMIDISubChannel::updateVolume. Compiles, but does not match the original code.
extern "C" void updateVolume__Q24FMOD19CodecMIDISubChannelFv(void *a0) {
    float v1 = 1.0f;
    float v2 = v1;
    if (*(unsigned char *)((char *)a0 + 0x1f4)) {
        if (*(unsigned char *)((char *)a0 + 0x258) && !*(unsigned char *)((char *)*(void **)((char *)a0 + 0x268) + 0x29c)) {
            int t1 = *(int *)((char *)a0 + 0x1e4);
            if (t1 != 2) {
                float v3 = *(float *)((char *)&((xE12 *)a0)[t1] + 0x1c4) + *(float *)((char *)a0 + 0x1e8) * ((*(float *)((char *)&((xE12 *)a0)[t1] + 0x1c8) - *(float *)((char *)&((xE12 *)a0)[t1] + 0x1c4)) / *(float *)((char *)&((xE12 *)a0)[t1] + 0x1c0));
                if (!t1) {
                    v3 = 20.0f * (float)log10(v1 - v3 / -96.0f);
                }
                if (t1 == 1 && v3 < *(float *)((char *)a0 + 0x1ec)) {
                    v3 = *(float *)((char *)a0 + 0x1ec);
                }
                *(int *)((char *)a0 + 0x1e4) = 2;
                *(float *)((char *)a0 + 0x1e8) = (v3 - *(float *)((char *)&((xE12 *)a0)[2] + 0x1c4)) / ((*(float *)((char *)&((xE12 *)a0)[2] + 0x1c8) - *(float *)((char *)&((xE12 *)a0)[2] + 0x1c4)) / *(float *)((char *)&((xE12 *)a0)[2] + 0x1c0));
            }
        }
        while (*(float *)((char *)a0 + 0x1e8) >= *(float *)((char *)&((xE12 *)a0)[*(int *)((char *)a0 + 0x1e4)] + 0x1c0) && *(int *)((char *)a0 + 0x1e4) < 3) {
            if (*(int *)((char *)a0 + 0x1e4) == 1) {
                if (!*(unsigned char *)((char *)a0 + 0x258) || *(unsigned char *)((char *)*(void **)((char *)a0 + 0x268) + 0x29c)) {
                    *(float *)((char *)a0 + 0x1e8) = *(float *)((char *)&((xE12 *)a0)[*(int *)((char *)a0 + 0x1e4)] + 0x1c0);
                    break;
                }
            }
            float t2 = *(float *)((char *)a0 + 0x1e8) - *(float *)((char *)&((xE12 *)a0)[*(int *)((char *)a0 + 0x1e4)] + 0x1c0);
            (*(int *)((char *)a0 + 0x1e4))++;
            *(float *)((char *)a0 + 0x1e8) = t2;
        }
        int t3 = *(int *)((char *)a0 + 0x1e4);
        if (t3 >= 3) {
            stop__Q24FMOD19CodecMIDISubChannelFv(a0);
            return;
        }
        float v4;
        if (*(float *)((char *)&((xE12 *)a0)[t3] + 0x1c0) > 0.0f) {
            v4 = *(float *)((char *)&((xE12 *)a0)[t3] + 0x1c4) + *(float *)((char *)a0 + 0x1e8) * ((*(float *)((char *)&((xE12 *)a0)[t3] + 0x1c8) - *(float *)((char *)&((xE12 *)a0)[t3] + 0x1c4)) / *(float *)((char *)&((xE12 *)a0)[t3] + 0x1c0));
        } else {
            v4 = *(float *)((char *)&((xE12 *)a0)[t3] + 0x1c4);
        }
        if (t3 == 1 && v4 < *(float *)((char *)a0 + 0x1ec)) {
            v4 = *(float *)((char *)a0 + 0x1ec);
        }
        if (!t3) {
            v1 = 1.0f - v4 / -96.0f;
        } else {
            v1 = *(float *)&gDBToLinearTable__4FMOD[192 - (int)(-2.0f * v4)];
        }
    }
    float t4 = (float)(*(unsigned char *)((char *)a0 + 0x240) * *(unsigned char *)((char *)a0 + 0x240)) / 16129.0f;
    float t5 = (float)(*(int *)((char *)*(void **)((char *)a0 + 0x268) + 0x2a4) * *(int *)((char *)*(void **)((char *)a0 + 0x268) + 0x2a4)) / 16129.0f;
    float t6 = (float)(*(int *)((char *)*(void **)((char *)a0 + 0x268) + 0x2ac) * *(int *)((char *)*(void **)((char *)a0 + 0x268) + 0x2ac)) / 16129.0f;
    if (*(float *)((char *)a0 + 0x1b8) >= *(float *)((char *)a0 + 0x1b4)) {
        v2 = 1.0f + *(float *)((char *)a0 + 0x24c) * (float)sin(*(float *)((char *)a0 + 0x1bc) * (6.2831855f * ((*(float *)((char *)a0 + 0x1b8) - *(float *)((char *)a0 + 0x1b4)) / 1000.0f)));
        if (v2 < 0.0f) {
            v2 = 0.0f;
        }
        if (v2 > 1.0f) {
            v2 = 1.0f;
        }
    }
    float t7 = v2 * (*(float *)((char *)a0 + 0x264) * (t6 * (t5 * (v1 * t4))));
    if (*(int *)((char *)a0 + 0x1e4) == 2 && t7 < 0.0009765625f) {
        stop__Q24FMOD19CodecMIDISubChannelFv(a0);
        return;
    }
    setVolume__Q24FMOD8ChannelIFfb((void *)((char *)a0 + 0x10), t7, false);
}
#endif

// 0x80662840, size 0x384, TODO: updatePitch__Q24FMOD19CodecMIDISubChannelFv
// 0x80662BD0, size 0x60, FMOD::CodecMIDISubChannel::updatePan
extern "C" int updatePan__Q24FMOD19CodecMIDISubChannelFv(void *a0) {
    setPan__Q24FMOD8ChannelIFfb((void *)((char *)a0 + 0x10), (float)*(int *)((char *)*(void **)((char *)a0 + 0x268) + 0x2a8) / 64.0f - 1.0f, true);
    return 0;
}

#ifdef NON_MATCHING
// 0x80662C30, size 0x228, FMOD::CodecMIDIChannel::getSound. Compiles, but does not match the original code.
extern "C" int getSound__Q24FMOD16CodecMIDIChannelFiPPQ24FMOD6SoundIPPQ24FMOD18CodecDLSInstrumentPiPiPiPbPiPiPPQ24FMOD19DLS_CONNECTIONBLOCK(void *a0, int a1, void **a2, void **a3, int *a4, int *a5, int *a6, bool *a7, int *a8, int *a9, void **a10) {
    void *t1 = *(void **)((char *)*(void **)*(void **)((char *)a0 + 0xc) + 0x2c90);
    int t2 = *(int *)((char *)t1 + 0xdc);
    int i;
    int v1;
    unsigned int i1;
    for (i = 0; i < t2; i++) {
        int t3 = *(int *)((char *)t1 + 0xe4) + i * 280;
        if ((unsigned int)*(int *)((char *)t3 + 0x104) == (unsigned int)*(int *)((char *)a0 + 0x284) && (unsigned int)*(int *)((char *)t3 + 0x108) == *(unsigned char *)((char *)a0 + 0x288)) {
            *a3 = (void *)t3;
            v1 = 0;
            int t4 = *(int *)((char *)t3 + 0x100);
            for (i1 = 0; i1 < t4; i1++) {
                int t5 = *(int *)((char *)t3 + 0x10c) + i1 * 68;
                if (a1 >= (*(xS68_1db0 **)((char *)t3 + 0x10c))[i1].x0 && a1 <= *(unsigned short *)((char *)t5 + 0x2)) {
                    v1 = *(int *)((char *)t5 + 0x38);
                    if (*(int *)((char *)t5 + 0xc)) {
                        *a4 = *(unsigned short *)((char *)t5 + 0x10);
                        *a5 = *(short *)((char *)(*(int *)((char *)t3 + 0x10c) + i1 * 68) + 0x12);
                        *a6 = *(int *)((char *)(*(int *)((char *)t3 + 0x10c) + i1 * 68) + 0x14);
                    } else if (v1 >= 0 && v1 < *(int *)((char *)t1 + 0xe8)) {
                        *a4 = *(unsigned short *)((char *)(*(int *)((char *)t1 + 0xf0) + v1 * 296) + 0x108);
                        *a5 = *(short *)((char *)(*(int *)((char *)t1 + 0xf0) + v1 * 296) + 0x10a);
                        *a6 = *(int *)((char *)(*(int *)((char *)t1 + 0xf0) + v1 * 296) + 0x10c);
                    } else {
                        *a4 = 60;
                        *a5 = 0;
                        *a6 = 0;
                    }
                    *a8 = *(unsigned short *)((char *)(*(int *)((char *)t3 + 0x10c) + i1 * 68) + 0xa);
                    *a9 = *(int *)((char *)(*(int *)((char *)t3 + 0x10c) + i1 * 68) + 0x3c);
                    *a10 = (void *)*(int *)((char *)(*(int *)((char *)t3 + 0x10c) + i1 * 68) + 0x40);
                    break;
                }
            }
            void *t6 = *(void **)((char *)*(void **)*(void **)((char *)a0 + 0xc) + 0x2c8c);
            int t7 = ((VObj_130_16_B535 *)t6)->f16(v1, a2);
            if (t7) {
                return t7;
            }
            if (*(int *)((char *)*(void **)*(void **)((char *)a0 + 0xc) + 0x2c94) && !*a2) {
                (*(unsigned char **)((char *)*(void **)*(void **)((char *)a0 + 0xc) + 0x2c94))[v1] = 1;
            }
            if (*(int *)((char *)t3 + 0x110) && *(int *)((char *)t3 + 0x114)) {
                *a9 = *(int *)((char *)t3 + 0x110);
                *a10 = (void *)*(int *)((char *)t3 + 0x114);
                break;
            }
            break;
        }
    }
    return 0;
}
#endif

#ifdef NON_MATCHING
// 0x80662E60, size 0x864, FMOD::CodecMIDIChannel::process. Compiles, but does not match the original code.
extern "C" int process__Q24FMOD16CodecMIDIChannelFUcbUcb(void *a0, unsigned char a1, bool a2, unsigned char a3, bool a4) {
    int tmp17;
    int tmp16;
    int tmp15;
    int tmp14;
    void *tmp13;
    void *tmp12;
    int tmp11;
    int tmp10;
    void *tmp9;
    float tmp8;
    unsigned char tmp7;
    unsigned char tmp6;
    bool tmp5;
    unsigned char tmp4;
    unsigned char tmp3;
    unsigned char tmp2;
    unsigned char tmp1;
    int v18 = 0;
    if (*(unsigned char *)((char *)a0 + 0x27c) == 10 && (unsigned int)*(int *)((char *)a0 + 0x284) != 0x80000000) {
        *(int *)((char *)a0 + 0x284) = 0x80000000;
    }
    switch (a1 & 240) {
    case 128: {
        if (a2) {
            tmp7 = a3;
            int t1 = *(int *)((char *)a0 + 0xc);
            if (!readByte__Q24FMOD14CodecMIDITrackFPUc((void *)t1, (unsigned char *)((char *)a0 + 0x27d)) && !a4) {
                void *v19 = *(void **)((char *)a0 + 0x10);
                while (v19 != (void *)((char *)a0 + 0x10)) {
                    void *v20;
                    if (tmp7 == *(int *)((char *)v19 + 0x230)) {
                        *(unsigned char *)((char *)v19 + 0x258) = 1;
                        *(int *)((char *)v19 + 0x230) = -1;
                        v20 = (void *)-1;
                    } else {
                        v20 = (void *)((char *)a0 + 0x10);
                    }
                    v19 = *(void **)v19;
                }
            }
        } else {
            int t2 = *(int *)((char *)a0 + 0xc);
            if (!readByte__Q24FMOD14CodecMIDITrackFPUc((void *)t2, &tmp7)) {
                int t3 = *(int *)((char *)a0 + 0xc);
                if (!readByte__Q24FMOD14CodecMIDITrackFPUc((void *)t3, (unsigned char *)((char *)a0 + 0x27d)) && !a4) {
                    void *v21 = *(void **)((char *)a0 + 0x10);
                    while (v21 != (void *)((char *)a0 + 0x10)) {
                        void *v22;
                        if (tmp7 == *(int *)((char *)v21 + 0x230)) {
                            *(unsigned char *)((char *)v21 + 0x258) = 1;
                            *(int *)((char *)v21 + 0x230) = -1;
                            v22 = (void *)-1;
                        } else {
                            v22 = (void *)((char *)a0 + 0x10);
                        }
                        v21 = *(void **)v21;
                    }
                }
            }
        }
        break;
    }
    case 144: {
        tmp17 = 0;
        int v23 = 0;
        tmp16 = 0;
        tmp15 = 0;
        tmp14 = 0;
        tmp5 = false;
        tmp13 = 0;
        tmp12 = 0;
        tmp11 = 0;
        tmp10 = 0;
        void *v25;
        void *v26;
        int v27;
        float v28;
        void *v29;
        void *v30;
        float v31;
        if (a2) {
            tmp6 = a3;
            int t4 = *(int *)((char *)a0 + 0xc);
            if (!readByte__Q24FMOD14CodecMIDITrackFPUc((void *)t4, (unsigned char *)((char *)a0 + 0x27e))) {
                unsigned char t5 = tmp6;
                if (!a4 && !getSound__Q24FMOD16CodecMIDIChannelFiPPQ24FMOD6SoundIPPQ24FMOD18CodecDLSInstrumentPiPiPiPbPiPiPPQ24FMOD19DLS_CONNECTIONBLOCK(a0, t5, &tmp13, &tmp12, &tmp17, &tmp16, &tmp15, &tmp5, &tmp14, &tmp11, (void **)&tmp10) && tmp13) {
                    if (!tmp5 && !*(unsigned char *)((char *)a0 + 0x27e)) {
                        void *v24 = *(void **)((char *)a0 + 0x10);
                        while (v24 != (void *)((char *)a0 + 0x10)) {
                            if (tmp6 == *(int *)((char *)v24 + 0x230)) {
                                *(unsigned char *)((char *)v24 + 0x258) = 1;
                                v23 = 1;
                                *(int *)((char *)v24 + 0x230) = -1;
                                break;
                            }
                            v24 = *(void **)v24;
                        }
                        if (!v23) {
                            if (*(unsigned char *)((char *)a0 + 0x27e)) {
                                v25 = *(void **)((char *)a0 + 0x10);
                                while (v25 != (void *)((char *)a0 + 0x10)) {
                                    int t6 = tmp14;
                                    void *t7 = *(void **)v25;
                                    if (t6 && t6 == *(int *)((char *)v25 + 0x260)) {
                                        stop__Q24FMOD19CodecMIDISubChannelFv(v25);
                                    }
                                    v25 = t7;
                                }
                                v26 = *(void **)*(void **)((char *)a0 + 0xc);
                                if ((unsigned int)*(int *)((char *)v26 + 0x2c98) == (unsigned int)((char *)v26 + 0x2c98) && (unsigned int)*(int *)((char *)v26 + 0x2c9c) == (unsigned int)((char *)v26 + 0x2c98)) {
                                    v27 = 1;
                                } else {
                                    v27 = 0;
                                }
                                if (v27) {
                                    v28 = 9999.0f;
                                    v29 = 0;
                                    v30 = 0;
                                    v31 = v28;
                                    void *v33 = v26;
                                    for (int v32 = 0; v32 < 16; v32++) {
                                        void *v34 = ((xS688_c546 *)v33)[v32].x15c;
                                        while (v34 != (void *)((char *)&((xE688 *)((char *)(v26 = (void *)*(int *)*(void **)((char *)a0 + 0xc)) + 0x15c))[v32])) {
                                            getVolume__Q24FMOD8ChannelIFPf((void *)((char *)v34 + 0x10), &tmp8);
                                            if (*(int *)((char *)v34 + 0x1e4) == 2 && tmp8 < v31) {
                                                v31 = tmp8;
                                                v29 = v34;
                                            }
                                            float t9 = tmp8;
                                            if (t9 < v28) {
                                                v28 = t9;
                                                v30 = v34;
                                            }
                                            v34 = *(void **)v34;
                                        }
                                        v33 = v26;
                                    }
                                    if (v29) {
                                        stop__Q24FMOD19CodecMIDISubChannelFv(v29);
                                    } else {
                                        stop__Q24FMOD19CodecMIDISubChannelFv(v30);
                                    }
                                }
                                void *t10 = *(void **)((char *)*(void **)*(void **)((char *)a0 + 0xc) + 0x2c98);
                                removeNode__Q24FMOD14LinkedListNodeFv(t10);
                                addAfter__Q24FMOD14LinkedListNodeFPQ24FMOD14LinkedListNode(t10, (void *)((char *)a0 + 0x10));
                                *(int *)((char *)t10 + 0x230) = tmp6;
                                *(void **)((char *)t10 + 0x268) = a0;
                                *(void **)((char *)t10 + 0x234) = tmp13;
                                *(unsigned char *)((char *)t10 + 0x238) = tmp6;
                                *(unsigned char *)((char *)t10 + 0x239) = tmp17;
                                *(int *)((char *)t10 + 0x23c) = tmp16;
                                *(unsigned char *)((char *)t10 + 0x240) = *(unsigned char *)((char *)a0 + 0x27e);
                                *(void **)((char *)t10 + 0x1b0) = tmp12;
                                *(int *)((char *)t10 + 0x260) = tmp14;
                                float t11 = (float)tmp15 / 1.31072e+07f;
                                *(float *)((char *)t10 + 0x264) = (float)pow(10.0, t11);
                                *(int *)((char *)t10 + 0x244) = tmp11;
                                *(int *)((char *)t10 + 0x248) = tmp10;
                                int t12 = setUpArticulators__Q24FMOD19CodecMIDISubChannelFv(t10);
                                if (t12) {
                                    return t12;
                                }
                                int t13 = *(int *)((char *)*(void **)*(void **)((char *)a0 + 0xc) + 0xe0);
                                if (!allocateChannel__Q24FMOD11ChannelPoolFPPQ24FMOD11ChannelRealiiPib((void *)t13, &tmp9, -1, 1, 0, false)) {
                                    *(void **)((char *)t10 + 0x40) = tmp9;
                                    void *t14 = tmp13;
                                    int t15 = play__Q24FMOD8ChannelIFPQ24FMOD6SoundIbbb((void *)((char *)t10 + 0x10), t14, true, true, false);
                                    if (t15) {
                                        return t15;
                                    }
                                    int t16 = updatePitch__Q24FMOD19CodecMIDISubChannelFv(t10);
                                    if (t16) {
                                        return t16;
                                    }
                                    int t17 = updateVolume__Q24FMOD19CodecMIDISubChannelFv(t10);
                                    if (t17) {
                                        return t17;
                                    }
                                    int t18 = updatePan__Q24FMOD19CodecMIDISubChannelFv(t10);
                                    if (t18) {
                                        return t18;
                                    }
                                    setPaused__Q24FMOD8ChannelIFb((void *)((char *)t10 + 0x10), false);
                                } else {
                                    printf("ran out of FMOD channels?\??\??\n");
                                }
                            }
                        }
                    } else if (*(unsigned char *)((char *)a0 + 0x27e)) {
                        v25 = *(void **)((char *)a0 + 0x10);
                        while (v25 != (void *)((char *)a0 + 0x10)) {
                            int t19 = tmp14;
                            void *t20 = *(void **)v25;
                            if (t19 && t19 == *(int *)((char *)v25 + 0x260)) {
                                stop__Q24FMOD19CodecMIDISubChannelFv(v25);
                            }
                            v25 = t20;
                        }
                        v26 = *(void **)*(void **)((char *)a0 + 0xc);
                        if ((unsigned int)*(int *)((char *)v26 + 0x2c98) == (unsigned int)((char *)v26 + 0x2c98) && (unsigned int)*(int *)((char *)v26 + 0x2c9c) == (unsigned int)((char *)v26 + 0x2c98)) {
                            v27 = 1;
                        } else {
                            v27 = 0;
                        }
                        if (v27) {
                            v28 = 9999.0f;
                            v29 = 0;
                            v30 = 0;
                            v31 = v28;
                            void *v36 = v26;
                            for (int v35 = 0; v35 < 16; v35++) {
                                void *v37 = ((xS688_c546 *)v36)[v35].x15c;
                                while (v37 != (void *)((char *)&((xE688 *)((char *)(v26 = (void *)*(int *)*(void **)((char *)a0 + 0xc)) + 0x15c))[v35])) {
                                    getVolume__Q24FMOD8ChannelIFPf((void *)((char *)v37 + 0x10), &tmp8);
                                    if (*(int *)((char *)v37 + 0x1e4) == 2 && tmp8 < v31) {
                                        v31 = tmp8;
                                        v29 = v37;
                                    }
                                    float t22 = tmp8;
                                    if (t22 < v28) {
                                        v28 = t22;
                                        v30 = v37;
                                    }
                                    v37 = *(void **)v37;
                                }
                                v36 = v26;
                            }
                            if (v29) {
                                stop__Q24FMOD19CodecMIDISubChannelFv(v29);
                            } else {
                                stop__Q24FMOD19CodecMIDISubChannelFv(v30);
                            }
                        }
                        void *t23 = *(void **)((char *)*(void **)*(void **)((char *)a0 + 0xc) + 0x2c98);
                        removeNode__Q24FMOD14LinkedListNodeFv(t23);
                        addAfter__Q24FMOD14LinkedListNodeFPQ24FMOD14LinkedListNode(t23, (void *)((char *)a0 + 0x10));
                        *(int *)((char *)t23 + 0x230) = tmp6;
                        *(void **)((char *)t23 + 0x268) = a0;
                        *(void **)((char *)t23 + 0x234) = tmp13;
                        *(unsigned char *)((char *)t23 + 0x238) = tmp6;
                        *(unsigned char *)((char *)t23 + 0x239) = tmp17;
                        *(int *)((char *)t23 + 0x23c) = tmp16;
                        *(unsigned char *)((char *)t23 + 0x240) = *(unsigned char *)((char *)a0 + 0x27e);
                        *(void **)((char *)t23 + 0x1b0) = tmp12;
                        *(int *)((char *)t23 + 0x260) = tmp14;
                        float t24 = (float)tmp15 / 1.31072e+07f;
                        *(float *)((char *)t23 + 0x264) = (float)pow(10.0, t24);
                        *(int *)((char *)t23 + 0x244) = tmp11;
                        *(int *)((char *)t23 + 0x248) = tmp10;
                        int t25 = setUpArticulators__Q24FMOD19CodecMIDISubChannelFv(t23);
                        if (t25) {
                            return t25;
                        }
                        int t26 = *(int *)((char *)*(void **)*(void **)((char *)a0 + 0xc) + 0xe0);
                        if (!allocateChannel__Q24FMOD11ChannelPoolFPPQ24FMOD11ChannelRealiiPib((void *)t26, &tmp9, -1, 1, 0, false)) {
                            *(void **)((char *)t23 + 0x40) = tmp9;
                            void *t27 = tmp13;
                            int t28 = play__Q24FMOD8ChannelIFPQ24FMOD6SoundIbbb((void *)((char *)t23 + 0x10), t27, true, true, false);
                            if (t28) {
                                return t28;
                            }
                            int t29 = updatePitch__Q24FMOD19CodecMIDISubChannelFv(t23);
                            if (t29) {
                                return t29;
                            }
                            int t30 = updateVolume__Q24FMOD19CodecMIDISubChannelFv(t23);
                            if (t30) {
                                return t30;
                            }
                            int t31 = updatePan__Q24FMOD19CodecMIDISubChannelFv(t23);
                            if (t31) {
                                return t31;
                            }
                            setPaused__Q24FMOD8ChannelIFb((void *)((char *)t23 + 0x10), false);
                        } else {
                            printf("ran out of FMOD channels?\??\??\n");
                        }
                    }
                }
            }
        } else {
            int t32 = *(int *)((char *)a0 + 0xc);
            if (!readByte__Q24FMOD14CodecMIDITrackFPUc((void *)t32, &tmp6)) {
                int t33 = *(int *)((char *)a0 + 0xc);
                if (!readByte__Q24FMOD14CodecMIDITrackFPUc((void *)t33, (unsigned char *)((char *)a0 + 0x27e))) {
                    unsigned char t34 = tmp6;
                    if (!a4 && !getSound__Q24FMOD16CodecMIDIChannelFiPPQ24FMOD6SoundIPPQ24FMOD18CodecDLSInstrumentPiPiPiPbPiPiPPQ24FMOD19DLS_CONNECTIONBLOCK(a0, t34, &tmp13, &tmp12, &tmp17, &tmp16, &tmp15, &tmp5, &tmp14, &tmp11, (void **)&tmp10) && tmp13) {
                        if (!tmp5 && !*(unsigned char *)((char *)a0 + 0x27e)) {
                            void *v38 = *(void **)((char *)a0 + 0x10);
                            while (v38 != (void *)((char *)a0 + 0x10)) {
                                if (tmp6 == *(int *)((char *)v38 + 0x230)) {
                                    *(unsigned char *)((char *)v38 + 0x258) = 1;
                                    v23 = 1;
                                    *(int *)((char *)v38 + 0x230) = -1;
                                    break;
                                }
                                v38 = *(void **)v38;
                            }
                            if (!v23) {
                                if (*(unsigned char *)((char *)a0 + 0x27e)) {
                                    v25 = *(void **)((char *)a0 + 0x10);
                                    while (v25 != (void *)((char *)a0 + 0x10)) {
                                        int t35 = tmp14;
                                        void *t36 = *(void **)v25;
                                        if (t35 && t35 == *(int *)((char *)v25 + 0x260)) {
                                            stop__Q24FMOD19CodecMIDISubChannelFv(v25);
                                        }
                                        v25 = t36;
                                    }
                                    v26 = *(void **)*(void **)((char *)a0 + 0xc);
                                    if ((unsigned int)*(int *)((char *)v26 + 0x2c98) == (unsigned int)((char *)v26 + 0x2c98) && (unsigned int)*(int *)((char *)v26 + 0x2c9c) == (unsigned int)((char *)v26 + 0x2c98)) {
                                        v27 = 1;
                                    } else {
                                        v27 = 0;
                                    }
                                    if (v27) {
                                        v28 = 9999.0f;
                                        v29 = 0;
                                        v30 = 0;
                                        v31 = v28;
                                        void *v40 = v26;
                                        for (int v39 = 0; v39 < 16; v39++) {
                                            void *v41 = ((xS688_c546 *)v40)[v39].x15c;
                                            while (v41 != (void *)((char *)&((xE688 *)((char *)(v26 = (void *)*(int *)*(void **)((char *)a0 + 0xc)) + 0x15c))[v39])) {
                                                getVolume__Q24FMOD8ChannelIFPf((void *)((char *)v41 + 0x10), &tmp8);
                                                if (*(int *)((char *)v41 + 0x1e4) == 2 && tmp8 < v31) {
                                                    v31 = tmp8;
                                                    v29 = v41;
                                                }
                                                float t38 = tmp8;
                                                if (t38 < v28) {
                                                    v28 = t38;
                                                    v30 = v41;
                                                }
                                                v41 = *(void **)v41;
                                            }
                                            v40 = v26;
                                        }
                                        if (v29) {
                                            stop__Q24FMOD19CodecMIDISubChannelFv(v29);
                                        } else {
                                            stop__Q24FMOD19CodecMIDISubChannelFv(v30);
                                        }
                                    }
                                    void *t39 = *(void **)((char *)*(void **)*(void **)((char *)a0 + 0xc) + 0x2c98);
                                    removeNode__Q24FMOD14LinkedListNodeFv(t39);
                                    addAfter__Q24FMOD14LinkedListNodeFPQ24FMOD14LinkedListNode(t39, (void *)((char *)a0 + 0x10));
                                    *(int *)((char *)t39 + 0x230) = tmp6;
                                    *(void **)((char *)t39 + 0x268) = a0;
                                    *(void **)((char *)t39 + 0x234) = tmp13;
                                    *(unsigned char *)((char *)t39 + 0x238) = tmp6;
                                    *(unsigned char *)((char *)t39 + 0x239) = tmp17;
                                    *(int *)((char *)t39 + 0x23c) = tmp16;
                                    *(unsigned char *)((char *)t39 + 0x240) = *(unsigned char *)((char *)a0 + 0x27e);
                                    *(void **)((char *)t39 + 0x1b0) = tmp12;
                                    *(int *)((char *)t39 + 0x260) = tmp14;
                                    float t40 = (float)tmp15 / 1.31072e+07f;
                                    *(float *)((char *)t39 + 0x264) = (float)pow(10.0, t40);
                                    *(int *)((char *)t39 + 0x244) = tmp11;
                                    *(int *)((char *)t39 + 0x248) = tmp10;
                                    int t41 = setUpArticulators__Q24FMOD19CodecMIDISubChannelFv(t39);
                                    if (t41) {
                                        return t41;
                                    }
                                    int t42 = *(int *)((char *)*(void **)*(void **)((char *)a0 + 0xc) + 0xe0);
                                    if (!allocateChannel__Q24FMOD11ChannelPoolFPPQ24FMOD11ChannelRealiiPib((void *)t42, &tmp9, -1, 1, 0, false)) {
                                        *(void **)((char *)t39 + 0x40) = tmp9;
                                        void *t43 = tmp13;
                                        int t44 = play__Q24FMOD8ChannelIFPQ24FMOD6SoundIbbb((void *)((char *)t39 + 0x10), t43, true, true, false);
                                        if (t44) {
                                            return t44;
                                        }
                                        int t45 = updatePitch__Q24FMOD19CodecMIDISubChannelFv(t39);
                                        if (t45) {
                                            return t45;
                                        }
                                        int t46 = updateVolume__Q24FMOD19CodecMIDISubChannelFv(t39);
                                        if (t46) {
                                            return t46;
                                        }
                                        int t47 = updatePan__Q24FMOD19CodecMIDISubChannelFv(t39);
                                        if (t47) {
                                            return t47;
                                        }
                                        setPaused__Q24FMOD8ChannelIFb((void *)((char *)t39 + 0x10), false);
                                    } else {
                                        printf("ran out of FMOD channels?\??\??\n");
                                    }
                                }
                            }
                        } else if (*(unsigned char *)((char *)a0 + 0x27e)) {
                            v25 = *(void **)((char *)a0 + 0x10);
                            while (v25 != (void *)((char *)a0 + 0x10)) {
                                int t48 = tmp14;
                                void *t49 = *(void **)v25;
                                if (t48 && t48 == *(int *)((char *)v25 + 0x260)) {
                                    stop__Q24FMOD19CodecMIDISubChannelFv(v25);
                                }
                                v25 = t49;
                            }
                            v26 = *(void **)*(void **)((char *)a0 + 0xc);
                            if ((unsigned int)*(int *)((char *)v26 + 0x2c98) == (unsigned int)((char *)v26 + 0x2c98) && (unsigned int)*(int *)((char *)v26 + 0x2c9c) == (unsigned int)((char *)v26 + 0x2c98)) {
                                v27 = 1;
                            } else {
                                v27 = 0;
                            }
                            if (v27) {
                                v28 = 9999.0f;
                                v29 = 0;
                                v30 = 0;
                                v31 = v28;
                                void *v43 = v26;
                                for (int v42 = 0; v42 < 16; v42++) {
                                    void *v44 = ((xS688_c546 *)v43)[v42].x15c;
                                    while (v44 != (void *)((char *)&((xE688 *)((char *)(v26 = (void *)*(int *)*(void **)((char *)a0 + 0xc)) + 0x15c))[v42])) {
                                        getVolume__Q24FMOD8ChannelIFPf((void *)((char *)v44 + 0x10), &tmp8);
                                        if (*(int *)((char *)v44 + 0x1e4) == 2 && tmp8 < v31) {
                                            v31 = tmp8;
                                            v29 = v44;
                                        }
                                        float t51 = tmp8;
                                        if (t51 < v28) {
                                            v28 = t51;
                                            v30 = v44;
                                        }
                                        v44 = *(void **)v44;
                                    }
                                    v43 = v26;
                                }
                                if (v29) {
                                    stop__Q24FMOD19CodecMIDISubChannelFv(v29);
                                } else {
                                    stop__Q24FMOD19CodecMIDISubChannelFv(v30);
                                }
                            }
                            void *t52 = *(void **)((char *)*(void **)*(void **)((char *)a0 + 0xc) + 0x2c98);
                            removeNode__Q24FMOD14LinkedListNodeFv(t52);
                            addAfter__Q24FMOD14LinkedListNodeFPQ24FMOD14LinkedListNode(t52, (void *)((char *)a0 + 0x10));
                            *(int *)((char *)t52 + 0x230) = tmp6;
                            *(void **)((char *)t52 + 0x268) = a0;
                            *(void **)((char *)t52 + 0x234) = tmp13;
                            *(unsigned char *)((char *)t52 + 0x238) = tmp6;
                            *(unsigned char *)((char *)t52 + 0x239) = tmp17;
                            *(int *)((char *)t52 + 0x23c) = tmp16;
                            *(unsigned char *)((char *)t52 + 0x240) = *(unsigned char *)((char *)a0 + 0x27e);
                            *(void **)((char *)t52 + 0x1b0) = tmp12;
                            *(int *)((char *)t52 + 0x260) = tmp14;
                            float t53 = (float)tmp15 / 1.31072e+07f;
                            *(float *)((char *)t52 + 0x264) = (float)pow(10.0, t53);
                            *(int *)((char *)t52 + 0x244) = tmp11;
                            *(int *)((char *)t52 + 0x248) = tmp10;
                            int t54 = setUpArticulators__Q24FMOD19CodecMIDISubChannelFv(t52);
                            if (t54) {
                                return t54;
                            }
                            int t55 = *(int *)((char *)*(void **)*(void **)((char *)a0 + 0xc) + 0xe0);
                            if (!allocateChannel__Q24FMOD11ChannelPoolFPPQ24FMOD11ChannelRealiiPib((void *)t55, &tmp9, -1, 1, 0, false)) {
                                *(void **)((char *)t52 + 0x40) = tmp9;
                                void *t56 = tmp13;
                                int t57 = play__Q24FMOD8ChannelIFPQ24FMOD6SoundIbbb((void *)((char *)t52 + 0x10), t56, true, true, false);
                                if (t57) {
                                    return t57;
                                }
                                int t58 = updatePitch__Q24FMOD19CodecMIDISubChannelFv(t52);
                                if (t58) {
                                    return t58;
                                }
                                int t59 = updateVolume__Q24FMOD19CodecMIDISubChannelFv(t52);
                                if (t59) {
                                    return t59;
                                }
                                int t60 = updatePan__Q24FMOD19CodecMIDISubChannelFv(t52);
                                if (t60) {
                                    return t60;
                                }
                                setPaused__Q24FMOD8ChannelIFb((void *)((char *)t52 + 0x10), false);
                            } else {
                                printf("ran out of FMOD channels?\??\??\n");
                            }
                        }
                    }
                }
            }
        }
        break;
    }
    case 160: {
        if (a2) {
            *(unsigned char *)((char *)a0 + 0x27f) = a3;
            readByte__Q24FMOD14CodecMIDITrackFPUc((void *)*(int *)((char *)a0 + 0xc), (unsigned char *)((char *)a0 + 0x280));
        } else {
            int t61 = *(int *)((char *)a0 + 0xc);
            if (!readByte__Q24FMOD14CodecMIDITrackFPUc((void *)t61, (unsigned char *)((char *)a0 + 0x27f))) {
                readByte__Q24FMOD14CodecMIDITrackFPUc((void *)*(int *)((char *)a0 + 0xc), (unsigned char *)((char *)a0 + 0x280));
            }
        }
        break;
    }
    case 176: {
        if (a2) {
            tmp4 = a3;
            int t62 = *(int *)((char *)a0 + 0xc);
            if (!readByte__Q24FMOD14CodecMIDITrackFPUc((void *)t62, &tmp3)) {
                switch ((int)tmp4) {
                case 0: {
                    if (*(unsigned char *)((char *)a0 + 0x27c) != 10) {
                        *(int *)((char *)a0 + 0x284) = tmp3 << 8;
                    }
                    v18 = 1;
                    break;
                }
                case 1:
                    *(int *)((char *)a0 + 0x2a0) |= tmp3;
                    break;
                case 6:
                    if (!*(int *)((char *)a0 + 0x28c)) {
                        *(int *)((char *)a0 + 0x298) = tmp3 << 8;
                    }
                    break;
                case 7:
                    *(int *)((char *)a0 + 0x2a4) = tmp3;
                    break;
                case 10:
                    *(int *)((char *)a0 + 0x2a8) = tmp3;
                    break;
                case 11:
                    *(int *)((char *)a0 + 0x2ac) = tmp3;
                    break;
                case 32: {
                    v18 = 1;
                    *(int *)((char *)a0 + 0x284) |= tmp3;
                    break;
                }
                case 38:
                    if (!*(int *)((char *)a0 + 0x28c)) {
                        *(int *)((char *)a0 + 0x298) |= tmp3;
                    }
                    break;
                case 64:
                    if (!tmp3) {
                        *(unsigned char *)((char *)a0 + 0x29c) = 0;
                    } else {
                        *(unsigned char *)((char *)a0 + 0x29c) = 1;
                    }
                    break;
                case 100:
                    *(int *)((char *)a0 + 0x28c) |= tmp3;
                    break;
                case 101:
                    *(int *)((char *)a0 + 0x28c) = tmp3 << 8;
                    break;
                }
            }
        } else {
            int t63 = *(int *)((char *)a0 + 0xc);
            if (!readByte__Q24FMOD14CodecMIDITrackFPUc((void *)t63, &tmp4)) {
                int t64 = *(int *)((char *)a0 + 0xc);
                if (!readByte__Q24FMOD14CodecMIDITrackFPUc((void *)t64, &tmp3)) {
                    switch ((int)tmp4) {
                    case 0: {
                        if (*(unsigned char *)((char *)a0 + 0x27c) != 10) {
                            *(int *)((char *)a0 + 0x284) = tmp3 << 8;
                        }
                        v18 = 1;
                        break;
                    }
                    case 1: {
                        int t65 = *(int *)((char *)a0 + 0x2a0);
                        *(int *)((char *)a0 + 0x2a0) |= tmp3;
                        break;
                    }
                    case 6: {
                        int t66 = *(int *)((char *)a0 + 0x28c);
                        if (!t66) {
                            *(int *)((char *)a0 + 0x298) = tmp3 << 8;
                        }
                        break;
                    }
                    case 7:
                        *(int *)((char *)a0 + 0x2a4) = tmp3;
                        break;
                    case 10:
                        *(int *)((char *)a0 + 0x2a8) = tmp3;
                        break;
                    case 11:
                        *(int *)((char *)a0 + 0x2ac) = tmp3;
                        break;
                    case 32: {
                        int t67 = *(int *)((char *)a0 + 0x284);
                        v18 = 1;
                        *(int *)((char *)a0 + 0x284) |= tmp3;
                        break;
                    }
                    case 38: {
                        int t68 = *(int *)((char *)a0 + 0x28c);
                        if (!t68) {
                            int t69 = *(int *)((char *)a0 + 0x298);
                            *(int *)((char *)a0 + 0x298) |= tmp3;
                        }
                        break;
                    }
                    case 64:
                        if (!tmp3) {
                            *(unsigned char *)((char *)a0 + 0x29c) = 0;
                        } else {
                            *(unsigned char *)((char *)a0 + 0x29c) = 1;
                        }
                        break;
                    case 100: {
                        int t70 = *(int *)((char *)a0 + 0x28c);
                        *(int *)((char *)a0 + 0x28c) |= tmp3;
                        break;
                    }
                    case 101:
                        *(int *)((char *)a0 + 0x28c) = tmp3 << 8;
                        break;
                    }
                }
            }
        }
        break;
    }
    case 192: {
        int v45;
        if (a2) {
            *(unsigned char *)((char *)a0 + 0x288) = a3;
            if (*(unsigned char *)((char *)a0 + 0x27c) == 10) {
                v45 = 0;
                int i;
                for (i = 0; i < *(int *)((char *)*(void **)((char *)*(void **)*(void **)((char *)a0 + 0xc) + 0x2c90) + 0xdc); i++) {
                    int t71 = *(int *)((char *)*(void **)((char *)*(void **)*(void **)((char *)a0 + 0xc) + 0x2c90) + 0xe4) + i * 280;
                    if ((unsigned int)*(int *)((char *)t71 + 0x104) == (unsigned int)*(int *)((char *)a0 + 0x284) && (unsigned int)*(int *)((char *)t71 + 0x108) == *(unsigned char *)((char *)a0 + 0x288)) {
                        v45 = 1;
                    }
                }
                if (!v45) {
                    *(unsigned char *)((char *)a0 + 0x288) = 0;
                }
            }
        } else {
            int t72 = *(int *)((char *)a0 + 0xc);
            if (!readByte__Q24FMOD14CodecMIDITrackFPUc((void *)t72, (unsigned char *)((char *)a0 + 0x288))) {
                if (*(unsigned char *)((char *)a0 + 0x27c) == 10) {
                    v45 = 0;
                    int i1;
                    for (i1 = 0; i1 < *(int *)((char *)*(void **)((char *)*(void **)*(void **)((char *)a0 + 0xc) + 0x2c90) + 0xdc); i1++) {
                        int t73 = *(int *)((char *)*(void **)((char *)*(void **)*(void **)((char *)a0 + 0xc) + 0x2c90) + 0xe4) + i1 * 280;
                        if ((unsigned int)*(int *)((char *)t73 + 0x104) == (unsigned int)*(int *)((char *)a0 + 0x284) && (unsigned int)*(int *)((char *)t73 + 0x108) == *(unsigned char *)((char *)a0 + 0x288)) {
                            v45 = 1;
                        }
                    }
                    if (!v45) {
                        *(unsigned char *)((char *)a0 + 0x288) = 0;
                    }
                }
            }
        }
        break;
    }
    case 208:
        if (a2) {
            *(unsigned char *)((char *)a0 + 0x290) = a3;
        } else {
            readByte__Q24FMOD14CodecMIDITrackFPUc((void *)*(int *)((char *)a0 + 0xc), (unsigned char *)((char *)a0 + 0x290));
        }
        break;
    case 224: {
        if (a2) {
            tmp1 = a3;
            int t74 = *(int *)((char *)a0 + 0xc);
            if (!readByte__Q24FMOD14CodecMIDITrackFPUc((void *)t74, &tmp2)) {
                *(int *)((char *)a0 + 0x294) = ((tmp2 - 64) << 7) | tmp1;
            }
        } else {
            int t75 = *(int *)((char *)a0 + 0xc);
            if (!readByte__Q24FMOD14CodecMIDITrackFPUc((void *)t75, &tmp1)) {
                int t76 = *(int *)((char *)a0 + 0xc);
                if (!readByte__Q24FMOD14CodecMIDITrackFPUc((void *)t76, &tmp2)) {
                    *(int *)((char *)a0 + 0x294) = ((tmp2 - 64) << 7) | tmp1;
                }
            }
        }
        break;
    }
    }
    if (v18 && *(int *)((char *)a0 + 0x284)) {
        int v46 = 0;
        int i2;
        for (i2 = 0; i2 < *(int *)((char *)*(void **)((char *)*(void **)*(void **)((char *)a0 + 0xc) + 0x2c90) + 0xdc); i2++) {
            int t77 = *(int *)((char *)*(void **)((char *)*(void **)*(void **)((char *)a0 + 0xc) + 0x2c90) + 0xe4) + i2 * 280;
            if ((unsigned int)*(int *)((char *)t77 + 0x104) == (unsigned int)*(int *)((char *)a0 + 0x284) && (unsigned int)*(int *)((char *)t77 + 0x108) == *(unsigned char *)((char *)a0 + 0x288)) {
                v46 = 1;
            }
        }
        if (!v46) {
            *(int *)((char *)a0 + 0x284) = 0;
        }
    }
    return 0;
}
#endif

// 0x806636D0, size 0xBC, FMOD::CodecMIDIChannel::update
extern "C" int update__Q24FMOD16CodecMIDIChannelFv(void *a0) {
    void *v1 = *(void **)((char *)a0 + 0x10);
    char *t2 = (char *)a0;
    while (v1 != (void *)(t2 + 0x10)) {
        void *t1 = *(void **)v1;
        if (*(int *)((char *)v1 + 0x1b0)) {
            updateVolume__Q24FMOD19CodecMIDISubChannelFv(v1);
            void **t3 = (void **)(t2 + 0xc);
            *(float *)((char *)v1 + 0x1e8) += *(float *)((char *)*(void **)*t3 + 0x2c88);
            updatePitch__Q24FMOD19CodecMIDISubChannelFv(v1);
            *(float *)((char *)v1 + 0x220) += *(float *)((char *)*(void **)*t3 + 0x2c88);
            updatePan__Q24FMOD19CodecMIDISubChannelFv(v1);
            *(float *)((char *)v1 + 0x1b8) += *(float *)((char *)*(void **)*t3 + 0x2c88);
        }
        v1 = t1;
    }
    return 0;
}

#ifdef NON_MATCHING
// 0x80663790, size 0x8C, FMOD::CodecMIDITrack::readVarLen. Compiles, but does not match the original code.
extern "C" int readVarLen__Q24FMOD14CodecMIDITrackFPUi(void *a0, unsigned int *a1) {
    int t1 = *(int *)((char *)a0 + 0x8);
    if ((unsigned int)t1 >= *(int *)((char *)a0 + 0xc)) {
        *(unsigned char *)((char *)a0 + 0x1c) = 1;
        return 22;
    }
    (*(int *)((char *)a0 + 0x8))++;
    int v2;
    if ((*(unsigned char **)((char *)a0 + 0x4))[t1] & 128) {
        int v1 = (*(unsigned char **)((char *)a0 + 0x4))[t1] & 127;
        int t2;
        do {
            t2 = *(int *)((char *)a0 + 0x8);
            if ((unsigned int)t2 >= *(int *)((char *)a0 + 0xc)) {
                *(unsigned char *)((char *)a0 + 0x1c) = 1;
                return 22;
            }
            (*(int *)((char *)a0 + 0x8))++;
            v1 = (v1 << 7) + ((*(unsigned char **)((char *)a0 + 0x4))[t2] & 127);
        } while ((*(unsigned char **)((char *)a0 + 0x4))[t2] & 128);
        v2 = v1;
    } else {
        v2 = (*(unsigned char **)((char *)a0 + 0x4))[t1];
    }
    *a1 = v2;
    return 0;
}
#endif

#ifdef NON_MATCHING
// 0x80663820, size 0x3C, FMOD::CodecMIDITrack::readByte. Compiles, but does not match the original code.
extern "C" int readByte__Q24FMOD14CodecMIDITrackFPUc(void *a0, unsigned char *a1) {
    if ((unsigned int)*(int *)((char *)a0 + 0x8) >= *(int *)((char *)a0 + 0xc)) {
        *(unsigned char *)((char *)a0 + 0x1c) = 1;
        return 22;
    }
    int t1 = *(int *)((char *)a0 + 0x8) + 1;
    *a1 = (*(unsigned char **)((char *)a0 + 0x4))[*(int *)((char *)a0 + 0x8)];
    *(int *)((char *)a0 + 0x8) = t1;
    return 0;
}
#endif

// 0x80663860, size 0x90, FMOD::CodecMIDITrack::read
extern "C" int read__Q24FMOD14CodecMIDITrackFPvi(void *a0, void *a1, int a2) {
    int v1 = a2;
    if ((unsigned int)*(int *)((char *)a0 + 0x8) >= *(int *)((char *)a0 + 0xc)) {
        *(unsigned char *)((char *)a0 + 0x1c) = 1;
        return 22;
    }
    if ((unsigned int)(*(int *)((char *)a0 + 0x8) + a2) > *(int *)((char *)a0 + 0xc)) {
        v1 = *(int *)((char *)a0 + 0xc) - *(int *)((char *)a0 + 0x8);
    }
    if (a1) {
        memcpy(a1, (const void *)(*(int *)((char *)a0 + 0x4) + *(int *)((char *)a0 + 0x8)), v1);
    }
    *(int *)((char *)a0 + 0x8) += v1;
    return 0;
}

// 0x806638F0, size 0xE0, FMOD::CodecMIDITrack::addTag
extern "C" int addTag__Q24FMOD14CodecMIDITrackFPCcib(void *a0, const char *a1, int a2, bool a3) {
    if (!a3) {
        return read__Q24FMOD14CodecMIDITrackFPvi(a0, 0, a2);
    }
    int t2 = calloc__Q24FMOD7MemPoolFiPCciUi((FMOD::MemPool *)*(int *)((char *)gGlobal__4FMOD + 0x4), a2, "fmod_codec_midi.cpp", 2368, 0);
    if (!t2) {
        return 42;
    }
    int t3 = read__Q24FMOD14CodecMIDITrackFPvi(a0, (void *)t2, a2);
    if (t3) {
        return t3;
    }
    t3 = metaData__Q24FMOD5CodecF12FMOD_TAGTYPEPCcPvUi16FMOD_TAGDATATYPEb((void *)*(int *)a0, 7, a1, (void *)t2, a2, 3, false);
    free__Q24FMOD7MemPoolFPvPCciUi((FMOD::MemPool *)*(int *)((char *)gGlobal__4FMOD + 0x4), (void *)t2, "fmod_codec_midi.cpp", 2382, 0);
    return t3;
}

// 0x806639D0, size 0x6B8, TODO: process__Q24FMOD14CodecMIDITrackFb
// 0x80664090, size 0xA8, FMOD::CodecMIDI::update
extern "C" int update__Q24FMOD9CodecMIDIFb(void *self, bool a1) {
    int v1 = 0;
    while (v1 < *(int *)((char *)self + 0x2c64)) {
        process__Q24FMOD14CodecMIDITrackFb((void *)(*(int *)((char *)self + 0x2c7c) + v1 * 32), false);
        v1++;
    }
    int v2 = 0;
    do {
        update__Q24FMOD16CodecMIDIChannelFv((void *)(((char *)&((xE688 *)self)[v2]) + 332));
        v2 = v2 + 1;
    } while (v2 < 16);
    int t2 = *(int *)((char *)self + 0x2c60) + *(int *)((char *)self + 0x2c58);
    *(float *)((char *)self + 0x2c84) = *(float *)((char *)self + 0x2c84) + *(float *)((char *)self + 0x2c5c);
    *(int *)((char *)self + 0x2c60) = t2;
    return 0;
}

#ifdef NON_MATCHING
// 0x80664140, size 0x154, FMOD::CodecMIDI::play. Compiles, but does not match the original code.
extern "C" void play__Q24FMOD9CodecMIDIFv(void *a0) {
    for (int v1 = 0; v1 < *(int *)((char *)a0 + 0x2c64); v1++) {
        *(int *)((char *)(*(int *)((char *)a0 + 0x2c7c) + v1 * 32) + 0x8) = 0;
        *(float *)((char *)(*(int *)((char *)a0 + 0x2c7c) + v1 * 32) + 0x18) = 0.0f;
        *(unsigned char *)((char *)(*(int *)((char *)a0 + 0x2c7c) + v1 * 32) + 0x1c) = 0;
        *(unsigned char *)((char *)(*(int *)((char *)a0 + 0x2c7c) + v1 * 32) + 0x1e) = 0;
        *(unsigned char *)((char *)(*(int *)((char *)a0 + 0x2c7c) + v1 * 32) + 0x14) = 0;
    }
    initNode__Q24FMOD14LinkedListNodeFv((void *)((char *)a0 + 0x2c98));
    for (int v2 = 0; v2 < *(int *)((char *)a0 + 0xe8); v2++) {
        initNode__Q24FMOD14LinkedListNodeFv((void *)(*(int *)((char *)a0 + 0x148) + v2 * 620));
        stop__Q24FMOD19CodecMIDISubChannelFv((void *)(*(int *)((char *)a0 + 0x148) + v2 * 620));
    }
    for (int v3 = 0; v3 < 16; v3++) {
        initNode__Q24FMOD14LinkedListNodeFv((void *)((char *)&((xE688 *)((char *)a0 + 0x15c))[v3]));
        *(unsigned char *)((char *)&((xE688 *)a0)[v3] + 0x3c8) = v3 + 1;
        ((xS688_da61 *)a0)[v3].x158 = 0;
        *(int *)((char *)&((xE688 *)a0)[v3] + 0x3f4) = 64;
        *(int *)((char *)&((xE688 *)a0)[v3] + 0x3f0) = 100;
        *(int *)((char *)&((xE688 *)a0)[v3] + 0x3f8) = 127;
        *(int *)((char *)&((xE688 *)a0)[v3] + 0x3d0) = 0;
        *(unsigned char *)((char *)&((xE688 *)a0)[v3] + 0x3d4) = 0;
        *(int *)((char *)&((xE688 *)a0)[v3] + 0x3e4) = 512;
        *(int *)((char *)&((xE688 *)a0)[v3] + 0x3d8) = -1;
    }
    *(float *)((char *)a0 + 0x2c84) = 0.0f;
    *(int *)((char *)a0 + 0x2c60) = 0;
    *(int *)((char *)a0 + 0x2c54) = 0;
}
#endif

// 0x806642A0, size 0x994, TODO: openInternal__Q24FMOD9CodecMIDIFUiP22FMOD_CREATESOUNDEXINFO
// 0x80664C40, size 0x1A8, FMOD::CodecMIDI::closeInternal
extern "C" int closeInternal__Q24FMOD9CodecMIDIFv(void *self) {
    if (*(int *)((char *)self + 0x2c7c)) {
        int v1 = 0;
        while (v1 < *(int *)((char *)self + 0x2c64)) {
            if (*(int *)((char *)(*(int *)((char *)self + 0x2c7c) + v1 * 32) + 0x4)) {
                free__Q24FMOD7MemPoolFPvPCciUi((FMOD::MemPool *)*(int *)((char *)gGlobal__4FMOD + 0x4), (void *)*(int *)((char *)(*(int *)((char *)self + 0x2c7c) + v1 * 32) + 0x4), "fmod_codec_midi.cpp", 3310, 0);
            }
            v1++;
        }
        free__Q24FMOD7MemPoolFPvPCciUi((FMOD::MemPool *)*(int *)((char *)gGlobal__4FMOD + 0x4), (void *)*(int *)((char *)self + 0x2c7c), "fmod_codec_midi.cpp", 3313, 0);
    }
    if (*(int *)((char *)self + 0x148)) {
        free__Q24FMOD7MemPoolFPvPCciUi((FMOD::MemPool *)*(int *)((char *)gGlobal__4FMOD + 0x4), (void *)*(int *)((char *)self + 0x148), "fmod_codec_midi.cpp", 3318, 0);
        *(int *)((char *)self + 0x148) = 0;
    }
    if (*(int *)((char *)self + 0x38)) {
        free__Q24FMOD7MemPoolFPvPCciUi((FMOD::MemPool *)*(int *)((char *)gGlobal__4FMOD + 0x4), (void *)*(int *)((char *)self + 0x38), "fmod_codec_midi.cpp", 3324, 0);
        *(int *)((char *)self + 0x148) = 0;
    }
    if (*(int *)((char *)self + 0xe0)) {
        release__Q24FMOD11ChannelPoolFv((void *)*(int *)((char *)self + 0xe0));
        *(int *)((char *)self + 0xe0) = 0;
    }
    if (*(int *)((char *)self + 0xe4)) {
        free__Q24FMOD7MemPoolFPvPCciUi((FMOD::MemPool *)*(int *)((char *)gGlobal__4FMOD + 0x4), (void *)*(int *)((char *)self + 0xe4), "fmod_codec_midi.cpp", 3335, 0);
        *(int *)((char *)self + 0xe4) = 0;
    }
    if (*(int *)((char *)self + 0xdc)) {
        ((VObj_14_5_E8EA *)*(int *)((char *)self + 0xdc))->f5(1);
        *(int *)((char *)self + 0xdc) = 0;
    }
    if (*(int *)((char *)self + 0x2c8c)) {
        ((VObj_130_1_E8EA *)*(int *)((char *)self + 0x2c8c))->f1(1);
        *(int *)((char *)self + 0x2c8c) = 0;
    }
    return 0;
}

// 0x80664DF0, size 0x288, TODO: readInternal__Q24FMOD9CodecMIDIFPvUiPUi
// 0x80665080, size 0x70, FMOD::CodecMIDI::setPositionInternal
extern "C" int setPositionInternal__Q24FMOD9CodecMIDIFiUiUi(void *self, int a1, unsigned int a2, unsigned int a3) {
    if (a2 == *(int *)((char *)self + 0x2c60)) {
        return 0;
    }
    if (a2 < *(int *)((char *)self + 0x2c60)) {
        play__Q24FMOD9CodecMIDIFv(self);
    }
    while ((unsigned int)*(int *)((char *)self + 0x2c60) < a2) {
        update__Q24FMOD9CodecMIDIFb(self, true);
    }
    return 0;
}

// 0x806650F0, size 0x10, FMOD::CodecMIDI::openCallback
extern "C" int openCallback__Q24FMOD9CodecMIDIFP16FMOD_CODEC_STATEUiP22FMOD_CREATESOUNDEXINFO(void *self, void *a1, unsigned int a2, void *a3) {
    void *v1;
    if (self) {
        v1 = ((char *)self + -0x18);
    } else {
        v1 = self;
    }
    return openInternal__Q24FMOD9CodecMIDIFUiP22FMOD_CREATESOUNDEXINFO(v1, (unsigned int)a1, (void *)a2);
}

// 0x80665100, size 0x10, FMOD::CodecMIDI::closeCallback
extern "C" int closeCallback__Q24FMOD9CodecMIDIFP16FMOD_CODEC_STATE(void *self, void *a1) {
    void *v1;
    if (self) {
        v1 = ((char *)self + -0x18);
    } else {
        v1 = self;
    }
    return closeInternal__Q24FMOD9CodecMIDIFv(v1);
}

// 0x80665110, size 0x10, FMOD::CodecMIDI::readCallback
extern "C" int readCallback__Q24FMOD9CodecMIDIFP16FMOD_CODEC_STATEPvUiPUi(void *self, void *a1, void *a2, unsigned int a3, unsigned int *a4) {
    void *v1;
    if (self) {
        v1 = ((char *)self + -0x18);
    } else {
        v1 = self;
    }
    return readInternal__Q24FMOD9CodecMIDIFPvUiPUi(v1, a1, (unsigned int)a2, (unsigned int *)a3);
}

// 0x80665120, size 0x10, FMOD::CodecMIDI::setPositionCallback
extern "C" int setPositionCallback__Q24FMOD9CodecMIDIFP16FMOD_CODEC_STATEiUiUi(void *self, void *a1, int a2, unsigned int a3, unsigned int a4) {
    void *v1;
    if (self) {
        v1 = ((char *)self + -0x18);
    } else {
        v1 = self;
    }
    return setPositionInternal__Q24FMOD9CodecMIDIFiUiUi(v1, (int)a1, a2, a3);
}

// 0x80665130, size 0xC, TODO: __sinit_\fmod_codec_midi_cpp
