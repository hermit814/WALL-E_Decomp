#include "hk.h"

hkChainedClassNameRegistry::hkChainedClassNameRegistry(const hkClassNameRegistry *nextRegistry) : m_nextRegistry(nextRegistry) {
    if (m_nextRegistry) m_nextRegistry->addReference();
}

hkChainedClassNameRegistry::~hkChainedClassNameRegistry() {
    if (m_nextRegistry) m_nextRegistry->removeReference();
}

const hkClass *hkChainedClassNameRegistry::getClassByName(const char *className) const {
    const hkClass *k = m_map.getWithDefault(className, 0);
    if (k) return k;
    if (m_nextRegistry) return m_nextRegistry->getClassByName(className);
    return 0;
}
