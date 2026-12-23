// GFxLog.cpp
// Functions are listed in the order of the original object. Inline and template functions are defined in
// walle/gfx_types.h; the emit_ functions only make the compiler generate them here.

#define INLINE_DTORS
#include "walle/gfx_types.h"


// Functions and globals defined in other units, or later in this one
extern "C" int printf(const char *, ...);
extern "C" int vsprintf(char *, const char *, void *);

// Emit unused functions, and inline only what is marked inline.
#pragma force_active on
#pragma auto_inline off

// 0x804E84B0, size 0x38, line 31
void GFxLog::LogMessageVarg(GFxLogConstants::LogMessageType a0, const char *a1, __va_list_struct *a2) {
    char formatBuff[2048];
    vsprintf(formatBuff, a1, a2);
    printf(formatBuff);
}

// 0x804E84F0, size 0x60
#pragma dont_inline on
void emit_1(GFxLog *p) { p->GFxLog::~GFxLog(); }
#pragma dont_inline reset
void flush_1() {}

// 0x804E8550, size 0x8, TODO: @20@__dt__6GFxLogFv
