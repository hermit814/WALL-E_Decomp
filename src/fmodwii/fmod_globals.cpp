// fmod_globals.cpp
// Functions are listed in the order of the original object; the names are the original (mangled) ones.

#define INLINE_DTORS
#include "walle/types.h"
#include "walle/types_anon.h"

// Functions and globals defined in other units, or later in this one
extern "C" void init__Q24FMOD6GlobalFv(FMOD::Global *a0);
extern "C" void __dl__FPv(void *);
extern "C" void *__dt__Q24FMOD11GeometryMgrFv(void *, int);
extern "C" void *__dt__Q24FMOD12MemSingletonFv(void *, int);
extern "C" void *__dt__Q24FMOD7ReverbIFv(void *, int);
extern "C" int gSystemHeadMem__4FMOD[];
extern "C" int gSystemPoolMem__4FMOD[];

// 0x8068FA60, size 0x38, FMOD::Global::init
extern "C" void init__Q24FMOD6GlobalFv(FMOD::Global *a0) {
    *(int *)((char *)a0 + 0x10) = 0;
    *(int *)a0 = (int)gSystemHeadMem__4FMOD;
    *(int *)((char *)a0 + 0x4) = (int)gSystemPoolMem__4FMOD;
    *(int *)((char *)a0 + 0x14) = 0;
    *(int *)((char *)a0 + 0x18) = 0;
    *(int *)((char *)a0 + 0x8) = 0;
    *(int *)((char *)a0 + 0x1c) = 0;
    *(int *)((char *)a0 + 0x20) = 0;
}

// 0x8068FAA0, size 0x5C, TODO: __sinit_\fmod_globals_cpp
// 0x8068FB00, size 0x30, FMOD::Global::constructor
extern "C" void *__ct__Q24FMOD6GlobalFv(FMOD::Global *self) {
    init__Q24FMOD6GlobalFv(self);
    return self;
}

// 0x8068FB30, size 0x80, FMOD::SystemI::destructor
extern "C" void *__dt__Q24FMOD7SystemIFv(FMOD::SystemI *self, int a1) {
    if (self) {
        __dt__Q24FMOD7ReverbIFv(((char *)self + 0x8b1c), -1);
        __dt__Q24FMOD11GeometryMgrFv(((char *)self + 0x8b04), -1);
        __dt__Q24FMOD12MemSingletonFv(((char *)self + 0x859c), -1);
        if (a1 > 0) {
            __dl__FPv(self);
        }
    }
    return self;
}
