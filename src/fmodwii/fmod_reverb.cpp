// fmod_reverb.cpp
// Functions are listed in the order of the original object; the names are the original (mangled) ones.

#define INLINE_DTORS
#include "walle/types.h"

// Functions and globals defined in other units, or later in this one
extern "C" int get3DAttributes__Q24FMOD7ReverbIFP11FMOD_VECTORPfPf(void *, FMOD_VECTOR *, float *, float *);
extern "C" int getActive__Q24FMOD7ReverbIFPb(void *, bool *);
extern "C" int getProperties__Q24FMOD7ReverbIFP22FMOD_REVERB_PROPERTIES(void *, FMOD_REVERB_PROPERTIES *);
extern "C" int release__Q24FMOD7ReverbIFb(void *, bool);
extern "C" int set3DAttributes__Q24FMOD7ReverbIFPC11FMOD_VECTORff(void *, const FMOD_VECTOR *, float, float);
extern "C" int setActive__Q24FMOD7ReverbIFb(void *, bool);
extern "C" int setProperties__Q24FMOD7ReverbIFPC22FMOD_REVERB_PROPERTIES(void *, const FMOD_REVERB_PROPERTIES *);
extern "C" int validate__Q24FMOD7ReverbIFPQ24FMOD6ReverbPPQ24FMOD7ReverbI(void *, void **);

// 0x806910A0, size 0x3C, FMOD::Reverb::release
extern "C" int release__Q24FMOD6ReverbFv(void *a0) {
    void *tmp1;
    int t1 = validate__Q24FMOD7ReverbIFPQ24FMOD6ReverbPPQ24FMOD7ReverbI(a0, &tmp1);
    if (t1) {
        return t1;
    }
    void *t2 = tmp1;
    return release__Q24FMOD7ReverbIFb(t2, true);
}

// 0x806910E0, size 0x68, FMOD::Reverb::set3DAttributes
extern "C" int set3DAttributes__Q24FMOD6ReverbFPC11FMOD_VECTORff(void *a0, const FMOD_VECTOR *a1, float a2, float a3) {
    void *tmp1;
    int t1 = validate__Q24FMOD7ReverbIFPQ24FMOD6ReverbPPQ24FMOD7ReverbI(a0, &tmp1);
    if (t1) {
        return t1;
    }
    void *t2 = tmp1;
    return set3DAttributes__Q24FMOD7ReverbIFPC11FMOD_VECTORff(t2, a1, a2, a3);
}

// 0x80691150, size 0x60, FMOD::Reverb::get3DAttributes
extern "C" int get3DAttributes__Q24FMOD6ReverbFP11FMOD_VECTORPfPf(void *a0, FMOD_VECTOR *a1, float *a2, float *a3) {
    void *tmp1;
    int t1 = validate__Q24FMOD7ReverbIFPQ24FMOD6ReverbPPQ24FMOD7ReverbI(a0, &tmp1);
    if (t1) {
        return t1;
    }
    void *t2 = tmp1;
    return get3DAttributes__Q24FMOD7ReverbIFP11FMOD_VECTORPfPf(t2, a1, a2, a3);
}

// 0x806911B0, size 0x48, FMOD::Reverb::setProperties
extern "C" int setProperties__Q24FMOD6ReverbFPC22FMOD_REVERB_PROPERTIES(void *a0, const FMOD_REVERB_PROPERTIES *a1) {
    void *tmp1;
    int t1 = validate__Q24FMOD7ReverbIFPQ24FMOD6ReverbPPQ24FMOD7ReverbI(a0, &tmp1);
    if (t1) {
        return t1;
    }
    void *t2 = tmp1;
    return setProperties__Q24FMOD7ReverbIFPC22FMOD_REVERB_PROPERTIES(t2, a1);
}

// 0x80691200, size 0x48, FMOD::Reverb::getProperties
extern "C" int getProperties__Q24FMOD6ReverbFP22FMOD_REVERB_PROPERTIES(void *a0, FMOD_REVERB_PROPERTIES *a1) {
    void *tmp1;
    int t1 = validate__Q24FMOD7ReverbIFPQ24FMOD6ReverbPPQ24FMOD7ReverbI(a0, &tmp1);
    if (t1) {
        return t1;
    }
    void *t2 = tmp1;
    return getProperties__Q24FMOD7ReverbIFP22FMOD_REVERB_PROPERTIES(t2, a1);
}

// 0x80691250, size 0x48, FMOD::Reverb::setActive
extern "C" int setActive__Q24FMOD6ReverbFb(void *a0, bool a1) {
    void *tmp1;
    int t1 = validate__Q24FMOD7ReverbIFPQ24FMOD6ReverbPPQ24FMOD7ReverbI(a0, &tmp1);
    if (t1) {
        return t1;
    }
    void *t2 = tmp1;
    return setActive__Q24FMOD7ReverbIFb(t2, a1);
}

// 0x806912A0, size 0x48, FMOD::Reverb::getActive
extern "C" int getActive__Q24FMOD6ReverbFPb(void *a0, bool *a1) {
    void *tmp1;
    int t1 = validate__Q24FMOD7ReverbIFPQ24FMOD6ReverbPPQ24FMOD7ReverbI(a0, &tmp1);
    if (t1) {
        return t1;
    }
    void *t2 = tmp1;
    return getActive__Q24FMOD7ReverbIFPb(t2, a1);
}
