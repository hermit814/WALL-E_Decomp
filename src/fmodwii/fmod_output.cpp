// fmod_output.cpp
// Functions are listed in the order of the original object; the names are the original (mangled) ones.

#define INLINE_DTORS
#include "walle/types.h"
#include "walle/types_anon.h"

// Functions and globals defined in other units, or later in this one
extern "C" void *__ct__Q24FMOD14LinkedListNodeFv(void *);
extern "C" int __vt__Q24FMOD6Output[];
extern "C" int __vt__Q24FMOD6Plugin[];
extern "C" int allocateChannel__Q24FMOD11ChannelPoolFPPQ24FMOD11ChannelRealiiPib(void *, void **, int, int, int *, bool);
extern "C" void free__Q24FMOD7MemPoolFPvPCciUi(FMOD::MemPool *, void *, const char *, int, unsigned int);
extern "C" int gGlobal__4FMOD;
extern "C" int mix__Q24FMOD6OutputFPvUi(void *, void *, unsigned int);

// 0x8067D220, size 0x7C, FMOD::Output::constructor
extern "C" void *__ct__Q24FMOD6OutputFv(void *self) {
    __ct__Q24FMOD14LinkedListNodeFv(self);
    *(int *)((char *)self + 0x14) = (int)__vt__Q24FMOD6Plugin;
    *(int *)((char *)self + 0x10) = gGlobal__4FMOD;
    *(int *)((char *)self + 0x14) = (int)__vt__Q24FMOD6Output;
    __ct__Q24FMOD14LinkedListNodeFv(((char *)self + 0x78));
    *(unsigned char *)((char *)self + 0x24) = 0;
    *(unsigned char *)((char *)self + 0x25) = 0;
    *(int *)((char *)self + 0x20) = 0;
    *(int *)((char *)self + 0x2c) = 0;
    *(int *)((char *)self + 0x34) = 0;
    *(int *)((char *)self + 0x38) = 0;
    *(int *)((char *)self + 0x3c) = 0;
    *(int *)((char *)self + 0x40) = 0;
    return self;
}

// 0x8067D2A0, size 0x40, FMOD::Output::release
extern "C" int release__Q24FMOD6OutputFv(void *self) {
    free__Q24FMOD7MemPoolFPvPCciUi((FMOD::MemPool *)*(int *)((char *)gGlobal__4FMOD + 0x4), self, "fmod_output.cpp", 84, 0);
    return 0;
}

// 0x8067D2E0, size 0x340, TODO: mix__Q24FMOD6OutputFPvUi
// 0x8067D620, size 0xA0, FMOD::Output::getFreeChannel
extern "C" int getFreeChannel__Q24FMOD6OutputFUiPPQ24FMOD11ChannelRealiiPib(void *a0, unsigned int a1, void **a2, int a3, int a4, int *a5, bool a6) {
    if (!a2) {
        return 37;
    }
    if (a1 & 16) {
        int t1 = *(int *)((char *)a0 + 0x2c);
        if (!t1) {
            return 10;
        }
        int t2 = allocateChannel__Q24FMOD11ChannelPoolFPPQ24FMOD11ChannelRealiiPib((void *)t1, a2, -1, a3, a5, a6);
        if (t2) {
            return t2;
        }
    } else {
        int t3 = *(int *)((char *)a0 + 0x20);
        if (!t3) {
            return 10;
        }
        int t4 = allocateChannel__Q24FMOD11ChannelPoolFPPQ24FMOD11ChannelRealiiPib((void *)t3, a2, -1, a3, a5, a6);
        if (t4) {
            return t4;
        }
    }
    return 0;
}

// 0x8067D6C0, size 0x10, FMOD::Output::mixCallback
extern "C" int mixCallback__Q24FMOD6OutputFP17FMOD_OUTPUT_STATEPvUi(void *self, void *a1, void *a2, unsigned int a3) {
    void *v1;
    if (self) {
        v1 = ((char *)self + -0x18);
    } else {
        v1 = self;
    }
    return mix__Q24FMOD6OutputFPvUi(v1, a1, (unsigned int)a2);
}
