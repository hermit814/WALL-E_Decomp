// hkStatisticsCollectorUtil.cpp
// Functions are listed in the order of the original object; the names are the original (mangled) ones.

#define HK_BODIES
#define INLINE_DTORS
#include "walle/types.h"
#include "walle/types_anon.h"
#include "walle/havok_inline.h"

// Functions and globals defined in other units, or later in this one
extern "C" void _addChildObject__25hkStatisticsCollectorUtilFPCcPvRC7hkClassP21hkStatisticsCollectorP34hkStatisticsCollectorClassListener(const char *a0, void *a1, const hkClass *a2, hkStatisticsCollector *a3, void *a4);
extern "C" void _addHomogeneousArray__25hkStatisticsCollectorUtilFRC13hkClassMemberPvRC7hkClassiP21hkStatisticsCollectorP34hkStatisticsCollectorClassListener(const hkClassMember *a1, void *a2, const hkClass *a3, int a4, hkStatisticsCollector *a5, void *a6);
extern "C" void _addObjectContents__25hkStatisticsCollectorUtilFPCcPvRC7hkClassP21hkStatisticsCollectorP34hkStatisticsCollectorClassListener(const char *a0, void *a1, const hkClass *a2, hkStatisticsCollector *a3, void *a4);
extern "C" void addClassContentsAll__25hkStatisticsCollectorUtilFPvRC7hkClassP21hkStatisticsCollectorP34hkStatisticsCollectorClassListener(void *a0, const hkClass *a1, hkStatisticsCollector *a2, void *a3);
struct VObj_0_1_DA29 { virtual void f0(); virtual void f1(int, int, void *); };
struct VObj_0_15_E2EA { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11(); virtual void f12(); virtual void f13(); virtual void f14(); virtual int f15(int); };
struct VObj_0_2_A3ED { virtual void f0(); virtual void f1(); virtual void f2(char *, int, char *, int, int); };
struct VObj_0_2_8FC2 { virtual void f0(); virtual void f1(); virtual void f2(char *, int, void *, int, int); };
struct VObj_0_2_8592 { virtual void f0(); virtual void f1(); virtual void f2(const char *, int, void *, int, int); };
struct VObj_0_3_E2EA { virtual void f0(); virtual void f1(); virtual void f2(); virtual int f3(int); };
struct VObj_0_3_7B52 { virtual void f0(); virtual void f1(); virtual void f2(); virtual int f3(const hkClass *); };
struct VObj_0_3_FF0F { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(const char *, int, void *); };
struct VObj_0_4_D514 { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(char *); };
struct VObj_0_5_005A { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual int f5(); };
struct VObj_0_5_663C { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); };
struct VObj_0_6_663C { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); };
extern "C" int _ensureListener__25hkStatisticsCollectorUtilFP34hkStatisticsCollectorClassListener(void *);
extern "C" int _getClass__25hkStatisticsCollectorUtilFPv(void *);
extern "C" void addClassContents__25hkStatisticsCollectorUtilFPvRC7hkClassP21hkStatisticsCollectorP34hkStatisticsCollectorClassListener(void *, const hkClass *, hkStatisticsCollector *, void *);
extern "C" int getName__7hkClassCFv(hkClass *);
extern "C" int getObjectSize__7hkClassCFv(hkClass *);
extern "C" int getParent__7hkClassCFv(hkClass *);
extern "C" int getStructClass__13hkClassMemberCFv(hkClassMember *);
extern "C" int hasVtable__7hkClassCFv(hkClass *);
extern "C" int s_instance__8hkMemory[];
extern "C" int strLen__8hkStringFPCc(const char *);
#ifdef NON_MATCHING
extern "C" int getClassMemberTypeProperties__13hkClassMemberFQ213hkClassMember4Type(hkClassMember *, int);
#endif

// 0x803559BC, size 0x14, TODO: _ensureListener__25hkStatisticsCollectorUtilFP34hkStatisticsCollectorClassListener
// 0x803559D0, size 0x1C, TODO: _getClass__25hkStatisticsCollectorUtilFPv
// 0x803559EC, size 0x8C, hkStatisticsCollectorUtil::_addCstring
extern "C" void _addCstring__25hkStatisticsCollectorUtilFRC13hkClassMemberPcQ221hkStatisticsCollector14StatisticClassP21hkStatisticsCollector(const hkClassMember *a1, char *a2, int a3, hkStatisticsCollector *a4) {
    if (a2) {
        int t1 = strLen__8hkStringFPCc(a2) + 1;
        int t2 = s_instance__8hkMemory[0];
        ((VObj_0_2_A3ED *)a4)->f2(a1->m_name, a3, a2, t1, ((VObj_0_15_E2EA *)t2)->f15(t1));
    }
}

// 0x80355A78, size 0x118, hkStatisticsCollectorUtil::_addChildObject
extern "C" void _addChildObject__25hkStatisticsCollectorUtilFPCcPvRC7hkClassP21hkStatisticsCollectorP34hkStatisticsCollectorClassListener(const char *a0, void *a1, const hkClass *a2, hkStatisticsCollector *a3, void *a4) {
    if (a1) {
        int t1 = ((VObj_0_3_7B52 *)a4)->f3(a2);
        if ((signed char)((unsigned int)hasVtable__7hkClassCFv((hkClass *)a2) >> 24)) {
            ((VObj_0_3_FF0F *)a3)->f3(a0, t1, a1);
            return;
        }
        int t2 = getObjectSize__7hkClassCFv((hkClass *)a2);
        int t3 = s_instance__8hkMemory[0];
        int t4 = ((VObj_0_15_E2EA *)t3)->f15(t2);
        const char *v1;
        if (a0) {
            v1 = a0;
        } else {
            v1 = (const char *)getName__7hkClassCFv((hkClass *)a2);
        }
        ((VObj_0_2_8592 *)a3)->f2(v1, t1, a1, t2, t4);
        _addObjectContents__25hkStatisticsCollectorUtilFPCcPvRC7hkClassP21hkStatisticsCollectorP34hkStatisticsCollectorClassListener(a0, a1, a2, a3, a4);
    }
}

#ifdef NON_MATCHING
// 0x80355B90, size 0x70, hkStatisticsCollectorUtil::_getArrayElementSize. Compiles, but does not match the original code.
extern "C" int _getArrayElementSize__25hkStatisticsCollectorUtilFRC13hkClassMember(void *a0, const hkClassMember *a1) {
    unsigned char t1 = *(unsigned char *)((char *)a0 + 0xd);
    int t2 = getClassMemberTypeProperties__13hkClassMemberFQ213hkClassMember4Type((hkClassMember *)t1, (int)a1);
    short t3 = *(short *)((char *)t2 + 0x8);
    if (t3 > 0) {
        return t3;
    }
    if (!(signed char)(*(unsigned char *)t2 == 25)) {
        return -1;
    }
    int t4 = getStructClass__13hkClassMemberCFv((hkClassMember *)a0);
    return getObjectSize__7hkClassCFv((hkClass *)t4);
}
#endif

// 0x80355C00, size 0x80, hkStatisticsCollectorUtil::_addArrayData
extern "C" void _addArrayData__25hkStatisticsCollectorUtilFRC13hkClassMemberPviiiQ221hkStatisticsCollector14StatisticClassP21hkStatisticsCollector(const hkClassMember *a1, void *a2, int a3, int a4, int a5, int a6, hkStatisticsCollector *a7) {
    int t1 = a4 * a5;
    int t2 = s_instance__8hkMemory[0];
    ((VObj_0_2_8FC2 *)a7)->f2(a1->m_name, a6, a2, a3 * a5, ((VObj_0_15_E2EA *)t2)->f15(t1));
}

// 0x80355C80, size 0xA4, hkStatisticsCollectorUtil::_addHomogeneousArray
extern "C" void _addHomogeneousArray__25hkStatisticsCollectorUtilFRC13hkClassMemberPvRC7hkClassiP21hkStatisticsCollectorP34hkStatisticsCollectorClassListener(const hkClassMember *a1, void *a2, const hkClass *a3, int a4, hkStatisticsCollector *a5, void *a6) {
    int t1 = getObjectSize__7hkClassCFv((hkClass *)a3);
    ((VObj_0_4_D514 *)a5)->f4(a1->m_name);
    void *v1 = a2;
    int v2 = 0;
    while (v2 < a4) {
        _addChildObject__25hkStatisticsCollectorUtilFPCcPvRC7hkClassP21hkStatisticsCollectorP34hkStatisticsCollectorClassListener(0, v1, a3, a5, a6);
        v1 = (void *)((char *)v1 + t1);
        v2++;
    }
    ((VObj_0_5_663C *)a5)->f5();
}

// 0x80355D24, size 0xE4, hkStatisticsCollectorUtil::_addArrayContents
extern "C" void _addArrayContents__25hkStatisticsCollectorUtilFRC13hkClassMemberPviP21hkStatisticsCollectorP34hkStatisticsCollectorClassListener(const hkClassMember *a0, void *a1, int a2, hkStatisticsCollector *a3, void *a4) {
    if (a2 > 0) {
        switch (a0->m_subtype.m_storage) {
        case 20: {
            ((VObj_0_4_D514 *)a3)->f4(a0->m_name);
            int t1 = getStructClass__13hkClassMemberCFv((hkClassMember *)a0);
            int v1 = 0;
            while (v1 < a2) {
                _addChildObject__25hkStatisticsCollectorUtilFPCcPvRC7hkClassP21hkStatisticsCollectorP34hkStatisticsCollectorClassListener(0, (void *)*(int *)((char *)a1 + v1 * 4), (const hkClass *)t1, a3, a4);
                v1++;
            }
            ((VObj_0_5_005A *)a3)->f5();
            break;
        }
        case 25:
            _addHomogeneousArray__25hkStatisticsCollectorUtilFRC13hkClassMemberPvRC7hkClassiP21hkStatisticsCollectorP34hkStatisticsCollectorClassListener(a0, a1, (const hkClass *)getStructClass__13hkClassMemberCFv((hkClassMember *)a0), a2, a3, a4);
            break;
        }
    }
}

// 0x80355E08, size 0xCC, hkStatisticsCollectorUtil::_addObjectContents
extern "C" void _addObjectContents__25hkStatisticsCollectorUtilFPCcPvRC7hkClassP21hkStatisticsCollectorP34hkStatisticsCollectorClassListener(const char *a0, void *a1, const hkClass *a2, hkStatisticsCollector *a3, void *a4) {
    if (a1) {
        int t1 = ((VObj_0_3_7B52 *)a4)->f3(a2);
        void *v1 = 0;
        if ((signed char)((unsigned int)hasVtable__7hkClassCFv((hkClass *)a2) >> 24)) {
            v1 = a1;
            ((VObj_0_1_DA29 *)a3)->f1(getName__7hkClassCFv((hkClass *)a2), t1, a1);
        }
        addClassContentsAll__25hkStatisticsCollectorUtilFPvRC7hkClassP21hkStatisticsCollectorP34hkStatisticsCollectorClassListener(a1, a2, a3, a4);
        if (v1) {
            ((VObj_0_6_663C *)a3)->f6();
        }
    }
}

// 0x80355ED4, size 0x324, TODO: addClassContents__25hkStatisticsCollectorUtilFPvRC7hkClassP21hkStatisticsCollectorP34hkStatisticsCollectorClassListener
// 0x803561F8, size 0x88, hkStatisticsCollectorUtil::addClassContentsAll
extern "C" void addClassContentsAll__25hkStatisticsCollectorUtilFPvRC7hkClassP21hkStatisticsCollectorP34hkStatisticsCollectorClassListener(void *a0, const hkClass *a1, hkStatisticsCollector *a2, void *a3) {
    if (a0) {
        a3 = (void *)_ensureListener__25hkStatisticsCollectorUtilFP34hkStatisticsCollectorClassListener(a3);
        do {
            addClassContents__25hkStatisticsCollectorUtilFPvRC7hkClassP21hkStatisticsCollectorP34hkStatisticsCollectorClassListener(a0, a1, a2, a3);
            a1 = (const hkClass *)getParent__7hkClassCFv((hkClass *)a1);
        } while (a1);
    }
}

// 0x80356280, size 0xE4, hkStatisticsCollectorUtil::defaultBeginObject
struct StatC__ { virtual void v0(); virtual void beginObject(int, int, const void *); };
struct Lis__ { virtual void v0(); virtual void v1(); virtual void v2(); virtual int getStat(int); };
extern "C" int defaultBeginObject__25hkStatisticsCollectorUtilFPvP21hkStatisticsCollectorP34hkStatisticsCollectorClassListener(void *a0, hkStatisticsCollector *a1, void *a2) {
    if (!a0) return 0;
    a2 = (void *)_ensureListener__25hkStatisticsCollectorUtilFP34hkStatisticsCollectorClassListener(a2);
    int cls = _getClass__25hkStatisticsCollectorUtilFPv(a0);
    if (!cls) return 0;
    int st = ((Lis__ *)a2)->getStat(cls);
    if ((signed char)((unsigned int)hasVtable__7hkClassCFv((hkClass *)cls) >> 24)) {
        ((StatC__ *)a1)->beginObject(getName__7hkClassCFv((hkClass *)cls), st, a0);
        return cls;
    }
    return 0;
}

// 0x80356364, size 0x60, hkStatisticsCollectorUtil::addClassContents
extern "C" void addClassContents__25hkStatisticsCollectorUtilFPvP21hkStatisticsCollectorP34hkStatisticsCollectorClassListener(void *a1, hkStatisticsCollector *a2, void *a3) {
    int t1 = _getClass__25hkStatisticsCollectorUtilFPv(a1);
    if (t1) {
        addClassContents__25hkStatisticsCollectorUtilFPvRC7hkClassP21hkStatisticsCollectorP34hkStatisticsCollectorClassListener(a1, (const hkClass *)t1, a2, a3);
    }
}
