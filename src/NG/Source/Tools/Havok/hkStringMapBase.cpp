// hkStringMapBase.cpp
// Functions are listed in the order of the original object; the names are the original (mangled) ones.

#define HK_BODIES
#define INLINE_DTORS
#include "walle/types.h"
#include "walle/types_anon.h"
#include "walle/havok_inline.h"

// 0x803568A4, size 0x60, hkCachedHashMap<..>::constructor: instance of a class template, emitted by instances_hkStringMapBase below
// 0x80356904, size 0x1D4, hkCachedHashMap<..>::destructor: instance of a class template, emitted by instances_hkStringMapBase below
// 0x80356AD8, size 0x164, hkCachedHashMap<..>::__dl: instance of a class template, emitted by instances_hkStringMapBase below
// 0x80356C3C, size 0x44, hkCachedHashMap<..>::getIterator: instance of a class template, emitted by instances_hkStringMapBase below
// 0x80356C80, size 0x1C, hkCachedHashMap<..>::getKey: instance of a class template, emitted by instances_hkStringMapBase below
// 0x80356C9C, size 0x20, hkCachedHashMap<..>::getValue: instance of a class template, emitted by instances_hkStringMapBase below
// 0x80356CBC, size 0x20, hkCachedHashMap<..>::setValue: instance of a class template, emitted by instances_hkStringMapBase below
// 0x80356CDC, size 0x48, hkCachedHashMap<..>::getNext: instance of a class template, emitted by instances_hkStringMapBase below
// 0x80356D24, size 0x1C, hkCachedHashMap<..>::isValid: instance of a class template, emitted by instances_hkStringMapBase below
// 0x80356D40, size 0x128, hkCachedHashMap<..>::insert: instance of a class template, emitted by instances_hkStringMapBase below
// 0x80356E68, size 0xE0, hkCachedHashMap<..>::findKey: instance of a class template, emitted by instances_hkStringMapBase below
// 0x80356F48, size 0x2C, hkCachedHashMap<..>::getWithDefault: instance of a class template, emitted by instances_hkStringMapBase below
// 0x80356F74, size 0x78, hkCachedHashMap<..>::get: instance of a class template, emitted by instances_hkStringMapBase below
// 0x80356FEC, size 0x130, hkCachedHashMap<..>::remove: instance of a class template, emitted by instances_hkStringMapBase below
// 0x8035711C, size 0x68, hkCachedHashMap<..>::remove: instance of a class template, emitted by instances_hkStringMapBase below
// 0x80357184, size 0xBC, hkCachedHashMap<..>::isOk: instance of a class template, emitted by instances_hkStringMapBase below
// 0x80357240, size 0xB0, hkCachedHashMap<..>::__as: instance of a class template, emitted by instances_hkStringMapBase below
// 0x803572F0, size 0x3C, hkCachedHashMap<..>::clear: instance of a class template, emitted by instances_hkStringMapBase below
// 0x8035732C, size 0x34, hkCachedHashMap<..>::swap: instance of a class template, emitted by instances_hkStringMapBase below
// 0x80357360, size 0xD8, hkCachedHashMap<..>::resizeTable: instance of a class template, emitted by instances_hkStringMapBase below

// members of class templates that the original unit emits
#pragma dont_inline on
void instances_hkStringMapBase(void *p) {
    new ((hkInst_ *)p) hkCachedHashMap<hkStringMapOperations>(*(hkStringMapOperations *)p);
    ((hkCachedHashMap<hkStringMapOperations> *)p)->~hkCachedHashMap();
    hkCachedHashMap<hkStringMapOperations>::operator delete((void *)p);
    ((const hkCachedHashMap<hkStringMapOperations> *)p)->getIterator();
    ((const hkCachedHashMap<hkStringMapOperations> *)p)->getKey((Dummy *)p);
    ((const hkCachedHashMap<hkStringMapOperations> *)p)->getValue((Dummy *)p);
    ((hkCachedHashMap<hkStringMapOperations> *)p)->setValue((Dummy *)p, (unsigned long)1);
    ((const hkCachedHashMap<hkStringMapOperations> *)p)->getNext((Dummy *)p);
    ((const hkCachedHashMap<hkStringMapOperations> *)p)->isValid((Dummy *)p);
    ((hkCachedHashMap<hkStringMapOperations> *)p)->insert((unsigned long)1, (unsigned long)1);
    ((const hkCachedHashMap<hkStringMapOperations> *)p)->findKey((unsigned long)1);
    ((const hkCachedHashMap<hkStringMapOperations> *)p)->getWithDefault((unsigned long)1, (unsigned long)1);
    ((const hkCachedHashMap<hkStringMapOperations> *)p)->get((unsigned long)1, (unsigned long *)p);
    ((hkCachedHashMap<hkStringMapOperations> *)p)->remove((Dummy *)p);
    ((hkCachedHashMap<hkStringMapOperations> *)p)->remove((unsigned long)1);
    ((const hkCachedHashMap<hkStringMapOperations> *)p)->isOk();
    ((hkCachedHashMap<hkStringMapOperations> *)p)->operator=((const hkCachedHashMap<hkStringMapOperations> *)p);
    ((hkCachedHashMap<hkStringMapOperations> *)p)->clear();
    ((hkCachedHashMap<hkStringMapOperations> *)p)->swap(*(hkCachedHashMap<hkStringMapOperations> *)p);
    ((hkCachedHashMap<hkStringMapOperations> *)p)->resizeTable((int)1);
}
#pragma dont_inline reset
