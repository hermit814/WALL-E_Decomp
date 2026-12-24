// hkClassMemberAccessor.cpp
// Functions are listed in the order of the original object; the names are the original (mangled) ones.

#define HK_BODIES
#define INLINE_DTORS
#include "walle/types.h"
#include "walle/types_anon.h"
#include "walle/havok_inline.h"

// Functions and globals defined in other units, or later in this one
extern "C" void connect__21hkClassMemberAccessorFPvPC13hkClassMember(void *a0, void *a1, const hkClassMember *a2);
extern "C" void connect__21hkClassMemberAccessorFPvRC7hkClassPCc(void *a0, void *a1, const hkClass *a2, const char *a3);
extern "C" int getMemberByName__7hkClassCFPCc(hkClass *, const char *);

#ifdef NON_MATCHING
// 0x8034A530, size 0x14, hkClassMemberAccessor::connect. Compiles, but does not match the original code.
extern "C" void connect__21hkClassMemberAccessorFPvPC13hkClassMember(void *a0, void *a1, const hkClassMember *a2) {
    *(int *)a0 = (int)((char *)a1 + a2->m_offset);
    *(const hkClassMember **)((char *)a0 + 0x4) = a2;
}
#endif

// 0x8034A544, size 0x60, hkClassMemberAccessor::connect
extern "C" void connect__21hkClassMemberAccessorFPvRC7hkClassPCc(void *a0, void *a1, const hkClass *a2, const char *a3) {
    *(int *)a0 = 0;
    int t1 = getMemberByName__7hkClassCFPCc((hkClass *)a2, a3);
    *(int *)((char *)a0 + 0x4) = t1;
    if (t1) {
        *(int *)a0 = (int)((char *)a1 + *(unsigned short *)((char *)t1 + 0x12));
    }
}

// 0x8034A5A4, size 0x30, hkClassMemberAccessor::constructor
extern "C" void *__ct__21hkClassMemberAccessorFPvPC13hkClassMember(void *self, void *a1, const hkClassMember *a2) {
    connect__21hkClassMemberAccessorFPvPC13hkClassMember(self, a1, a2);
    return self;
}

// 0x8034A5D4, size 0x40, hkClassMemberAccessor::constructor
extern "C" void *__ct__21hkClassMemberAccessorFRC9hkVariantPCc(void *self, const hkVariant *a1, const char *a2) {
    connect__21hkClassMemberAccessorFPvRC7hkClassPCc(self, a1->m_object, a1->m_class, a2);
    return self;
}

// 0x8034A614, size 0x8, hkClassMemberAccessor::asRaw
extern "C" int asRaw__21hkClassMemberAccessorCFv(void *self) {
    return *(int *)self;
}

// 0x8034A61C, size 0x8, hkClassMemberAccessor::getAddress
extern "C" int getAddress__21hkClassMemberAccessorCFv(void *self) {
    return *(int *)self;
}

// 0x8034A624, size 0x10, hkClassMemberAccessor::asPointer
extern "C" int asPointer__21hkClassMemberAccessorCFi(void *self, int a1) {
    return *(int *)self + (a1 << 2);
}

// 0x8034A634, size 0x10, hkClassMemberAccessor::asCstring
extern "C" int asCstring__21hkClassMemberAccessorCFi(void *self, int a1) {
    return *(int *)self + (a1 << 2);
}

// 0x8034A644, size 0x10, hkClassMemberAccessor::asInt32
extern "C" int asInt32__21hkClassMemberAccessorCFi(void *self, int a1) {
    return *(int *)self + (a1 << 2);
}

// 0x8034A654, size 0x10, hkClassMemberAccessor::asUint32
extern "C" int asUint32__21hkClassMemberAccessorCFi(void *self, int a1) {
    return *(int *)self + (a1 << 2);
}

// 0x8034A664, size 0x10, hkClassMemberAccessor::asSimpleArray
extern "C" int asSimpleArray__21hkClassMemberAccessorCFi(void *self, int a1) {
    return *(int *)self + (a1 << 3);
}

// 0x8034A674, size 0x10, hkClassMemberAccessor::asHomogeneousArray
extern "C" int asHomogeneousArray__21hkClassMemberAccessorCFi(void *self, int a1) {
    return *(int *)self + a1 * 12;
}

// 0x8034A684, size 0xC, hkClassAccessor::constructor
extern "C" void *__ct__15hkClassAccessorFPvPC7hkClass(void *self, void *a1, const hkClass *a2) {
    *(void **)self = a1;
    *(const hkClass **)((char *)self + 0x4) = a2;
    return self;
}
