#include "hk.h"

HK_SINGLETON_IMPLEMENTATION(hkVtableClassRegistry);

void hkVtableClassRegistry::registerVtable(const void *vtable, const hkClass *klass) { m_map.insert(vtable, klass); }

void hkVtableClassRegistry::registerList(const hkTypeInfo *const *infos, const hkClass *const *classes) {
    const hkTypeInfo *const *i = infos;
    const hkClass *const *k = classes;
    for (; *i != 0 && *k != 0; ++i, ++k) {
        const void *vtable = (*i)->getVtable();
        if (vtable) registerVtable(vtable, *k);
    }
}
