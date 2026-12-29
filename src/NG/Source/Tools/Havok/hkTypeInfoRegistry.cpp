#include "hk.h"

void hkTypeInfoRegistry::registerTypeInfo(const hkTypeInfo *info) { m_map.insert(info->getTypeName(), info); }

const hkTypeInfo *hkTypeInfoRegistry::finishLoadedObject(void *obj, const char *typeName) const {
    const hkTypeInfo *info = m_map.getWithDefault(typeName, 0);
    if (info) {
        if (info->getFinishFunction()) (*info->getFinishFunction())(obj);
        return info;
    }
    return 0;
}

const hkTypeInfo *hkTypeInfoRegistry::cleanupLoadedObject(void *obj, const char *typeName) const {
    const hkTypeInfo *info = m_map.getWithDefault(typeName, 0);
    if (info) {
        if (info->getCleanupFunction()) (*info->getCleanupFunction())(obj);
    }
    return info;
}

void hkTypeInfoRegistry::merge(const hkTypeInfoRegistry &mergeFrom) {
    hkStringMap<const hkTypeInfo *>::Iterator iter = mergeFrom.m_map.getIterator();
    while (mergeFrom.m_map.isValid(iter)) {
        m_map.insert(mergeFrom.m_map.getKey(iter), mergeFrom.m_map.getValue(iter));
        iter = mergeFrom.m_map.getNext(iter);
    }
}

HK_SINGLETON_IMPLEMENTATION(hkTypeInfoRegistry);
