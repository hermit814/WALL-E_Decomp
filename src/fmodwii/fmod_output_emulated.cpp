// fmod_output_emulated.cpp
// Functions are listed in the order of the original object; the names are the original (mangled) ones.

#define INLINE_DTORS
#include "walle/types.h"
#include "walle/types_anon.h"

// Functions and globals defined in other units, or later in this one
extern "C" void *__ct__Q24FMOD11ChannelPoolFv(void *);
extern "C" void *__ct__Q24FMOD15ChannelEmulatedFv(void *);
extern "C" void *__ct__Q24FMOD6OutputFv(void *);
extern "C" int __vt__Q24FMOD14OutputEmulated[];
extern "C" int alloc__Q24FMOD7MemPoolFiPCciUib(FMOD::MemPool *, int, const char *, int, unsigned int, bool);
extern "C" int calloc__Q24FMOD7MemPoolFiPCciUi(FMOD::MemPool *, int, const char *, int, unsigned int);
extern "C" void free__Q24FMOD7MemPoolFPvPCciUi(FMOD::MemPool *, void *, const char *, int, unsigned int);
extern "C" int gGlobal__4FMOD;
extern "C" int init__Q24FMOD11ChannelPoolFPQ24FMOD7SystemIPQ24FMOD6Outputi(void *, FMOD::SystemI *, void *, int);
extern "C" void *memset(void *, int, unsigned long);
extern "C" int release__Q24FMOD11ChannelPoolFv(void *);
extern "C" int release__Q24FMOD6OutputFv(void *);
extern "C" int setChannel__Q24FMOD11ChannelPoolFiPQ24FMOD11ChannelRealPQ24FMOD4DSPI(void *, int, void *, void *);

// 0x8067D6D0, size 0x54, FMOD::OutputEmulated::constructor
extern "C" void *__ct__Q24FMOD14OutputEmulatedFv(void *self) {
    __ct__Q24FMOD6OutputFv(self);
    *(int *)((char *)self + 0x14) = (int)__vt__Q24FMOD14OutputEmulated;
    memset(((char *)self + 0x44), 0, 156);
    *(int *)((char *)self + 0xe0) = 0;
    return self;
}

// 0x8067D730, size 0x130, FMOD::OutputEmulated::init
extern "C" int init__Q24FMOD14OutputEmulatedFi(void *a0, int a1) {
    if (!*(int *)((char *)a0 + 0x28)) {
        return 75;
    }
    if (a1) {
        int t1 = *(int *)((char *)gGlobal__4FMOD + 0x4);
        int t2 = alloc__Q24FMOD7MemPoolFiPCciUib((FMOD::MemPool *)t1, 20, "fmod_output_emulated.cpp", 71, 0, false);
        void *v1;
        if (t2) {
            v1 = __ct__Q24FMOD11ChannelPoolFv((void *)t2);
        } else {
            v1 = (void *)t2;
        }
        *(void **)((char *)a0 + 0x2c) = v1;
        *(void **)((char *)a0 + 0x20) = v1;
        if (!v1) {
            return 42;
        }
        int t4 = *(int *)((char *)a0 + 0x28);
        int t5 = init__Q24FMOD11ChannelPoolFPQ24FMOD7SystemIPQ24FMOD6Outputi(v1, (FMOD::SystemI *)t4, a0, a1);
        if (t5) {
            return t5;
        }
        int t6 = *(int *)((char *)gGlobal__4FMOD + 0x4);
        int t7 = calloc__Q24FMOD7MemPoolFiPCciUi((FMOD::MemPool *)t6, a1 * 428, "fmod_output_emulated.cpp", 83, 0);
        *(int *)((char *)a0 + 0xe0) = t7;
        if (!t7) {
            return 42;
        }
        for (int v2 = 0; v2 < a1; v2++) {
            if (*(int *)((char *)a0 + 0xe0) + v2 * 428) {
                __ct__Q24FMOD15ChannelEmulatedFv((void *)(*(int *)((char *)a0 + 0xe0) + v2 * 428));
            }
            setChannel__Q24FMOD11ChannelPoolFiPQ24FMOD11ChannelRealPQ24FMOD4DSPI((void *)*(int *)((char *)a0 + 0x20), v2, (void *)(*(int *)((char *)a0 + 0xe0) + v2 * 428), 0);
        }
    }
    return 0;
}

// 0x8067D860, size 0x7C, FMOD::OutputEmulated::release
extern "C" void release__Q24FMOD14OutputEmulatedFv(void *self) {
    if (*(int *)((char *)self + 0x20)) {
        release__Q24FMOD11ChannelPoolFv((void *)*(int *)((char *)self + 0x20));
        *(int *)((char *)self + 0x20) = 0;
    }
    if (*(int *)((char *)self + 0xe0)) {
        free__Q24FMOD7MemPoolFPvPCciUi((FMOD::MemPool *)*(int *)((char *)gGlobal__4FMOD + 0x4), (void *)*(int *)((char *)self + 0xe0), "fmod_output_emulated.cpp", 126, 0);
        *(int *)((char *)self + 0xe0) = 0;
    }
    release__Q24FMOD6OutputFv(self);
}

// 0x8067D8E0, size 0x8, FMOD::OutputEmulated::update
extern "C" int update__Q24FMOD14OutputEmulatedFv(void) {
    return 0;
}
