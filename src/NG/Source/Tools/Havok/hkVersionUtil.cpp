// hkVersionUtil.cpp
// Functions are listed in the order of the original object; the names are the original (mangled) ones.

#define HK_BODIES
#define INLINE_DTORS
#include "walle/types.h"
#include "walle/types_anon.h"
#include "walle/havok_inline.h"

void pool_use_string(const char *);
void pool_seed_strings_0() {
    pool_use_string("true");
    pool_use_string("false");
    pool_use_string("'%c'");
    pool_use_string("%i");
    pool_use_string("%u");
    pool_use_string("%lli");
    pool_use_string("%llu");
    pool_use_string("%ff");
    pool_use_string("{%ff, %ff, %ff, %ff}");
    pool_use_string("{%ff, %ff, %ff, %ff, %ff, %ff, %ff, %ff, %ff, %ff, %ff, %ff}");
    pool_use_string("{%ff, %ff, %ff, %ff, %ff, %ff, %ff, %ff, %ff, %ff, %ff, %ff, %ff, %ff, %ff, %ff}");
    pool_use_string("Type");
    pool_use_string("HK_NULL");
    pool_use_string("0");
    pool_use_string("&%sClass");
    pool_use_string("reinterpret_cast<const hkClassEnum*>(%sEnums)");
    pool_use_string("reinterpret_cast<const hkClassMember*>(%sClass_Members)");
    pool_use_string("int(sizeof(%sClass_Members)/sizeof(hkInternalClassMember))");
    pool_use_string("%sEnum");
    pool_use_string("&%s_Default");
    pool_use_string(",");
    pool_use_string("-1,");
    pool_use_string("");
    pool_use_string("_");
    pool_use_string("Havok-5.5.0-r1");
    pool_use_string("\r\n");
    pool_use_string("Havok");
    pool_use_string("-");
    pool_use_string(".");
    pool_use_string("#include <");
    pool_use_string(">\r\n");
    pool_use_string("%s%s");
    pool_use_string("\t\t&%sClass,\r\n");
}
// Functions and globals defined in other units, or later in this one
typedef struct xS8_4187 { char p0[4]; int x4; } xS8_4187;
struct VObj_0_4_5DCC { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual int f4(const char *); };
extern "C" void *__ct__22hkBufferedStreamWriterFPvi6hkBool(void *, void *, int, hkBool);
extern "C" void *__dt__22hkBufferedStreamWriterFv(void *, int);
extern "C" int getDefault__7hkClassCFiP14hkStreamWriter(hkClass *, int, void *);
extern "C" int getMemberByName__7hkClassCFPCc(hkClass *, const char *);
extern "C" int getMember__7hkClassCFi(hkClass *, int);
extern "C" int getName__7hkClassCFv(hkClass *);
extern "C" int getNumMembers__7hkClassCFv(hkClass *);
extern "C" int getObjectSize__7hkClassCFv(hkClass *);
extern "C" int seek__22hkBufferedStreamWriterFiQ214hkStreamWriter10SeekWhence(void *, int, int);
#ifdef NON_MATCHING
extern "C" void updateVariantClassPointers__13hkVersionUtilFPvRC7hkClassR19hkClassNameRegistryi(void *a0, const hkClass *a1, hkClassNameRegistry *a2, int a3);
extern "C" void updateVariantInternal__FPviRC19hkClassNameRegistry(void *a0, int a1, const hkClassNameRegistry *a2);
extern "C" void *__ct__21hkClassMemberAccessorFPvPC13hkClassMember(void *, void *, const hkClassMember *);
extern "C" int asRaw__21hkClassMemberAccessorCFv(void *);
extern "C" int asSimpleArray__21hkClassMemberAccessorCFi(void *, int);
extern "C" int getCstyleArraySize__13hkClassMemberCFv(hkClassMember *);
extern "C" int getStructClass__13hkClassMemberCFv(hkClassMember *);
#endif

// 0x8045A580, size 0x10, hkVersionUtil::getCurrentVersion
extern "C" int getCurrentVersion__13hkVersionUtilFv(void) {
    return (int)"Havok-5.5.0-r1";
}

// 0x8045A590, size 0x8D0, TODO: copyObjects__FRC19hkArray<9hkVariant>R19hkArray<9hkVariant>RC10hkArray<i>R21hkObjectUpdateTracker
// 0x8045AE60, size 0x10, hkArray<..>::__vc: instance of a class template, emitted by instances_hkVersionUtil below
// 0x8045AE70, size 0xD8, hkVersionUtil::copyDefaults
extern "C" void copyDefaults__13hkVersionUtilFPvRC7hkClassRC7hkClass(void *a0, const hkClass *a1, const hkClass *a2) {
    hkBool tmp1;
    tmp1.m_bool = 0;
    int tmp2[9];
    __ct__22hkBufferedStreamWriterFPvi6hkBool(tmp2, a0, getObjectSize__7hkClassCFv((hkClass *)a2), tmp1);
    int v3 = 0;
    while (v3 < getNumMembers__7hkClassCFv((hkClass *)a2)) {
        int t1 = getMember__7hkClassCFi((hkClass *)a2, v3);
        int t2 = *(int *)t1;
        if (!getMemberByName__7hkClassCFPCc((hkClass *)a1, (const char *)t2)) {
            seek__22hkBufferedStreamWriterFiQ214hkStreamWriter10SeekWhence(tmp2, *(unsigned short *)((char *)t1 + 0x12), 0);
            getDefault__7hkClassCFiP14hkStreamWriter((hkClass *)a2, v3, tmp2);
        }
        v3++;
    }
    __dt__22hkBufferedStreamWriterFv(tmp2, -1);
}

// 0x8045AF48, size 0x1EC, TODO: recomputeClassMemberOffsets__13hkVersionUtilFPCP7hkClassi
// 0x8045B134, size 0x8C, updateVariantInternal
extern "C" void updateVariantInternal__FPviRC19hkClassNameRegistry(void *a0, int a1, const hkClassNameRegistry *a2) {
    for (int v1 = 0; v1 < a1; v1++) {
        int t1 = ((xS8_4187 *)a0)[v1].x4;
        if (t1) {
            int t2 = getName__7hkClassCFv((hkClass *)t1);
            ((xS8_4187 *)a0)[v1].x4 = ((VObj_0_4_5DCC *)a2)->f4((const char *)t2);
        }
    }
}

#ifdef NON_MATCHING
// 0x8045B1C0, size 0x194, hkVersionUtil::updateVariantClassPointers. Compiles, but does not match the original code.
extern "C" void updateVariantClassPointers__13hkVersionUtilFPvRC7hkClassR19hkClassNameRegistryi(void *a0, const hkClass *a1, hkClassNameRegistry *a2, int a3) {
    int tmp1[2];
    void *v2 = a0;
    for (int v3 = 0; v3 < a3; v3++) {
        int v4 = 0;
        while (v4 < getNumMembers__7hkClassCFv((hkClass *)a1)) {
            int t1 = getMember__7hkClassCFi((hkClass *)a1, v4);
            __ct__21hkClassMemberAccessorFPvPC13hkClassMember(tmp1, v2, (const hkClassMember *)t1);
            switch (*(unsigned char *)((char *)t1 + 0xc)) {
            case 28: {
                int v5;
                if (getCstyleArraySize__13hkClassMemberCFv((hkClassMember *)t1)) {
                    v5 = getCstyleArraySize__13hkClassMemberCFv((hkClassMember *)t1);
                } else {
                    v5 = 1;
                }
                updateVariantInternal__FPviRC19hkClassNameRegistry((void *)asRaw__21hkClassMemberAccessorCFv(tmp1), v5, a2);
                break;
            }
            case 22:
            case 26: {
                int t2 = asSimpleArray__21hkClassMemberAccessorCFi(tmp1, 0);
                unsigned char t3 = *(unsigned char *)((char *)t1 + 0xd);
                if ((int)t3 == 28) {
                    updateVariantInternal__FPviRC19hkClassNameRegistry((void *)*(int *)t2, *(int *)((char *)t2 + 0x4), a2);
                } else if ((int)t3 == 25) {
                    updateVariantClassPointers__13hkVersionUtilFPvRC7hkClassR19hkClassNameRegistryi((void *)*(int *)t2, (const hkClass *)getStructClass__13hkClassMemberCFv((hkClassMember *)t1), a2, *(int *)((char *)t2 + 0x4));
                }
                break;
            }
            case 25: {
                int v6;
                if (getCstyleArraySize__13hkClassMemberCFv((hkClassMember *)t1)) {
                    v6 = getCstyleArraySize__13hkClassMemberCFv((hkClassMember *)t1);
                } else {
                    v6 = 1;
                }
                int t4 = getStructClass__13hkClassMemberCFv((hkClassMember *)t1);
                updateVariantClassPointers__13hkVersionUtilFPvRC7hkClassR19hkClassNameRegistryi((void *)asRaw__21hkClassMemberAccessorCFv(tmp1), (const hkClass *)t4, a2, v6);
                break;
            }
            }
            v4++;
        }
        v2 = (void *)((char *)v2 + getObjectSize__7hkClassCFv((hkClass *)a1));
    }
}
#endif

// 0x8045B354, size 0x59C, TODO: updateSingleVersion__13hkVersionUtilFR19hkArray<9hkVariant>R21hkObjectUpdateTrackerRCQ217hkVersionRegistry17UpdateDescriptionPC19hkClassNameRegistry
// 0x8045B8F0, size 0x950, TODO: __ct__Q227@unnamed@hkVersionUtil_cpp@19ActionFromClassNameFRCQ217hkVersionRegistry17UpdateDescriptionR19hkArray<9hkVariant>R10hkArray<i>
// 0x8045C240, size 0x8, hkArray<..>::getSize: instance of a class template, emitted by instances_hkVersionUtil below
// 0x8045C248, size 0xC, TODO: getRename__26hkRenamedClassNameRegistryFPCc
// 0x8045C254, size 0x490, TODO: __dt__Q227@unnamed@hkVersionUtil_cpp@19ActionFromClassNameFv
// 0x8045C6E4, size 0x18, hkArray<..>::constructor: instance of a class template, emitted by instances_hkVersionUtil below
// 0x8045C6FC, size 0x1D0, hkArray<..>::__as: instance of a class template, emitted by instances_hkVersionUtil below
// 0x8045C8CC, size 0x30, hkArray<..>::removeAt: instance of a class template, emitted by instances_hkVersionUtil below

// members of class templates that the original unit emits
#pragma dont_inline on
void instances_hkVersionUtil(void *p) {
    ((hkArray<hkVariant> *)p)->operator[]((int)1);
    ((const hkArray<hkVariant> *)p)->getSize();
    new ((hkInst_ *)p) hkArray<hkVariant>;
    ((hkArray<hkVariant> *)p)->operator=(*(const hkArray<hkVariant> *)p);
    ((hkArray<hkVariant> *)p)->removeAt((int)1);
}
#pragma dont_inline reset
