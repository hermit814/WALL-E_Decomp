#ifndef INC_GDEBUG_H
#define INC_GDEBUG_H

#include "GTypes.h"

#ifdef GFC_BUILD_ASSERT
#define GASSERT(p) do { if (!(p)) *((int *)0) = 1; } while (0)
#else
#define GASSERT(p) ((void)0)
#endif

// The messages only exist in debug builds
#define GFC_DEBUG_MESSAGE(dl, str) ((void)0)
#define GFC_DEBUG_MESSAGE1(dl, str, p1) ((void)0)
#define GFC_DEBUG_MESSAGE2(dl, str, p1, p2) ((void)0)
#define GFC_DEBUG_MESSAGE3(dl, str, p1, p2, p3) ((void)0)
#define GFC_DEBUG_WARNING(c, str) ((void)0)
#define GFC_DEBUG_WARNING1(c, str, p1) ((void)0)
#define GFC_DEBUG_WARNING2(c, str, p1, p2) ((void)0)
#define GFC_DEBUG_ERROR(c, str) ((void)0)

// Check at compile time: the case labels collide when x is false
#define GCOMPILER_ASSERT(x) { int zero = 0; switch (zero) { case 0: case x:; } }

#endif
