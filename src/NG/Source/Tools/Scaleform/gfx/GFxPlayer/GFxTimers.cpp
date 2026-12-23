// GFxTimers.cpp
// Functions are listed in the order of the original object. Inline and template functions are defined in
// walle/gfx_types.h; the emit_ functions only make the compiler generate them here.

#define INLINE_DTORS
#include "walle/gfx_types.h"


// Functions and globals defined in other units, or later in this one

// Emit unused functions, and inline only what is marked inline.
#pragma force_active on
#pragma auto_inline off

// 0x805A2930, size 0x510, TODO: Invoke__16GASIntervalTimerFP12GFxMovieRootf
#ifdef NON_MATCHING
// 0x805A2E40, size 0xC0, line 154. Compiles, but does not match the original code.
float GASIntervalTimer::GetNextInterval(float a0, float a1) const {
    int interval;
    interval = this->Interval;
    if ((float)interval < 1000.0f * a1 / 10.0f) {
        interval = (int)(1000.0f * a1 / 10.0f);
    }
    if (!interval) {
        return 0.0f;
    }
    return 0.001f * (float)(interval * ((interval ^ 0x80000000) / interval));
}
#endif

// 0x805A2F00, size 0xC, line 166
void GASIntervalTimer::Clear() {
    this->Active = false;
}

// 0x805A2F10, size 0x710, TODO: SetInterval__16GASIntervalTimerFRC9GASFnCall
#ifdef NON_MATCHING
// 0x805A3620, size 0xB8, line 222. Compiles, but does not match the original code.
void GASIntervalTimer::ClearInterval(const GASFnCall &fn) {
    GFxMovieRoot *proot;
    if (fn.NArgs >= 1) {
        GASEnvironment *t1 = fn.Env;
        proot = t1->GetMovieRoot();
        GASValue &t2 = fn.Arg(0);
        GASEnvironment *t3 = fn.Env;
        int v1 = 0;
        int loc_8[2];
        if (!((loc_8[0] & 0x7ff00000) ^ 0x7ff00000) && (loc_8[1] & -1) | (loc_8[0] & 0xfffff)) {
            v1 = 1;
        }
        if (!v1) {
            proot->ClearIntervalTimer((int)t2.ToNumber(t3));
        }
    }
}
#endif

// 0x805A36E0, size 0x3E8, TODO: SetTimeout__16GASIntervalTimerFRC9GASFnCall
#ifdef NON_MATCHING
// 0x805A3AD0, size 0xB8, line 270. Compiles, but does not match the original code.
void GASIntervalTimer::ClearTimeout(const GASFnCall &fn) {
    if (fn.NArgs >= 1) {
        GASEnvironment *t1 = fn.Env;
        GFxMovieRoot *t2 = t1->GetMovieRoot();
        GASValue &t3 = fn.Arg(0);
        GASEnvironment *t4 = fn.Env;
        int v1 = 0;
        int loc_8[2];
        if (!((loc_8[0] & 0x7ff00000) ^ 0x7ff00000) && (loc_8[1] & -1) | (loc_8[0] & 0xfffff)) {
            v1 = 1;
        }
        if (!v1) {
            t2->ClearIntervalTimer((int)t3.ToNumber(t4));
        }
    }
}
#endif
