// hkChainedClassNameRegistry.cpp
// Functions are listed in the order of the original object; the names are the original (mangled) ones.

#define HK_BODIES
#define INLINE_DTORS
#include "walle/types.h"
#include "walle/types_anon.h"
#include "walle/havok_inline.h"

// 0x8045212C, size 0x94, hkChainedClassNameRegistry::constructor
hkChainedClassNameRegistry::hkChainedClassNameRegistry(const hkClassNameRegistry *nextRegistry) : m_nextRegistry(nextRegistry) {
    if (m_nextRegistry) m_nextRegistry->addReference();
}

// 0x804521C0, size 0x3DC, hkChainedClassNameRegistry::destructor
hkChainedClassNameRegistry::~hkChainedClassNameRegistry() {
    if (m_nextRegistry) m_nextRegistry->removeReference();
}

// 0x8045259C, size 0x74, TODO: getClassByName__26hkChainedClassNameRegistryCFPCc
