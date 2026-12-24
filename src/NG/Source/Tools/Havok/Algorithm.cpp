// Algorithm.cpp
// Functions are listed in the order of the original object; the names are the original (mangled) ones.

#define HK_BODIES
#define INLINE_DTORS
#include "walle/types.h"
#include "walle/types_anon.h"
#include "walle/havok_inline.h"

// 0x80346ADC, size 0x18, hkArray<..>::constructor: instance of a class template, emitted by instances_Algorithm below
// 0x80346AF4, size 0x8, hkArray<..>::getSize: instance of a class template, emitted by instances_Algorithm below
// 0x80346AFC, size 0x24, hkArray<..>::removeAt: instance of a class template, emitted by instances_Algorithm below
// 0x80346B20, size 0x34, hkArray<..>::swap: instance of a class template, emitted by instances_Algorithm below

// members of class templates that the original unit emits
#pragma dont_inline on
void instances_Algorithm(void *p) {
    new ((hkInst_ *)p) hkArray<int>;
    ((const hkArray<int> *)p)->getSize();
    ((hkArray<int> *)p)->removeAt((int)1);
    ((hkArray<int> *)p)->swap(*(hkArray<int> *)p);
}
#pragma dont_inline reset
