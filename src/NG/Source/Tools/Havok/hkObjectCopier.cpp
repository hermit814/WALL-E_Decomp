// hkObjectCopier.cpp
// Functions are listed in the order of the original object; the names are the original (mangled) ones.

#define HK_BODIES
#define INLINE_DTORS
#include "walle/types.h"
#include "walle/types_anon.h"
#include "walle/havok_inline.h"

extern const unsigned char pool_0000[15]; const unsigned char pool_0000[15] = { 104, 107, 79, 98, 106, 101, 99, 116, 67, 111, 112, 105, 101, 114, 0 };
void pool_use_string(const char *);
void pool_seed_strings_0() {
    pool_use_string("Unknown class member type found!");
    pool_use_string("hkObjectCopier.cpp");
    pool_use_string("Unknown class member found during write of plain data array.");
    pool_use_string("Unknown class member found during write of data.");
    pool_use_string("TYPE_ZERO should not occur.");
}
// Functions and globals defined in other units, or later in this one
extern "C" int applyDefaultsFor__FRC7hkClassRC13hkClassMemberiP14hkStreamWriter(const hkClass *a0, const hkClassMember *a1, int a2, void *a3);
extern "C" int objectCopier_calcCArraySize__FRC13hkClassMember(const hkClassMember *a1);
typedef struct xS8_7376 { int x0; int x4; } xS8_7376;
struct VObj_0_8_005A { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual int f8(); };
extern "C" void _reserveMore__11hkArrayUtilFPvi(void *, int);
extern "C" void deallocateChunk__14hkThreadMemoryFPvi15HK_MEMORY_CLASS(hkThreadMemory *, void *, int, int);
extern "C" int getClass__13hkClassMemberCFv(hkClassMember *);
extern "C" int getCstyleArraySize__13hkClassMemberCFv(hkClassMember *);
extern "C" int getDefault__7hkClassCFiP14hkStreamWriter(hkClass *, int, void *);
extern "C" int getMember__7hkClassCFi(hkClass *, int);
extern "C" int getNumMembers__7hkClassCFv(hkClass *);
extern "C" int getStreamWriter__10hkOArchiveFv(void *);
extern "C" int strLen__8hkStringFPCc(const char *);
extern "C" int writeRaw__10hkOArchiveFPCvi(void *, const void *, int);
#ifdef NON_MATCHING
extern "C" void objectCopierPadUp__FP14hkStreamWriteri(void *a0, int a1);
struct VObj_0_4_C6DC { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(int, int); };
struct VObj_0_5_E2EA { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual int f5(int); };
struct VObj_0_6_6D01 { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(void *); };
extern "C" void *__ct__10hkOArchiveFP14hkStreamWriter6hkBool(void *, void *, hkBool);
extern "C" void *__dt__10hkOArchiveFv(void *, int);
extern "C" void _reserve__11hkArrayUtilFPvii(void *, int, int);
extern "C" hkBool isOk__10hkOArchiveCFv(void *);
extern "C" void onRowFull__14hkThreadMemoryFiPv(hkThreadMemory *, int, void *);
extern "C" int saveBody__14hkObjectCopierFPCvRC7hkClassR10hkOArchiveRC7hkClass(void *, const void *, const hkClass *, void *, const hkClass *);
extern "C" int saveExtras__14hkObjectCopierFPCvRC7hkClassR10hkOArchiveRC7hkClassiR16hkRelocationInfoi(void *, const void *, const hkClass *, void *, const hkClass *, int, void *, int);
extern "C" int writeArrayGeneric__10hkOArchiveFPCvii(void *, const void *, int, int);
#endif

// 0x80452610, size 0x94, hkObjectCopier::constructor
hkObjectCopier::hkObjectCopier(const hkStructureLayout &layoutIn, const hkStructureLayout &layoutOut, hkFlags<ObjectCopierFlagBits, unsigned int> flags) : m_layoutIn(layoutIn), m_layoutOut(layoutOut), m_flags(flags), m_byteSwap(layoutIn.m_rules.m_littleEndian != layoutOut.m_rules.m_littleEndian) {

}

// 0x804526A4, size 0x54, hkObjectCopier::destructor
extern "C" void *__dt__14hkObjectCopierFv(void *self, int a1) {
    if (self && a1 > 0) {
        deallocateChunk__14hkThreadMemoryFPvi15HK_MEMORY_CLASS(hkThreadMemory__s_threadMemoryInstance, self, *(unsigned short *)((char *)self + 0x4), 21);
    }
    return self;
}

#ifdef NON_MATCHING
// 0x804526F8, size 0x51C, objectCopierPadUp. Compiles, but does not match the original code.
extern "C" void objectCopierPadUp__FP14hkStreamWriteri(void *a0, int a1) {
    int t1 = ((VObj_0_8_005A *)a0)->f8();
    hkLocalArray<char> tmp1(a1);
    hkThreadMemory *t2 = hkThreadMemory__s_threadMemoryInstance;
    int t5 = tmp1.m_size;
    if (a1 > t5) {
        if (((a1 | 0x80000000) & 0x3fffffff) < a1) {
            int v3;
            if (a1 < ((a1 | 0x80000000) & 0x3fffffff) << 1) {
                v3 = ((a1 | 0x80000000) & 0x3fffffff) << 1;
            } else {
                v3 = a1;
            }
            _reserve__11hkArrayUtilFPvii((int *)&tmp1, v3, 1);
        }
        if (t5 < a1) {
            int v4;
            if ((unsigned int)(a1 - t5) >> 3) {
                v4 = t5;
                int i;
                for (i = 0; i < (int)((unsigned int)(a1 - t5) >> 3); i++) {
                    ((unsigned char *)(int)tmp1.m_data)[v4] = ""[0];
                    ((unsigned char *)(int)tmp1.m_data)[v4 + 1] = ""[0];
                    ((unsigned char *)(int)tmp1.m_data)[v4 + 1 + 1] = ""[0];
                    ((unsigned char *)(int)tmp1.m_data)[v4 + 1 + 1 + 1] = ""[0];
                    ((unsigned char *)(int)tmp1.m_data)[v4 + 1 + 1 + 1 + 1] = ""[0];
                    ((unsigned char *)(int)tmp1.m_data)[v4 + 1 + 1 + 1 + 1 + 1] = ""[0];
                    ((unsigned char *)(int)tmp1.m_data)[v4 + 1 + 1 + 1 + 1 + 1 + 1] = ""[0];
                    ((unsigned char *)(int)tmp1.m_data)[v4 + 1 + 1 + 1 + 1 + 1 + 1 + 1] = ""[0];
                    v4 = v4 + 1 + 1 + 1 + 1 + 1 + 1 + 1 + 1;
                }
                if ((a1 - t5) & 7) {
                    int v5 = v4;
                    int i1;
                    for (i1 = 0; i1 < ((a1 - t5) & 7); i1++) {
                        ((unsigned char *)(int)tmp1.m_data)[v5] = ""[0];
                        v5++;
                    }
                }
            } else {
                v4 = t5;
                int i2;
                for (i2 = 0; i2 < a1 - t5; i2++) {
                    ((unsigned char *)(int)tmp1.m_data)[v4] = ""[0];
                    v4++;
                }
            }
        }
    }
    tmp1.m_size = a1;
    int t6 = t1 & (a1 - 1);
    if (t6) {
        ((VObj_0_4_C6DC *)a0)->f4((int)tmp1.m_data, a1 - t6);
    }
}
#endif

// 0x80452C14, size 0x44, objectCopier_calcCArraySize
extern "C" int objectCopier_calcCArraySize__FRC13hkClassMember(const hkClassMember *a1) {
    if (getCstyleArraySize__13hkClassMemberCFv((hkClassMember *)a1)) {
        int t1 = getCstyleArraySize__13hkClassMemberCFv((hkClassMember *)a1);
        return t1;
    }
    return 1;
}

// 0x80452C58, size 0x638, TODO: writeZero__14hkObjectCopierFR10hkOArchiveRC13hkClassMember
#ifdef NON_MATCHING
// 0x80453290, size 0x398, writeUlongArray. Compiles, but does not match the original code.
extern "C" void writeUlongArray__FR10hkOArchiveiiPCv(void *a0, int a1, int a2, const void *a3) {
    if ((unsigned int)a1 == 4) {
        writeArrayGeneric__10hkOArchiveFPCvii(a0, a3, a1, a2);
        return;
    }
    hkThreadMemory *t1 = hkThreadMemory__s_threadMemoryInstance;
    char *v1 = t1->m_stack.m_current;
    if (&v1[((a2 << 3) + 16) & 0xfffffff0] <= t1->m_stack.m_end) {
        t1->m_stack.m_current = &v1[((a2 << 3) + 16) & 0xfffffff0];
    } else {
        v1 = (char *)((VObj_0_5_E2EA *)t1)->f5(((a2 << 3) + 16) & 0xfffffff0);
    }
    int loc_8[2];
    loc_8[0] = (int)v1;
    int v2 = a2;
    if (a2 > 0) {
        if ((unsigned int)a2 >> 3) {
            int v3 = 0;
            int v4 = 0;
            int i;
            for (i = 0; i < (int)((unsigned int)a2 >> 3); i++) {
                int t2 = loc_8[0] + v3;
                *(int *)((char *)t2 + 0x4) = *(int *)((char *)a3 + v4);
                *(int *)t2 = 0;
                int t3 = loc_8[0] + (v3 + 8);
                *(int *)((char *)t3 + 0x4) = *(int *)((char *)a3 + (v4 + 4));
                *(int *)t3 = 0;
                int t4 = loc_8[0] + (v3 + 8 + 8);
                *(int *)((char *)t4 + 0x4) = *(int *)((char *)a3 + (v4 + 4 + 4));
                *(int *)t4 = 0;
                int t5 = loc_8[0] + (v3 + 8 + 8 + 8);
                *(int *)((char *)t5 + 0x4) = *(int *)((char *)a3 + (v4 + 4 + 4 + 4));
                *(int *)t5 = 0;
                int t6 = loc_8[0] + (v3 + 8 + 8 + 8 + 8);
                *(int *)((char *)t6 + 0x4) = *(int *)((char *)a3 + (v4 + 4 + 4 + 4 + 4));
                *(int *)t6 = 0;
                int t7 = loc_8[0] + (v3 + 8 + 8 + 8 + 8 + 8);
                *(int *)((char *)t7 + 0x4) = *(int *)((char *)a3 + (v4 + 4 + 4 + 4 + 4 + 4));
                *(int *)t7 = 0;
                int t8 = loc_8[0] + (v3 + 8 + 8 + 8 + 8 + 8 + 8);
                *(int *)((char *)t8 + 0x4) = *(int *)((char *)a3 + (v4 + 4 + 4 + 4 + 4 + 4 + 4));
                *(int *)t8 = 0;
                int t9 = loc_8[0] + (v3 + 8 + 8 + 8 + 8 + 8 + 8 + 8);
                *(int *)((char *)t9 + 0x4) = *(int *)((char *)a3 + (v4 + 4 + 4 + 4 + 4 + 4 + 4 + 4));
                *(int *)t9 = 0;
                v3 = v3 + 8 + 8 + 8 + 8 + 8 + 8 + 8 + 8;
                v4 = v4 + 4 + 4 + 4 + 4 + 4 + 4 + 4 + 4;
            }
            v2 = a2 & 7;
            if (v2) {
                int v5 = v4;
                int v6 = v3;
                int i1;
                for (i1 = 0; i1 < v2; i1++) {
                    int t10 = loc_8[0] + v6;
                    *(int *)((char *)t10 + 0x4) = *(int *)((char *)a3 + v5);
                    *(int *)t10 = 0;
                    v5 += 4;
                    v6 += 8;
                }
            }
        } else {
            int i2;
            for (i2 = 0; i2 < v2; i2++) {
                int t11 = loc_8[0] + i2 * 8;
                *(int *)((char *)t11 + 0x4) = ((int *)a3)[i2];
                *(int *)t11 = 0;
            }
        }
    }
    writeArrayGeneric__10hkOArchiveFPCvii(a0, (const void *)loc_8[0], a1, a2);
    if (loc_8) {
        int t12 = loc_8[0];
        hkThreadMemory *t13 = hkThreadMemory__s_threadMemoryInstance;
        t13->m_stack.m_current = (char *)t12;
        if ((unsigned int)t12 == (unsigned int)t13->m_stack.m_base) {
            ((VObj_0_6_6D01 *)t13)->f6((void *)t12);
        }
        hkDeleteIf<8>(loc_8, -1);
    }
}
#endif

// 0x80453628, size 0xB4, TODO: writePodArray__FR10hkOArchiveQ213hkClassMember4TypeiiPCv
// 0x804536DC, size 0xC8, applyDefaultsFor
extern "C" int applyDefaultsFor__FRC7hkClassRC13hkClassMemberiP14hkStreamWriter(const hkClass *a0, const hkClassMember *a1, int a2, void *a3) {
    int v1 = getDefault__7hkClassCFiP14hkStreamWriter((hkClass *)a0, a2, a3);
    if ((int)a1->m_type.m_storage == 25) {
        int t1 = getClass__13hkClassMemberCFv((hkClassMember *)a1);
        if (t1) {
            int t2 = objectCopier_calcCArraySize__FRC13hkClassMember(a1);
            for (int v2 = 0; v2 < t2; v2++) {
                int v3 = 0;
                while (v3 < getNumMembers__7hkClassCFv((hkClass *)t1)) {
                    int t3 = getMember__7hkClassCFi((hkClass *)t1, v3);
                    if (!applyDefaultsFor__FRC7hkClassRC13hkClassMemberiP14hkStreamWriter((const hkClass *)t1, (const hkClassMember *)t3, v3, a3)) {
                        v1 = 0;
                    }
                    v3++;
                }
            }
        }
    }
    return v1;
}

// 0x804537A4, size 0x868, TODO: saveBody__14hkObjectCopierFPCvRC7hkClassR10hkOArchiveRC7hkClass
// 0x8045400C, size 0x14, TODO: min2<i>__28@unnamed@hkObjectCopier_cpp@Fii_i
// 0x80454020, size 0xB0, saveCstring
extern "C" int saveCstring__FPCciR10hkOArchiveR16hkRelocationInfo(const char *a1, int a2, void *a3, void *a4) {
    int t1 = getStreamWriter__10hkOArchiveFv(a3);
    int t2 = ((VObj_0_8_005A *)t1)->f8();
    if (*(int *)((char *)a4 + 0x4) == (*(int *)((char *)a4 + 0x8) & 0x3fffffff)) {
        _reserveMore__11hkArrayUtilFPvi(a4, 8);
    }
    int t3 = *(int *)((char *)a4 + 0x4);
    void *t4 = *(void **)a4;
    *(int *)((char *)a4 + 0x4) = t3 + 1;
    ((xS8_7376 *)t4)[t3].x0 = a2;
    ((xS8_7376 *)t4)[t3].x4 = t2;
    writeRaw__10hkOArchiveFPCvi(a3, a1, strLen__8hkStringFPCc(a1) + 1);
    return 0;
}

// 0x804540D0, size 0xC08, TODO: saveExtras__14hkObjectCopierFPCvRC7hkClassR10hkOArchiveRC7hkClassiR16hkRelocationInfoi
#ifdef NON_MATCHING
// 0x80454CD8, size 0xD4, hkObjectCopier::copyObject. Compiles, but does not match the original code.
extern "C" int copyObject__14hkObjectCopierFPCvRC7hkClassP14hkStreamWriterRC7hkClassR16hkRelocationInfo(void *a0, const void *a1, const hkClass *a2, void *a3, const hkClass *a4, void *a5) {
    hkBool tmp1;
    int tmp2[5];
    tmp1.m_bool = *(unsigned char *)((char *)a0 + 0x14);
    __ct__10hkOArchiveFP14hkStreamWriter6hkBool(tmp2, a3, tmp1);
    int t1 = saveBody__14hkObjectCopierFPCvRC7hkClassR10hkOArchiveRC7hkClass(a0, a1, a2, tmp2, a4);
    objectCopierPadUp__FP14hkStreamWriteri(a3, 16);
    saveExtras__14hkObjectCopierFPCvRC7hkClassR10hkOArchiveRC7hkClassiR16hkRelocationInfoi(a0, a1, a2, tmp2, a4, t1, a5, 0);
    objectCopierPadUp__FP14hkStreamWriteri(a3, 16);
    bool t2 = (signed char)((unsigned int)isOk__10hkOArchiveCFv(tmp2) >> 24) == 0;
    __dt__10hkOArchiveFv(tmp2, -1);
    return t2;
}
#endif

// 0x80454DAC, size 0x8, hkObjectCopier::lookupClass
extern "C" int lookupClass__14hkObjectCopierFRC7hkClass(void *self, const hkClass *a1) {
    return (int)a1;
}
