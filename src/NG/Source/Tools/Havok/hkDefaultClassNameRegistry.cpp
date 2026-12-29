#include "hk.h"

const char *hkDynamicClassNameRegistry::getName() const { return m_name; }

void hkDynamicClassNameRegistry::setName(const char *name) { m_name = name; }

const hkClass *hkDynamicClassNameRegistry::getClassByName(const char *className) const { return m_map.getWithDefault(className, 0); }

void hkDynamicClassNameRegistry::getClasses(hkArray<const hkClass *> &classes) const {
    hkStringMap<const hkClass *>::Iterator iter = m_map.getIterator();
    while (m_map.isValid(iter)) {
        classes.expandOne() = m_map.getValue(iter);
        iter = m_map.getNext(iter);
    }
}

void hkDynamicClassNameRegistry::registerList(const hkClass *const *classes) {
    const hkClass *const *iter = classes;
    while (*iter != 0) {
        registerClass(*iter, 0);
        ++iter;
    }
}

void hkDynamicClassNameRegistry::merge(const hkClassNameRegistry &mergeFrom) {
    hkArray<const hkClass *> classes;
    mergeFrom.getClasses(classes);
    for (int i = 0; i < classes.getSize(); i++) registerClass(classes[i], 0);
}

void hkDynamicClassNameRegistry::registerClass(const hkClass *klass, const char *name) {
    const char *className = name ? name : klass->getName();
    m_map.insert(className, klass);
}

void hkDynamicClassNameRegistry::merge(const hkStringMap<const hkClass *> &mergeFrom) {
    hkStringMap<const hkClass *>::Iterator iter = mergeFrom.getIterator();
    while (mergeFrom.isValid(iter)) {
        registerClass(mergeFrom.getValue(iter), 0);
        iter = mergeFrom.getNext(iter);
    }
}

HK_SINGLETON_IMPLEMENTATION(hkDefaultClassNameRegistry);
