// hkClass.cpp
// Functions are listed in the order of the original object; the names are the original (mangled) ones.

#define HK_BODIES
#define INLINE_DTORS
#include "walle/types.h"
#include "walle/types_anon.h"
#include "walle/havok_inline.h"

// Functions and globals defined in other units, or later in this one
extern "C" int getMember__7hkClassCFi(hkClass *self, int a1);
extern "C" int getNumMembers__7hkClassCFv(hkClass *a0);
extern "C" int getParent__7hkClassCFv(hkClass *self);
extern "C" int retrieveMember__7hkClassCFiRPCvRPC13hkClassMember(hkClass *a0, int a1, const void **a2, const hkClassMember **a3);
struct VObj_0_4_824D { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(const void *, int); };
extern "C" int getSizeInBytes__13hkClassMemberCFv(hkClassMember *);
extern "C" int strCmp__8hkStringFPCcPCc(const char *, const char *);

// 0x80349B28, size 0x64, hkClass::constructor
extern "C" void *__ct__7hkClassFPCcPC7hkClassiPPC7hkClassiPC11hkClassEnumiPC13hkClassMemberiPCvPC18hkCustomAttributesUi(hkClass *a0, const char *a1, const hkClass *a2, int a3, const hkClass **a4, int a5, const hkClassEnum *a6, int a7, const hkClassMember *a8, int a9, const void *a10, const hkCustomAttributes *a11, unsigned int a12) {
    *(const char **)a0 = a1;
    *(const hkClass **)((char *)a0 + 0x4) = a2;
    *(int *)((char *)a0 + 0x8) = a3;
    *(int *)((char *)a0 + 0xc) = a5;
    *(const hkClassEnum **)((char *)a0 + 0x10) = a6;
    *(int *)((char *)a0 + 0x14) = a7;
    *(const hkClassMember **)((char *)a0 + 0x18) = a8;
    *(int *)((char *)a0 + 0x1c) = a9;
    *(const void **)((char *)a0 + 0x20) = a10;
    *(const hkCustomAttributes **)((char *)a0 + 0x24) = a11;
    *(int *)((char *)a0 + 0x28) = a12;
    *(int *)((char *)a0 + 0x2c) = 0;
    return a0;
}

// 0x80349B8C, size 0x8, hkClass::getName
extern "C" int getName__7hkClassCFv(hkClass *self) {
    return (int)self->m_name;
}

// 0x80349B94, size 0x8, hkClass::getParent
extern "C" int getParent__7hkClassCFv(hkClass *self) {
    return (int)self->m_parent;
}

// 0x80349B9C, size 0x8, hkClass::getParent
extern "C" int getParent__7hkClassFv(hkClass *self) {
    return (int)self->m_parent;
}

// 0x80349BA4, size 0x8, hkClass::getNumDeclaredInterfaces
extern "C" int getNumDeclaredInterfaces__7hkClassCFv(hkClass *self) {
    return self->m_numImplementedInterfaces;
}

// 0x80349BAC, size 0x24, hkClass::getNumMembers
extern "C" int getNumMembers__7hkClassCFv(hkClass *a0) {
    hkClass *v1 = a0->m_parent;
    int v2 = a0->m_numDeclaredMembers;
    while (v1) {
        int v3 = v1->m_numDeclaredMembers;
        v1 = v1->m_parent;
        v2 += v3;
    }
    return v2;
}

// 0x80349BD0, size 0x70, hkClass::getMember
extern "C" int getMember__7hkClassCFi(hkClass *self, int a1) {
    int t1 = a1 - getNumMembers__7hkClassCFv(self);
    int v1 = t1;
    hkClass *v2 = self;
    while (v2) {
        int t2 = v1 + v2->m_numDeclaredMembers;
        if (t2 >= 0) {
            return (int)&v2->m_declaredMembers[t2];
        }
        v1 = t2;
        v2 = v2->m_parent;
    }
    return (int)self->m_declaredMembers;
}

// 0x80349C40, size 0x4, hkClass::getMember
extern "C" int getMember__7hkClassFi(hkClass *self, int a1) {
    return getMember__7hkClassCFi(self, a1);
}

// 0x80349C44, size 0x8, hkClass::getNumDeclaredMembers
extern "C" int getNumDeclaredMembers__7hkClassCFv(hkClass *self) {
    return self->m_numDeclaredMembers;
}

// 0x80349C4C, size 0x10, hkClass::getDeclaredMember
extern "C" int getDeclaredMember__7hkClassCFi(hkClass *self, int a1) {
    return (int)&self->m_declaredMembers[a1];
}

// 0x80349C5C, size 0x90, hkClass::getMemberByName
extern "C" int getMemberByName__7hkClassCFPCc(hkClass *a0, const char *a1) {
    int v1 = 0;
    while (v1 < getNumMembers__7hkClassCFv(a0)) {
        int t1 = getMember__7hkClassCFi(a0, v1);
        int t2 = *(int *)t1;
        if (!strCmp__8hkStringFPCcPCc((const char *)t2, a1)) {
            return t1;
        }
        v1++;
    }
    return 0;
}

// 0x80349CEC, size 0x8, hkClass::getObjectSize
extern "C" int getObjectSize__7hkClassCFv(hkClass *self) {
    return self->m_objectSize;
}

// 0x80349CF4, size 0x8, hkClass::setObjectSize
extern "C" void setObjectSize__7hkClassFi(hkClass *self, int a1) {
    self->m_objectSize = a1;
}

// 0x80349CFC, size 0x58, hkClass::hasVtable
extern "C" int hasVtable__7hkClassCFv(hkClass *a0) {
    hkClass *v1 = a0;
    while (getParent__7hkClassCFv(v1)) {
        v1 = (hkClass *)getParent__7hkClassCFv(v1);
    }
    return ((-v1->m_numImplementedInterfaces | v1->m_numImplementedInterfaces) >> 7) & 0x1000000;
}

// 0x80349D54, size 0xB0, hkClass::retrieveMember
extern "C" int retrieveMember__7hkClassCFiRPCvRPC13hkClassMember(hkClass *a0, int a1, const void **a2, const hkClassMember **a3) {
    int t1 = getNumMembers__7hkClassCFv(a0);
    hkClass *v1 = a0;
    int v2 = a1 - t1;
    while (v1) {
        int t2 = v2 + v1->m_numDeclaredMembers;
        if (t2 >= 0) {
            if (v1->m_defaults && ((int *)v1->m_defaults)[t2] >= 0) {
                *a2 = (const void *)((char *)v1->m_defaults + ((int *)v1->m_defaults)[t2]);
                *a3 = &v1->m_declaredMembers[t2];
                return 0;
            }
            v2 = t2;
            break;
        }
        v2 = t2;
        v1 = v1->m_parent;
    }
    return 1;
}

// 0x80349E04, size 0x70, hkClass::getDefault
extern "C" int getDefault__7hkClassCFiP14hkStreamWriter(hkClass *a0, int a1, void *a2) {
    const void *tmp2;
    const hkClassMember *tmp1;
    int t1 = retrieveMember__7hkClassCFiRPCvRPC13hkClassMember(a0, a1, &tmp2, &tmp1);
    if (!t1) {
        const hkClassMember *t2 = tmp1;
        ((VObj_0_4_824D *)a2)->f4(tmp2, getSizeInBytes__13hkClassMemberCFv((hkClassMember *)t2));
    }
    return t1;
}
