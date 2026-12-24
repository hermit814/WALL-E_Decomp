// fmod_reverbi.cpp
// Functions are listed in the order of the original object; the names are the original (mangled) ones.

#define INLINE_DTORS
#include "walle/types.h"
#include "walle/types_anon.h"

// Functions and globals defined in other units, or later in this one
extern "C" int releaseDSP__Q24FMOD7ReverbIFv(void *a0);
extern "C" int release__Q24FMOD7ReverbIFb(void *self, bool a1);
struct VObj_14_5_E2EA { char pad[20]; virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual int f5(int); };
extern "C" float __as__11FMOD_VECTORFRC11FMOD_VECTOR(FMOD_VECTOR *, const FMOD_VECTOR *);
extern "C" void __dl__FPv(void *);
extern "C" int disconnectFrom__Q24FMOD4DSPIFPQ24FMOD4DSPI(void *, void *);
extern "C" void free__Q24FMOD7MemPoolFPvPCciUi(FMOD::MemPool *, void *, const char *, int, unsigned int);
extern "C" int gGlobal__4FMOD;
#ifdef NON_MATCHING
extern "C" void *memcpy(void *, const void *, unsigned long);
#endif

// 0x806903F0, size 0x58, FMOD::ReverbI::constructor
extern "C" void *__ct__Q24FMOD7ReverbIFv(void *self) {
    *(void **)self = self;
    *(void **)((char *)self + 0x4) = self;
    *(int *)((char *)self + 0x8) = 0;
    *(int *)((char *)self + 0xc) = 0;
    *(int *)((char *)self + 0x14) = 0;
    *(int *)((char *)self + 0x10) = 0;
    *(float *)((char *)self + 0xa8) = 0.0f;
    *(float *)((char *)self + 0xac) = 0.0f;
    *(float *)((char *)self + 0xb0) = 0.0f;
    *(float *)((char *)self + 0xb4) = 0.0f;
    *(float *)((char *)self + 0xb8) = 0.0f;
    *(float *)((char *)self + 0xbc) = 0.0f;
    *(float *)((char *)self + 0x9c) = 0.0f;
    *(int *)((char *)self + 0x98) = 0;
    *(unsigned char *)((char *)self + 0xa1) = 0;
    *(unsigned char *)((char *)self + 0xa0) = 0;
    *(unsigned char *)((char *)self + 0xa2) = 1;
    *(int *)((char *)self + 0x94) = 0;
    return self;
}

// 0x80690450, size 0x58, FMOD::ReverbI::destructor
extern "C" void *__dt__Q24FMOD7ReverbIFv(void *self, int a1) {
    if (self) {
        release__Q24FMOD7ReverbIFb(self, false);
        if (a1 > 0) {
            __dl__FPv(self);
        }
    }
    return self;
}

// 0x806904B0, size 0x2C, FMOD::ReverbI::validate
extern "C" int validate__Q24FMOD7ReverbIFPQ24FMOD6ReverbPPQ24FMOD7ReverbI(void *self, void *a1, void **a2) {
    if (!a1) {
        return 37;
    } else {
        if (!self) {
            return 36;
        } else {
            *(void **)a1 = self;
            return 0;
        }
    }
}

// 0x806904E0, size 0x1BC, TODO: init__Q24FMOD7ReverbIFPQ24FMOD7SystemIbQ24FMOD16FMOD_REVERB_MODE
// 0x806906A0, size 0xF4, FMOD::ReverbI::release
extern "C" int release__Q24FMOD7ReverbIFb(void *self, bool a1) {
    if (*(int *)((char *)self + 0x98)) {
        free__Q24FMOD7MemPoolFPvPCciUi((FMOD::MemPool *)*(int *)((char *)gGlobal__4FMOD + 0x4), (void *)*(int *)((char *)self + 0x98), "fmod_reverbi.cpp", 184, 0);
        *(int *)((char *)self + 0x98) = 0;
    }
    if (*(int *)((char *)self + 0x14)) {
        free__Q24FMOD7MemPoolFPvPCciUi((FMOD::MemPool *)*(int *)((char *)gGlobal__4FMOD + 0x4), (void *)*(int *)((char *)self + 0x14), "fmod_reverbi.cpp", 189, 0);
        *(int *)((char *)self + 0x14) = 0;
    }
    releaseDSP__Q24FMOD7ReverbIFv(self);
    *(int *)*(int *)((char *)self + 0x4) = *(int *)self;
    *(int *)((char *)*(int *)self + 0x4) = *(int *)((char *)self + 0x4);
    *(void **)((char *)self + 0x4) = self;
    *(void **)self = self;
    *(int *)((char *)self + 0x8) = 0;
    if (a1) {
        free__Q24FMOD7MemPoolFPvPCciUi((FMOD::MemPool *)*(int *)((char *)gGlobal__4FMOD + 0x4), self, "fmod_reverbi.cpp", 222, 0);
    }
    return 0;
}

// 0x806907A0, size 0x7C, FMOD::ReverbI::releaseDSP
extern "C" int releaseDSP__Q24FMOD7ReverbIFv(void *a0) {
    int t1 = *(int *)((char *)a0 + 0x10);
    if (t1) {
        int t2 = disconnectFrom__Q24FMOD4DSPIFPQ24FMOD4DSPI((void *)t1, 0);
        if (t2) {
            return t2;
        }
        void *t3 = *(void **)((char *)a0 + 0x10);
        int t4 = ((VObj_14_5_E2EA *)t3)->f5(1);
        if (t4) {
            return t4;
        }
        *(int *)((char *)a0 + 0x10) = 0;
    }
    return 0;
}

#ifdef NON_MATCHING
// 0x80690820, size 0x9C, FMOD::ReverbI::getChanProperties. Compiles, but does not match the original code.
extern "C" void getChanProperties__Q24FMOD7ReverbIFiP29FMOD_REVERB_CHANNELPROPERTIESPPQ24FMOD13DSPConnection(void *a0, int a1, void *a2, void **a3) {
    int v1;
    if (a1 < 0 || a1 >= *(int *)((char *)*(void **)((char *)a0 + 0xc) + 0x14c)) {
        v1 = 37;
        return;
    }
    if (a2) {
        memcpy(a2, (const void *)(*(int *)((char *)a0 + 0x14) + a1 * 76), 72);
    }
    if (a3) {
        *a3 = (void *)*(int *)((char *)(*(int *)((char *)a0 + 0x14) + a1 * 76) + 0x48);
    }
    v1 = 0;
}
#endif

#ifdef NON_MATCHING
// 0x806908C0, size 0x98, FMOD::ReverbI::setChanProperties. Compiles, but does not match the original code.
extern "C" void setChanProperties__Q24FMOD7ReverbIFiPC29FMOD_REVERB_CHANNELPROPERTIESPQ24FMOD13DSPConnection(void *a0, int a1, void *a2, void *a3) {
    int v1;
    if (a1 < 0 || a1 >= *(int *)((char *)*(void **)((char *)a0 + 0xc) + 0x14c)) {
        v1 = 37;
        return;
    }
    if (a2) {
        memcpy((void *)(*(int *)((char *)a0 + 0x14) + a1 * 76), a2, 72);
    }
    if (a3) {
        *(void **)((char *)(*(int *)((char *)a0 + 0x14) + a1 * 76) + 0x48) = a3;
    }
    v1 = 0;
}
#endif

// 0x80690960, size 0xAC, FMOD::ReverbI::set3DAttributes
extern "C" int set3DAttributes__Q24FMOD7ReverbIFPC11FMOD_VECTORff(void *self, const FMOD_VECTOR *a1, float a2, float a3) {
    if (a1) {
        __as__11FMOD_VECTORFRC11FMOD_VECTOR((FMOD_VECTOR *)((char *)self + 0xa8), a1);
    }
    float t1 = (float)(double)a2;
    *(unsigned char *)((char *)self + 0xa1) = 1;
    *(float *)((char *)self + 0xb4) = a2;
    if (t1 > *(float *)((char *)self + 0xb8)) {
        *(float *)((char *)self + 0xb8) = t1;
    }
    float t2 = (float)(double)a3;
    *(float *)((char *)self + 0xb8) = a3;
    if (t2 < *(float *)((char *)self + 0xb4)) {
        *(float *)((char *)self + 0xb4) = t2;
    }
    *(float *)((char *)self + 0xbc) = *(float *)((char *)self + 0xb8) - *(float *)((char *)self + 0xb4);
    return 0;
}

// 0x80690A10, size 0x70, FMOD::ReverbI::get3DAttributes
extern "C" int get3DAttributes__Q24FMOD7ReverbIFP11FMOD_VECTORPfPf(void *self, FMOD_VECTOR *a1, float *a2, float *a3) {
    if (a1) {
        __as__11FMOD_VECTORFRC11FMOD_VECTOR(a1, (const FMOD_VECTOR *)((char *)self + 0xa8));
    }
    if (a2) {
        *a2 = *(float *)((char *)self + 0xb4);
    }
    if (a3) {
        *a3 = *(float *)((char *)self + 0xb8);
    }
    return 0;
}

// 0x80690A80, size 0x4E0, TODO: setProperties__Q24FMOD7ReverbIFPC22FMOD_REVERB_PROPERTIES
// 0x80690F60, size 0x110, FMOD::ReverbI::getProperties
extern "C" int getProperties__Q24FMOD7ReverbIFP22FMOD_REVERB_PROPERTIES(void *self, FMOD_REVERB_PROPERTIES *a1) {
    if (!a1) {
        return 37;
    } else {
        a1->Instance = *(int *)((char *)self + 0x18);
        a1->Environment = *(int *)((char *)self + 0x1c);
        a1->EnvSize = *(float *)((char *)self + 0x20);
        a1->EnvDiffusion = *(float *)((char *)self + 0x24);
        a1->Room = *(int *)((char *)self + 0x28);
        a1->RoomHF = *(int *)((char *)self + 0x2c);
        a1->RoomLF = *(int *)((char *)self + 0x30);
        a1->DecayTime = *(float *)((char *)self + 0x34);
        a1->DecayHFRatio = *(float *)((char *)self + 0x38);
        a1->DecayLFRatio = *(float *)((char *)self + 0x3c);
        a1->Reflections = *(int *)((char *)self + 0x40);
        a1->ReflectionsDelay = *(float *)((char *)self + 0x44);
        int t1 = *(int *)((char *)self + 0x48);
        *(int *)((char *)a1 + 0x34) = *(int *)((char *)self + 0x4c);
        *(int *)((char *)a1 + 0x30) = t1;
        *(int *)((char *)a1 + 0x38) = *(int *)((char *)self + 0x50);
        a1->Reverb = *(int *)((char *)self + 0x54);
        a1->ReverbDelay = *(float *)((char *)self + 0x58);
        int t2 = *(int *)((char *)self + 0x5c);
        *(int *)((char *)a1 + 0x48) = *(int *)((char *)self + 0x60);
        *(int *)((char *)a1 + 0x44) = t2;
        *(int *)((char *)a1 + 0x4c) = *(int *)((char *)self + 0x64);
        a1->EchoTime = *(float *)((char *)self + 0x68);
        a1->EchoDepth = *(float *)((char *)self + 0x6c);
        a1->ModulationTime = *(float *)((char *)self + 0x70);
        a1->ModulationDepth = *(float *)((char *)self + 0x74);
        a1->AirAbsorptionHF = *(float *)((char *)self + 0x78);
        a1->HFReference = *(float *)((char *)self + 0x7c);
        a1->LFReference = *(float *)((char *)self + 0x80);
        a1->RoomRolloffFactor = *(float *)((char *)self + 0x84);
        a1->Diffusion = *(float *)((char *)self + 0x88);
        a1->Density = *(float *)((char *)self + 0x8c);
        a1->Flags = *(int *)((char *)self + 0x90);
        return 0;
    }
}

// 0x80691070, size 0xC, FMOD::ReverbI::setActive
extern "C" int setActive__Q24FMOD7ReverbIFb(void *self, bool a1) {
    *(unsigned char *)((char *)self + 0xa2) = a1;
    return 0;
}

// 0x80691080, size 0x20, FMOD::ReverbI::getActive
extern "C" int getActive__Q24FMOD7ReverbIFPb(void *self, bool *a1) {
    if (!a1) {
        return 37;
    } else {
        *a1 = *(bool *)((char *)self + 0xa2);
        return 0;
    }
}
