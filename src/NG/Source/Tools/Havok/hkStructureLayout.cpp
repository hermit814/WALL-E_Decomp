// hkStructureLayout.cpp
// Functions are listed in the order of the original object; the names are the original (mangled) ones.

#define HK_BODIES
#define INLINE_DTORS
#include "walle/types.h"
#include "walle/havok_inline.h"

void pool_use_string(const char *);
void pool_seed_strings_0() {
    pool_use_string("Unknown class member type in structureLayout::getMemberSize().");
    pool_use_string("hkStructureLayout.cpp");
}
// Functions and globals defined in other units, or later in this one
extern "C" int getLayoutAlignment__FRC13hkClassMemberQ213hkClassMember4Typei(const hkClassMember *a0, int a1, int a2);
extern "C" int getAlignment__13hkClassMemberCFv(hkClassMember *);
extern "C" int getMember__7hkClassCFi(hkClass *, int);
extern "C" int getNumMembers__7hkClassCFv(hkClass *);
extern "C" int getStructClass__13hkClassMemberCFv(hkClassMember *);
#ifdef NON_MATCHING
extern "C" int HostLayoutRules__17hkStructureLayout[];
#endif

#ifdef NON_MATCHING
// 0x80457B00, size 0x28, hkStructureLayout::constructor. Compiles, but does not match the original code.
extern "C" void *__ct__17hkStructureLayoutFv(void *self) {
    *(unsigned char *)self = *(unsigned char *)HostLayoutRules__17hkStructureLayout;
    unsigned char t1 = *(unsigned char *)((char *)HostLayoutRules__17hkStructureLayout + 0x2);
    unsigned char t2 = *(unsigned char *)((char *)HostLayoutRules__17hkStructureLayout + 0x3);
    *(unsigned char *)((char *)self + 0x1) = *(unsigned char *)((char *)HostLayoutRules__17hkStructureLayout + 0x1);
    *(unsigned char *)((char *)self + 0x2) = t1;
    *(unsigned char *)((char *)self + 0x3) = t2;
    return self;
}
#endif

#ifdef NON_MATCHING
// 0x80457B28, size 0x24, hkStructureLayout::constructor. Compiles, but does not match the original code.
extern "C" void *__ct__17hkStructureLayoutFRCQ217hkStructureLayout11LayoutRules(void *self, void *a1) {
    unsigned char t1 = *(unsigned char *)((char *)a1 + 0x1);
    unsigned char t2 = *(unsigned char *)((char *)a1 + 0x2);
    unsigned char t3 = *(unsigned char *)((char *)a1 + 0x3);
    *(unsigned char *)self = *(unsigned char *)a1;
    *(unsigned char *)((char *)self + 0x1) = t1;
    *(unsigned char *)((char *)self + 0x2) = t2;
    *(unsigned char *)((char *)self + 0x3) = t3;
    return self;
}
#endif

// 0x80457B4C, size 0x168, TODO: computeMemberSize__FRC13hkClassMemberRCQ217hkStructureLayout11LayoutRulesQ213hkClassMember4Type
// 0x80457CB4, size 0x124, getLayoutAlignment
extern "C" int getLayoutAlignment__FRC13hkClassMemberQ213hkClassMember4Typei(const hkClassMember *a0, int a1, int a2) {
    int v3;
    int v1 = -1;
    switch (a1) {
    case 0:
    case 1:
    case 2:
    case 3:
    case 4:
    case 5:
    case 6:
    case 7:
    case 8:
    case 9:
    case 10:
    case 11:
    case 12:
    case 13:
    case 14:
    case 15:
    case 16:
    case 17:
    case 18:
    case 24:
    case 31:
        v1 = getAlignment__13hkClassMemberCFv((hkClassMember *)a0);
        break;
    case 20:
    case 21:
    case 22:
    case 26:
    case 27:
    case 28:
    case 29:
    case 30:
        v1 = a2;
        break;
    case 19:
        v1 = getLayoutAlignment__FRC13hkClassMemberQ213hkClassMember4Typei(a0, a0->m_subtype.m_storage, a2);
        break;
    case 25:
        v1 = 1;
        int t1 = getStructClass__13hkClassMemberCFv((hkClassMember *)a0);
        for (int v2 = 0; getNumMembers__7hkClassCFv((hkClass *)t1) > v2; ++v2) {
            v3 = getMember__7hkClassCFi((hkClass *)t1, v2);
            v3 = getLayoutAlignment__FRC13hkClassMemberQ213hkClassMember4Typei((const hkClassMember *)v3, *(unsigned char *)((char *)v3 + 0xc), a2);
            if (v3 > v1) {
                v1 = v3;
            }
        }
        break;
    }
    int t5 = a0->m_flags.m_storage & 384;
    if (t5) {
        v3 = t5 == 256 ? 16 : 8;
        if (v3 > v1) {
            v1 = t5 == 256 ? 16 : 8;
        }
    }
    return v1;
}

// 0x80457DD8, size 0x438, TODO: retargetClassInplace__FR7hkClassRCQ217hkStructureLayout11LayoutRulesR26hkPointerMap<PC7hkClass,i>
// 0x80458210, size 0x84, TODO: computeMemberOffsetsInplace__17hkStructureLayoutCFR7hkClassR26hkPointerMap<PC7hkClass,i>
// 0x80458294, size 0x8, hkArray<..>::insertAt: instance of a class template, made by instances_hkStructureLayout below
// 0x8045829C, size 0x280, hkArray<..>::insertAt: instance of a class template, made by instances_hkStructureLayout below
// 0x8045851C, size 0x14, TODO: __sinit_\hkStructureLayout_cpp

// members of class templates that the original unit emits
#pragma dont_inline on
void instances_hkStructureLayout(void *p) {
    ((hkArray<hkClass *> *)p)->insertAt((int)1, *(hkClass *const *)p);
    ((hkArray<hkClass *> *)p)->insertAt((int)1, (hkClass *const *)p, (int)1);
}
#pragma dont_inline reset
