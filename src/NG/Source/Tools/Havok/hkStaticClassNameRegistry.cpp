#include "hk.h"

hkStaticClassNameRegistry::hkStaticClassNameRegistry(const hkClass *const *classes, int classVersion, const char *name) {
    m_classes = classes;
    m_classVersion = classVersion;
    m_ready = 1;
    m_name = name;
}

const char *hkStaticClassNameRegistry::getName() const { return m_name; }

const hkClass *hkStaticClassNameRegistry::getClassByName(const char *className) const {
    checkIfReady();
    for (int i = 0; m_classes[i] != 0; i++) {
        if (hkString::strCmp(className, m_classes[i]->getName()) == 0) return m_classes[i];
    }
    return 0;
}

// The offsets of the members are worked out before the first use
void hkStaticClassNameRegistry::checkIfReady() const {
    if (!m_ready) {
        hkVersionUtil::recomputeClassMemberOffsets(const_cast<hkClass *const *>(m_classes), m_classVersion);
        m_ready = 1;
    }
}

void hkStaticClassNameRegistry::getClasses(hkArray<const hkClass *> &classes) const {
    checkIfReady();
    for (int i = 0; m_classes[i] != 0; i++) classes.expandOne() = m_classes[i];
}
