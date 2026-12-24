// fmod_channelpool.cpp
// Functions are listed in the order of the original object; the names are the original (mangled) ones.

#define INLINE_DTORS
#include "walle/types.h"
#include "walle/types_anon.h"

// Functions and globals defined in other units, or later in this one
struct VObj_9C_4_3C13 { char pad[156]; virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual int f4(int, int, int, void *, void *); };
struct VObj_9C_5_663C { char pad[156]; virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); };
extern "C" void free__Q24FMOD7MemPoolFPvPCciUi(FMOD::MemPool *, void *, const char *, int, unsigned int);
extern "C" int gGlobal__4FMOD;
#ifdef NON_MATCHING
struct VObj_9C_31_321F { char pad[156]; virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11(); virtual void f12(); virtual void f13(); virtual void f14(); virtual void f15(); virtual void f16(); virtual void f17(); virtual void f18(); virtual void f19(); virtual void f20(); virtual void f21(); virtual void f22(); virtual void f23(); virtual void f24(); virtual void f25(); virtual void f26(); virtual void f27(); virtual void f28(); virtual void f29(); virtual void f30(); virtual int f31(int *, int); };
extern "C" int calloc__Q24FMOD7MemPoolFiPCciUi(FMOD::MemPool *, int, const char *, int, unsigned int);
#endif

// 0x80675AE0, size 0x1C, FMOD::ChannelPool::constructor
extern "C" void *__ct__Q24FMOD11ChannelPoolFv(void *self) {
    *(int *)((char *)self + 0x10) = 0;
    *(int *)self = 0;
    *(int *)((char *)self + 0x4) = 0;
    *(int *)((char *)self + 0x8) = 0;
    *(int *)((char *)self + 0xc) = 0;
    return self;
}

#ifdef NON_MATCHING
// 0x80675B00, size 0x94, FMOD::ChannelPool::init. Compiles, but does not match the original code.
extern "C" int init__Q24FMOD11ChannelPoolFPQ24FMOD7SystemIPQ24FMOD6Outputi(void *self, FMOD::SystemI *a1, void *a2, int a3) {
    if (a3 < 0) {
        return 37;
    }
    if (a3) {
        int t1 = a3 << 2;
        int t2 = *(int *)((char *)gGlobal__4FMOD + 0x4);
        int t3 = calloc__Q24FMOD7MemPoolFiPCciUi((FMOD::MemPool *)t2, t1, "fmod_channelpool.cpp", 64, 0);
        *(int *)((char *)self + 0x10) = t3;
        if (!t3) {
            return 37;
        }
        *(int *)self = a3;
        *(FMOD::SystemI **)((char *)self + 0x8) = a1;
        *(void **)((char *)self + 0xc) = a2;
        return 0;
    } else {
        *(int *)self = a3;
        *(FMOD::SystemI **)((char *)self + 0x8) = a1;
        *(void **)((char *)self + 0xc) = a2;
    }
    return 0;
}
#endif

// 0x80675BA0, size 0xC0, FMOD::ChannelPool::release
extern "C" int release__Q24FMOD11ChannelPoolFv(void *self) {
    if (*(int *)((char *)self + 0x10)) {
        int v1 = 0;
        while (v1 < *(int *)self) {
            if (*(int *)((char *)*(int *)((char *)self + 0x10) + v1 * 4)) {
                ((VObj_9C_5_663C *)*(int *)((char *)*(int *)((char *)self + 0x10) + v1 * 4))->f5();
            }
            v1++;
        }
        free__Q24FMOD7MemPoolFPvPCciUi((FMOD::MemPool *)*(int *)((char *)gGlobal__4FMOD + 0x4), (void *)*(int *)((char *)self + 0x10), "fmod_channelpool.cpp", 108, 0);
    }
    free__Q24FMOD7MemPoolFPvPCciUi((FMOD::MemPool *)*(int *)((char *)gGlobal__4FMOD + 0x4), self, "fmod_channelpool.cpp", 111, 0);
    return 0;
}

#ifdef NON_MATCHING
// 0x80675C60, size 0x24C, FMOD::ChannelPool::allocateChannel. Compiles, but does not match the original code.
extern "C" int allocateChannel__Q24FMOD11ChannelPoolFPPQ24FMOD11ChannelRealiiPib(void *a0, void **a1, int a2, int a3, int *a4, bool a5) {
    int tmp1;
    int v2 = 0;
    int v3 = 0;
    if (!a1) {
        if (a4) {
            *a4 = 0;
        }
        return 37;
    }
    if (a2 == -1) {
        for (int v4 = 0; v4 < *(int *)a0; v4++) {
            int t1 = (*(int **)((char *)a0 + 0x10))[v4];
            if (!(*(int *)((char *)t1 + 0x64) & 16) && !(*(int *)((char *)t1 + 0x64) & 256)) {
                if (!(*(int *)((char *)t1 + 0x64) & 4096) || a5) {
                    if (!(*(int *)((char *)t1 + 0x64) & 1024)) {
                        if (!((VObj_9C_31_321F *)t1)->f31(&tmp1, 1) && !*((unsigned char *)&tmp1)) {
                            v2++;
                            *(int *)((char *)(*(int **)((char *)a0 + 0x10))[v4] + 0x64) |= 16;
                            *(int *)((char *)(*(int **)((char *)a0 + 0x10))[v4] + 0x64) |= 256;
                            *(int *)((char *)(*(int **)((char *)a0 + 0x10))[v4] + 0x64) &= -129;
                            *(int *)((char *)(*(int **)((char *)a0 + 0x10))[v4] + 0x64) &= 0xffffefff;
                            *(int *)((char *)a1 + v3) = (*(int **)((char *)a0 + 0x10))[v4];
                            v3 += 4;
                            if (v2 == a3) {
                                if (a4) {
                                    *a4 = v2;
                                }
                                return 0;
                            }
                        }
                    }
                }
            }
        }
    } else if (a2 >= 0 && a2 < *(int *)a0) {
        if (a3 > 1) {
            return 10;
        }
        *(int *)((char *)(*(int **)((char *)a0 + 0x10))[a2] + 0x64) |= 16;
        *(int *)((char *)(*(int **)((char *)a0 + 0x10))[a2] + 0x64) |= 256;
        *(int *)((char *)(*(int **)((char *)a0 + 0x10))[a2] + 0x64) &= -129;
        *a1 = (void *)(*(int **)((char *)a0 + 0x10))[a2];
        return 0;
    }
    int i;
    for (i = 0; i < v2; i++) {
        if (a1[i]) {
            *(int *)((char *)a1[i] + 0x64) &= -17;
            *(int *)((char *)a1[i] + 0x64) &= -257;
            *(int *)((char *)a1[i] + 0x64) |= 128;
        }
    }
    if (a4) {
        *a4 = v2;
    }
    return 10;
}
#endif

// 0x80675EB0, size 0x20, FMOD::ChannelPool::getNumChannels
extern "C" int getNumChannels__Q24FMOD11ChannelPoolFPi(void *self, int *a1) {
    if (!a1) {
        return 37;
    } else {
        *a1 = *(int *)self;
        return 0;
    }
}

// 0x80675ED0, size 0x20, FMOD::ChannelPool::getChannelsUsed
extern "C" int getChannelsUsed__Q24FMOD11ChannelPoolFPi(void *self, int *a1) {
    if (!a1) {
        return 37;
    } else {
        *a1 = *(int *)((char *)self + 0x4);
        return 0;
    }
}

// 0x80675EF0, size 0x68, FMOD::ChannelPool::setChannel
extern "C" int setChannel__Q24FMOD11ChannelPoolFiPQ24FMOD11ChannelRealPQ24FMOD4DSPI(void *self, int a1, void *a2, void *a3) {
    if (!a2 || a1 < 0 || a1 >= *(int *)self) {
        return 37;
    }
    void *t1 = *(void **)((char *)self + 0x10);
    *(int *)((char *)t1 + a1 * 4) = (int)a2;
    *(void **)((char *)*(int *)((char *)*(void **)((char *)self + 0x10) + a1 * 4) + 0x4c) = self;
    int t2 = *(int *)((char *)self + 0x8);
    int t3 = *(int *)((char *)*(void **)((char *)self + 0x10) + a1 * 4);
    int t4 = *(int *)((char *)self + 0xc);
    return ((VObj_9C_4_3C13 *)t3)->f4(a1, t2, t4, a3, t1);
}

// 0x80675F60, size 0x3C, FMOD::ChannelPool::getChannel
extern "C" int getChannel__Q24FMOD11ChannelPoolFiPPQ24FMOD11ChannelReal(void *self, int a1, void **a2) {
    if (!a2 || a1 < 0 || a1 >= *(int *)self) {
        return 37;
    }
    *a2 = (void *)*(int *)((char *)*(void **)((char *)self + 0x10) + a1 * 4);
    return 0;
}
