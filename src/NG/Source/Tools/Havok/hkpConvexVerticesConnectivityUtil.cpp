// hkpConvexVerticesConnectivityUtil.cpp
// Functions are listed in the order of the original object; the names are the original (mangled) ones.

#define HK_BODIES
#define INLINE_DTORS
#include "walle/types.h"
#include "walle/havok_inline.h"

// Functions and globals defined in other units, or later in this one
#ifdef NON_MATCHING
inline __vec2x32float__ ps_abs(register __vec2x32float__ a) { register __vec2x32float__ r; asm { ps_abs r, a } return r; }
inline __vec2x32float__ ps_merge00(register float a, register float b) { register __vec2x32float__ r; asm { ps_merge00 r, a, b } return r; }
extern "C" void _reserveMore__11hkArrayUtilFPvi(void *, int);
#endif

// 0x80373010, size 0x18, hkArray<..>::constructor
hkArray<hkVector4>::hkArray() {
    this->m_data = 0;
    this->m_size = 0;
    this->m_capacityAndFlags = 0x80000000;
}

// 0x80373028, size 0x10, hkArray<..>::__vc: instance of a class template, made by instances_hkpConvexVerticesConnectivityUtil below
// 0x80373038, size 0x8, hkArray<..>::getSize: instance of a class template, made by instances_hkpConvexVerticesConnectivityUtil below
// 0x80373040, size 0x1C, hkReferencedObject::addReference
extern "C" void addReference__18hkReferencedObjectCFv(hkReferencedObject *self) {
    if (!self->m_memSizeAndFlags) {
        return;
    }
    self->m_referenceCount = self->m_referenceCount + 1;
}

#ifdef NON_MATCHING
// 0x8037305C, size 0x78, hkArray<..>::pushBack. Compiles, but does not match the original code.
void hkArray<hkVector4>::pushBack(const hkVector4 &a0) {
    if (this->m_size == (this->m_capacityAndFlags & 0x3fffffff)) {
        _reserveMore__11hkArrayUtilFPvi(this, 16);
    }
    int t1 = this->m_size;
    this->m_size++;
    this->m_data[t1].m_quad.m_a = a0.m_quad.m_a;
    this->m_data[t1].m_quad.m_b = a0.m_quad.m_b;
}
#endif

// 0x803730D4, size 0x10, hkArray<..>::__vc: instance of a class template, made by instances_hkpConvexVerticesConnectivityUtil below
// 0x803730E4, size 0x8, hkBool::constructor
extern "C" void *__ct__6hkBoolFb(hkBool *self, bool a1) {
    self->m_bool = a1;
    return self;
}

#ifdef NON_MATCHING
// 0x803730EC, size 0xF0, hkVector4::equals3. Compiles, but does not match the original code.
extern "C" int equals3__9hkVector4CFRC9hkVector4f(hkVector4 *a0, const hkVector4 *a1, float a2) {
    hkVector4 tmp1;
    hkVector4 tmp2;
    __vec2x32float__ t1 = ps_merge00(a2, a2);
    tmp2.m_quad.m_a = t1;
    tmp1.m_quad.m_a = ps_abs(a0->m_quad.m_a - a1->m_quad.m_a);
    tmp2.m_quad.m_b = t1;
    tmp1.m_quad.m_b = ps_abs(a0->m_quad.m_b - a1->m_quad.m_b);
    int v3;
    if (*(float *)((char *)&tmp1 + 0x4) <= *(float *)((char *)&tmp2 + 0x4)) {
        v3 = 4;
    } else {
        v3 = 0;
    }
    int v4;
    if (*((float *)&tmp1) <= *((float *)&tmp2)) {
        v4 = 8;
    } else {
        v4 = 0;
    }
    int v5;
    if (*(float *)((char *)&tmp1 + 0x8) <= *(float *)((char *)&tmp2 + 0x8)) {
        v5 = 2;
    } else {
        v5 = 0;
    }
    int v6;
    if (*(float *)((char *)&tmp1 + 0xc) <= *(float *)((char *)&tmp2 + 0xc)) {
        v6 = 1;
    } else {
        v6 = 0;
    }
    return (((v6 | v3) | (v5 | v4)) & 14) == 14;
}
#endif

// 0x803731DC, size 0x8, hkArray<..>::begin: instance of a class template, made by instances_hkpConvexVerticesConnectivityUtil below
// 0x803731E4, size 0x1C, hkInplaceArray<..>::constructor: instance of a class template, made by instances_hkpConvexVerticesConnectivityUtil below
// 0x80373200, size 0x340, hkInplaceArray<..>::destructor: instance of a class template, made by instances_hkpConvexVerticesConnectivityUtil below
// 0x80373540, size 0x1D0, hkArray<..>::destructor: instance of a class template, made by instances_hkpConvexVerticesConnectivityUtil below
// 0x80373710, size 0x8, hkArray<..>::getSize: instance of a class template, made by instances_hkpConvexVerticesConnectivityUtil below
// 0x80373718, size 0xC, hkArray<..>::__vc: instance of a class template, made by instances_hkpConvexVerticesConnectivityUtil below
// 0x80373724, size 0x10, hkArray<..>::__vc: instance of a class template, made by instances_hkpConvexVerticesConnectivityUtil below

// members of class templates that the original unit emits
#pragma dont_inline on
void instances_hkpConvexVerticesConnectivityUtil(void *p) {
    ((hkArray<hkVector4> *)p)->operator[]((int)1);
    ((const hkArray<hkVector4> *)p)->getSize();
    ((const hkArray<hkVector4> *)p)->operator[]((int)1);
    ((hkArray<hkVector4> *)p)->begin();
    new ((hkInst_ *)p) hkInplaceArray<int, 32>((int)1);
    ((hkInplaceArray<int, 32> *)p)->~hkInplaceArray();
    ((hkArray<hkBool> *)p)->~hkArray();
    ((const hkArray<hkpGeomEdge> *)p)->getSize();
    ((hkArray<hkBool> *)p)->operator[]((int)1);
    ((hkArray<hkpGeomEdge> *)p)->operator[]((int)1);
}
#pragma dont_inline reset
