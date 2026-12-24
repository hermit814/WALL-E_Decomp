// fmod_plugin.cpp
// Functions are listed in the order of the original object; the names are the original (mangled) ones.

#define INLINE_DTORS
#include "walle/types.h"
#include "walle/types_anon.h"

// Functions and globals defined in other units, or later in this one
extern "C" void free__Q24FMOD7MemPoolFPvPCciUi(FMOD::MemPool *, void *, const char *, int, unsigned int);
extern "C" int gGlobal__4FMOD;

// 0x8067E3F0, size 0x40, FMOD::Plugin::release
extern "C" int release__Q24FMOD6PluginFv(void *self) {
    free__Q24FMOD7MemPoolFPvPCciUi((FMOD::MemPool *)*(int *)((char *)gGlobal__4FMOD + 0x4), self, "fmod_plugin.cpp", 30, 0);
    return 0;
}
