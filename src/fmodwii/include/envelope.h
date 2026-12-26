#ifndef _V_ENVELOPE_
#define _V_ENVELOPE_

#include "mdct.h"

#define VE_WIN 4
#define VE_BANDS 7
#define VE_AMP 15
#define PACKETBLOBS 15

typedef struct envelope_lookup envelope_lookup;

extern void _ve_envelope_clear(envelope_lookup *e);

#endif
