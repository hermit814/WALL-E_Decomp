#include "hk.h"

hkReferencedObject *hkScratchpadcreate() { return new hkFakeScratchpad; }

HK_SINGLETON_CUSTOM(hkScratchpad, hkScratchpadcreate);

// The original unit also holds the constructor of hkFakeScratchpad as a function of its own
struct hkPlacement {};
inline void *operator new(unsigned long, hkPlacement *p) { return p; }
#pragma dont_inline on
void constructScratchpad(hkPlacement *p) { new (p) hkFakeScratchpad; }
#pragma dont_inline reset
