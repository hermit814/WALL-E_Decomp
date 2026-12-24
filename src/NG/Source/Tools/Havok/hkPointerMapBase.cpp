// hkPointerMapBase.cpp
// Functions are listed in the order of the original object; the names are the original (mangled) ones.

#define HK_BODIES
#define INLINE_DTORS
#include "walle/types.h"
#include "walle/types_anon.h"
#include "walle/havok_inline.h"

// 0x80350344, size 0x5C, hkPointerMapBase<..>::constructor: instance of a class template, emitted by instances_hkPointerMapBase below
// 0x803503A0, size 0x80, hkPointerMapBase<..>::constructor: instance of a class template, emitted by instances_hkPointerMapBase below
// 0x80350420, size 0x100, hkPointerMapBase<..>::constructor: instance of a class template, emitted by instances_hkPointerMapBase below
// 0x80350520, size 0x1D4, hkPointerMapBase<..>::destructor: instance of a class template, emitted by instances_hkPointerMapBase below
// 0x803506F4, size 0x164, hkPointerMapBase<..>::__dl: instance of a class template, emitted by instances_hkPointerMapBase below
// 0x80350858, size 0xE4, hkPointerMapBase<..>::insert: instance of a class template, emitted by instances_hkPointerMapBase below
// 0x8035093C, size 0x5C, hkPointerMapBase<..>::findKey: instance of a class template, emitted by instances_hkPointerMapBase below
// 0x80350998, size 0x68, hkPointerMapBase<..>::getWithDefault: instance of a class template, emitted by instances_hkPointerMapBase below
// 0x80350A00, size 0x7C, hkPointerMapBase<..>::get: instance of a class template, emitted by instances_hkPointerMapBase below
// 0x80350A7C, size 0x1C, hkPointerMapBase<..>::isValid: instance of a class template, emitted by instances_hkPointerMapBase below
// 0x80350A98, size 0x1C, hkPointerMapBase<..>::getValue: instance of a class template, emitted by instances_hkPointerMapBase below
// 0x80350AB4, size 0x114, hkPointerMapBase<..>::remove: instance of a class template, emitted by instances_hkPointerMapBase below
// 0x80350BC8, size 0x64, hkPointerMapBase<..>::remove: instance of a class template, emitted by instances_hkPointerMapBase below
// 0x80350C2C, size 0x28, hkPointerMapBase<..>::getMemSize: instance of a class template, emitted by instances_hkPointerMapBase below
// 0x80350C54, size 0x6C, hkPointerMapBase<..>::isOk: instance of a class template, emitted by instances_hkPointerMapBase below
// 0x80350CC0, size 0x104, hkPointerMapBase<..>::clear: instance of a class template, emitted by instances_hkPointerMapBase below
// 0x80350DC4, size 0x34, hkPointerMapBase<..>::swap: instance of a class template, emitted by instances_hkPointerMapBase below
// 0x80350DF8, size 0x20, hkPointerMapBase<..>::reserve: instance of a class template, emitted by instances_hkPointerMapBase below
// 0x80350E18, size 0x1C, hkPointerMapBase<..>::getSizeInBytesFor: instance of a class template, emitted by instances_hkPointerMapBase below
// 0x80350E34, size 0x18, hkPointerMapBase<..>::pointerHash: instance of a class template, emitted by instances_hkPointerMapBase below
// 0x80350E4C, size 0x1B4, hkPointerMapBase<..>::resizeTable: instance of a class template, emitted by instances_hkPointerMapBase below
// 0x80351000, size 0x5C, hkPointerMapBase<..>::constructor: instance of a class template, emitted by instances_hkPointerMapBase below
// 0x8035105C, size 0x80, hkPointerMapBase<..>::constructor: instance of a class template, emitted by instances_hkPointerMapBase below
// 0x803510DC, size 0x12C, hkPointerMapBase<..>::constructor: instance of a class template, emitted by instances_hkPointerMapBase below
// 0x80351208, size 0x1D4, hkPointerMapBase<..>::destructor: instance of a class template, emitted by instances_hkPointerMapBase below
// 0x803513DC, size 0x164, hkPointerMapBase<..>::__dl: instance of a class template, emitted by instances_hkPointerMapBase below
// 0x80351540, size 0x154, hkPointerMapBase<..>::insert: instance of a class template, emitted by instances_hkPointerMapBase below
// 0x80351694, size 0xCC, hkPointerMapBase<..>::findKey: instance of a class template, emitted by instances_hkPointerMapBase below
// 0x80351760, size 0xE4, hkPointerMapBase<..>::getWithDefault: instance of a class template, emitted by instances_hkPointerMapBase below
// 0x80351844, size 0x84, hkPointerMapBase<..>::get: instance of a class template, emitted by instances_hkPointerMapBase below
// 0x803518C8, size 0x1C, hkPointerMapBase<..>::isValid: instance of a class template, emitted by instances_hkPointerMapBase below
// 0x803518E4, size 0x24, hkPointerMapBase<..>::getValue: instance of a class template, emitted by instances_hkPointerMapBase below
// 0x80351908, size 0x24C, hkPointerMapBase<..>::remove: instance of a class template, emitted by instances_hkPointerMapBase below
// 0x80351B54, size 0x64, hkPointerMapBase<..>::remove: instance of a class template, emitted by instances_hkPointerMapBase below
// 0x80351BB8, size 0x28, hkPointerMapBase<..>::getMemSize: instance of a class template, emitted by instances_hkPointerMapBase below
// 0x80351BE0, size 0xEC, hkPointerMapBase<..>::isOk: instance of a class template, emitted by instances_hkPointerMapBase below
// 0x80351CCC, size 0x130, hkPointerMapBase<..>::clear: instance of a class template, emitted by instances_hkPointerMapBase below
// 0x80351DFC, size 0x34, hkPointerMapBase<..>::swap: instance of a class template, emitted by instances_hkPointerMapBase below
// 0x80351E30, size 0x20, hkPointerMapBase<..>::reserve: instance of a class template, emitted by instances_hkPointerMapBase below
// 0x80351E50, size 0x1C, hkPointerMapBase<..>::getSizeInBytesFor: instance of a class template, emitted by instances_hkPointerMapBase below
// 0x80351E6C, size 0x40, hkPointerMapBase<..>::pointerHash: instance of a class template, emitted by instances_hkPointerMapBase below
// 0x80351EAC, size 0x1F0, hkPointerMapBase<..>::resizeTable: instance of a class template, emitted by instances_hkPointerMapBase below

// members of class templates that the original unit emits
#pragma dont_inline on
void instances_hkPointerMapBase(void *p) {
    new ((hkInst_ *)p) hkPointerMapBase<unsigned long>;
    new ((hkInst_ *)p) hkPointerMapBase<unsigned long>((int)1);
    new ((hkInst_ *)p) hkPointerMapBase<unsigned long>((void *)p, (int)1);
    ((hkPointerMapBase<unsigned long> *)p)->~hkPointerMapBase();
    hkPointerMapBase<unsigned long>::operator delete((void *)p);
    ((hkPointerMapBase<unsigned long> *)p)->insert((unsigned long)1, (unsigned long)1);
    ((const hkPointerMapBase<unsigned long> *)p)->findKey((unsigned long)1);
    ((const hkPointerMapBase<unsigned long> *)p)->getWithDefault((unsigned long)1, (unsigned long)1);
    ((const hkPointerMapBase<unsigned long> *)p)->get((unsigned long)1, (unsigned long *)p);
    ((const hkPointerMapBase<unsigned long> *)p)->isValid((Dummy *)p);
    ((const hkPointerMapBase<unsigned long> *)p)->getValue((Dummy *)p);
    ((hkPointerMapBase<unsigned long> *)p)->remove((Dummy *)p);
    ((hkPointerMapBase<unsigned long> *)p)->remove((unsigned long)1);
    ((const hkPointerMapBase<unsigned long> *)p)->getMemSize();
    ((const hkPointerMapBase<unsigned long> *)p)->isOk();
    ((hkPointerMapBase<unsigned long> *)p)->clear();
    ((hkPointerMapBase<unsigned long> *)p)->swap(*(hkPointerMapBase<unsigned long> *)p);
    ((hkPointerMapBase<unsigned long> *)p)->reserve((int)1);
    ((hkPointerMapBase<unsigned long> *)p)->getSizeInBytesFor((int)1);
    ((hkPointerMapBase<unsigned long> *)p)->pointerHash((unsigned long)1, (int)1);
    ((hkPointerMapBase<unsigned long> *)p)->resizeTable((int)1);
    new ((hkInst_ *)p) hkPointerMapBase<unsigned long long>;
    new ((hkInst_ *)p) hkPointerMapBase<unsigned long long>((int)1);
    new ((hkInst_ *)p) hkPointerMapBase<unsigned long long>((void *)p, (int)1);
    ((hkPointerMapBase<unsigned long long> *)p)->~hkPointerMapBase();
    hkPointerMapBase<unsigned long long>::operator delete((void *)p);
    ((hkPointerMapBase<unsigned long long> *)p)->insert((unsigned long long)1, (unsigned long long)1);
    ((const hkPointerMapBase<unsigned long long> *)p)->findKey((unsigned long long)1);
    ((const hkPointerMapBase<unsigned long long> *)p)->getWithDefault((unsigned long long)1, (unsigned long long)1);
    ((const hkPointerMapBase<unsigned long long> *)p)->get((unsigned long long)1, (unsigned long long *)p);
    ((const hkPointerMapBase<unsigned long long> *)p)->isValid((Dummy *)p);
    ((const hkPointerMapBase<unsigned long long> *)p)->getValue((Dummy *)p);
    ((hkPointerMapBase<unsigned long long> *)p)->remove((Dummy *)p);
    ((hkPointerMapBase<unsigned long long> *)p)->remove((unsigned long long)1);
    ((const hkPointerMapBase<unsigned long long> *)p)->getMemSize();
    ((const hkPointerMapBase<unsigned long long> *)p)->isOk();
    ((hkPointerMapBase<unsigned long long> *)p)->clear();
    ((hkPointerMapBase<unsigned long long> *)p)->swap(*(hkPointerMapBase<unsigned long long> *)p);
    ((hkPointerMapBase<unsigned long long> *)p)->reserve((int)1);
    ((hkPointerMapBase<unsigned long long> *)p)->getSizeInBytesFor((int)1);
    ((hkPointerMapBase<unsigned long long> *)p)->pointerHash((unsigned long long)1, (int)1);
    ((hkPointerMapBase<unsigned long long> *)p)->resizeTable((int)1);
}
#pragma dont_inline reset
