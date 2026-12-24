// GFxLog.cpp
// Functions are listed in the order of the original object. Inline and template functions are defined in
// walle/gfx_types.h.

#define INLINE_DTORS
#include "walle/gfx_types.h"


// Functions and globals defined in other units, or later in this one
extern "C" int printf(const char *, ...);
extern "C" int vsprintf(char *, const char *, void *);

// Emit unused functions, and inline only what is marked inline.
#pragma force_active on

// 0x804E84B0, size 0x38, line 31
void GFxLog::LogMessageVarg(GFxLogConstants::LogMessageType a0, const char *a1, __va_list_struct *a2) {
    char formatBuff[2048];
    vsprintf(formatBuff, a1, a2);
    printf(formatBuff);
}

// Inline functions that only functions without matching source use so far; these calls make the compiler generate them.

// 0x804E84F0, size 0x60
#pragma dont_inline on
void emit_1(GFxLog *p) { p->GFxLog::~GFxLog(); }
#pragma dont_inline reset
void flush_1() {}

// virtual table of GFxLog
void emit_vt_2(GFxLog *p) { p->GFxLog::~GFxLog(); }
