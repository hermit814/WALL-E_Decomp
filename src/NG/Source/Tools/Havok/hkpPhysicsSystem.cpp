// hkpPhysicsSystem.cpp
// Functions are listed in the order of the original object; the names are the original (mangled) ones.

#define HK_BODIES
#define INLINE_DTORS
#include "walle/types.h"
#include "walle/types_anon.h"
#include "walle/havok_inline.h"

extern const unsigned char pool_0000[17]; const unsigned char pool_0000[17] = { 104, 107, 112, 80, 104, 121, 115, 105, 99, 115, 83, 121, 115, 116, 101, 109, 0 };
// Functions and globals defined in other units, or later in this one
struct VObj_0_0_E8EA { virtual void f0(int); };
extern "C" int __vt__16hkpPhysicsSystem[];
extern "C" void deallocateChunk__14hkThreadMemoryFPvi15HK_MEMORY_CLASS(hkThreadMemory *, void *, int, int);
extern "C" void onRowFull__14hkThreadMemoryFiPv(hkThreadMemory *, int, void *);
extern "C" int removeReference__14hkpWorldObjectFv(hkpWorldObject *);
#ifdef NON_MATCHING
extern "C" void *__ct__16hkpPhysicsSystemFv(void *self);
struct VObj_0_10_005A { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual int f10(); };
struct VObj_0_4_75F4 { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(int *); };
struct VObj_0_5_75F4 { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(int *); };
struct VObj_0_6_005A { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual int f6(); };
struct VObj_0_7_2EC8 { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual int f7(int *, int *); };
extern "C" void _reserve__11hkArrayUtilFPvii(void *, int, int);
extern "C" int allocateChunk__14hkThreadMemoryFi15HK_MEMORY_CLASS(hkThreadMemory *, int, int);
extern "C" int clone__21hkpConstraintInstanceCFP9hkpEntityP9hkpEntityQ221hkpConstraintInstance11CloningMode(hkpConstraintInstance *, hkpEntity *, hkpEntity *, int);
#endif

// 0x803BFF10, size 0x5C, hkpPhysicsSystem::constructor
extern "C" void *__ct__16hkpPhysicsSystemFv(void *self) {
    *(unsigned short *)((char *)self + 0x6) = 1;
    *(int *)self = (int)__vt__16hkpPhysicsSystem;
    *(int *)((char *)self + 0x8) = 0;
    *(int *)((char *)self + 0xc) = 0;
    *(int *)((char *)self + 0x10) = 0x80000000;
    *(int *)((char *)self + 0x14) = 0;
    *(int *)((char *)self + 0x18) = 0;
    *(int *)((char *)self + 0x1c) = 0x80000000;
    *(int *)((char *)self + 0x20) = 0;
    *(int *)((char *)self + 0x24) = 0;
    *(int *)((char *)self + 0x28) = 0x80000000;
    *(int *)((char *)self + 0x2c) = 0;
    *(int *)((char *)self + 0x30) = 0;
    *(int *)((char *)self + 0x34) = 0x80000000;
    *(int *)((char *)self + 0x38) = 0;
    *(int *)((char *)self + 0x3c) = 0;
    *(unsigned char *)((char *)self + 0x40) = 1;
    return self;
}

// 0x803BFF6C, size 0x810, hkpPhysicsSystem::destructor
extern "C" void *__dt__16hkpPhysicsSystemFv(void *a0, int a1) {
    int t2;
    int t1;
    void *v1 = a0;
    if (a0) {
        t1 = *(int *)((char *)a0 + 0xc);
        *(int *)a0 = (int)__vt__16hkpPhysicsSystem;
        for (int v2 = 0; v2 < t1; v2++) {
            int **t3 = (int **)((char *)v1 + 0x8);
            if ((*t3)[v2]) {
                removeReference__14hkpWorldObjectFv((hkpWorldObject *)(*t3)[v2]);
            }
        }
        t2 = *(int *)((char *)v1 + 0x30);
        for (int v3 = 0; v3 < t2;) {
            if ((*(int **)((char *)v1 + 0x2c))[v3]) {
                removeReference__14hkpWorldObjectFv((hkpWorldObject *)(*(int **)((char *)v1 + 0x2c))[v3]);
            }
            v3++;
        }
        t2 = *(int *)((char *)v1 + 0x18);
        for (int v4 = 0; v4 < t2; v4++) {
            int t4 = (*(int **)((char *)v1 + 0x14))[v4];
            if (t4 && *(const unsigned short *)((char *)t4 + 0x4)) {
                short t5 = *(short *)((char *)t4 + 0x6);
                *(unsigned short *)((char *)t4 + 0x6) = t5 - 1;
                if (!(short)(t5 - 1) && t4) {
                    ((VObj_0_0_E8EA *)t4)->f0(1);
                }
            }
        }
        t1 = *(int *)((char *)v1 + 0x24);
        for (int v5 = 0; v5 < t1; v5++) {
            int t7 = (*(int **)((char *)v1 + 0x20))[v5];
            if (t7 && *(unsigned short *)((char *)t7 + 0x4)) {
                short t8 = *(short *)((char *)t7 + 0x6);
                *(unsigned short *)((char *)t7 + 0x6) = t8 - 1;
                if (!(short)(t8 - 1) && t7) {
                    ((VObj_0_0_E8EA *)t7)->f0(true);
                }
            } else {
                continue;
            }
        }
        t1 = 0x2c;
        hkArrayDtor<4, -1>((void *)((char *)v1 + t1));
        hkArrayDtor<4, -1>((void *)((char *)v1 + 0x20));
        hkArrayDtor<4, -1>((void *)((char *)v1 + 0x14));
        hkArrayDtor<4, -1>((void *)((char *)v1 + 0x8));
        hkBaseDtor(v1);
        if (a1 > 0) {
            deallocateChunk__14hkThreadMemoryFPvi15HK_MEMORY_CLASS(hkThreadMemory__s_threadMemoryInstance, v1, *(unsigned short *)((char *)v1 + 0x4), 47);
        }
    }
    return v1;
}

#ifdef NON_MATCHING
// 0x803C077C, size 0xAF8, hkpPhysicsSystem::clone. Compiles, but does not match the original code.
extern "C" int clone__16hkpPhysicsSystemCFv(void *a0) {
    int t2;
    void *v5;
    int v10;
    int t10;
    int t7;
    int t8;
    int t9;
    int t11;
    int t12;
    int t13;
    int t3;
    int t4;
    int t5;
    int t6;
    hkThreadMemory *t1;
    int v13;
    int v14;
    int v15;
    int v16;
    int v18;
    int i;
    int v19;
    int v20;
    int v21;
    int i1;
    int v22;
    int v23;
    t1 = hkThreadMemory__s_threadMemoryInstance;
    t2 = allocateChunk__14hkThreadMemoryFi15HK_MEMORY_CLASS(t1, 68, 47);
    *(unsigned short *)((char *)t2 + 0x4) = 68;
    v5 = (void *)(t2);
    if (t2) {
        v5 = (void *)((int)__ct__16hkpPhysicsSystemFv((void *)t2));
    }
    *(int *)((char *)v5 + 0x38) = *(int *)((char *)a0 + 0x38);
    *(int *)((char *)v5 + 0x3c) = *(int *)((char *)a0 + 0x3c);
    *(unsigned char *)((char *)v5 + 0x40) = *(unsigned char *)((char *)a0 + 0x40);
    t3 = *(int *)((char *)a0 + 0xc);
    ((hkArray<unsigned int> *)((int)v5 + 8))->reserve(t3);
    *(int *)((char *)v5 + 0xc) = t3;
    t4 = *(int *)((char *)a0 + 0x30);
    ((hkArray<unsigned int> *)((int)v5 + 44))->reserve(t4);
    *(int *)((char *)v5 + 0x30) = t4;
    t5 = *(int *)((char *)a0 + 0x18);
    ((hkArray<unsigned int> *)((int)v5 + 20))->reserve(t5);
    *(int *)((char *)v5 + 0x18) = t5;
    t6 = *(int *)((char *)a0 + 0x24);
    ((hkArray<unsigned int> *)((int)v5 + 32))->reserve(t6);
    *(int *)((char *)v5 + 0x24) = t6;
    for (v10 = 0; v10 < *(int *)((char *)a0 + 0xc); v10++) {
        t7 = *(int *)((char *)v5 + 0x8);
        ((int *)t7)[v10] = ((VObj_0_6_005A *)(*(int **)((char *)a0 + 0x8))[v10])->f6();
    }
    for (v10 = 0; v10 < *(int *)((char *)a0 + 0x30); v10++) {
        t8 = *(int *)((char *)v5 + 0x2c);
        ((int *)t8)[v10] = ((VObj_0_10_005A *)(*(int **)((char *)a0 + 0x2c))[v10])->f10();
    }
    v10 = 0;
    while (v10 < *(int *)((char *)a0 + 0x18)) {
        v13 = 0;
        while (v13 < *(const int *)((char *)a0 + 0xc)) {
            if ((unsigned int)(*(int **)((char *)a0 + 0x8))[v13] == (unsigned int)*(int *)((char *)(*(int **)((char *)a0 + 0x14))[v10] + 0x14)) {
                v14 = v13;
                goto lab35_4;
            }
            v13++;
        }
        v14 = -1;
        lab35_4:;
        v15 = 0;
        while (v15 < *(int *)((char *)a0 + 0xc)) {
            if ((unsigned int)(*(int **)((char *)a0 + 0x8))[v15] == (unsigned int)*(int *)((char *)(*(int **)((char *)a0 + 0x14))[v10] + 0x18)) {
                v16 = v15;
                goto lab41_5;
            }
            v15++;
        }
        v16 = -1;
        lab41_5:;
        t9 = *(int *)((char *)v5 + 0x14);
        ((int *)t9)[v10] = clone__21hkpConstraintInstanceCFP9hkpEntityP9hkpEntityQ221hkpConstraintInstance11CloningMode((hkpConstraintInstance *)(*(int **)((char *)a0 + 0x14))[v10], (hkpEntity *)(*(int **)((char *)v5 + 0x8))[v14], (hkpEntity *)(*(int **)((char *)v5 + 0x8))[v16], 0);
        v10++;
    }
    v10 = 0;
    while (v10 < *(int *)((char *)a0 + 0x24)) {
        t10 = (*(int **)((char *)a0 + 0x20))[v10];
        if (!t10) {
            (*(int **)((char *)v5 + 0x20))[v10] = 0;
        } else {
            hkArray<int> tmp4;
            ((VObj_0_4_75F4 *)t10)->f4((int *)&tmp4);
            t11 = tmp4.m_size;
            hkArray<int> tmp3;
            if ((0x80000000 & 0x3fffffff) < t11) {
                if (t11 < (0x80000000 & 0x3fffffff) << 1) {
                    v18 = (0x80000000 & 0x3fffffff) << 1;
                } else {
                    v18 = t11;
                }
                _reserve__11hkArrayUtilFPvii((int *)&tmp3, v18, 4);
            }
            tmp3.m_size = t11;
            for (i = 0; i < t11; i++) {
                v19 = 0;
                while (v19 < *(int *)((char *)a0 + 0xc)) {
                    if ((unsigned int)(*(int **)((char *)a0 + 0x8))[v19] == (unsigned int)tmp4.m_data[i]) {
                        v20 = v19;
                        goto lab58_8;
                    }
                    v19++;
                }
                v20 = -1;
                lab58_8:;
                tmp3.m_data[i] = (*(int **)((char *)v5 + 0x8))[v20];
            }
            hkArray<int> tmp2;
            ((VObj_0_5_75F4 *)t10)->f5((int *)&tmp2);
            t12 = tmp2.m_size;
            hkArray<int> tmp1;
            if ((0x80000000 & 0x3fffffff) < t12) {
                if (t12 < (0x80000000 & 0x3fffffff) << 1) {
                    v21 = (0x80000000 & 0x3fffffff) << 1;
                } else {
                    v21 = t12;
                }
                _reserve__11hkArrayUtilFPvii((int *)&tmp1, v21, 4);
            }
            tmp1.m_size = t12;
            for (i1 = 0; i1 < t12; i1++) {
                v22 = 0;
                while (v22 < *(int *)((char *)a0 + 0x30)) {
                    if ((unsigned int)(*(int **)((char *)a0 + 0x2c))[v22] == (unsigned int)tmp2.m_data[i1]) {
                        v23 = v22;
                        goto lab71_10;
                    }
                    v22++;
                }
                v23 = -1;
                lab71_10:;
                tmp1.m_data[i1] = (*(int **)((char *)v5 + 0x2c))[v23];
            }
            t13 = *(int *)((char *)v5 + 0x20);
            ((int *)t13)[v10] = ((VObj_0_7_2EC8 *)t10)->f7((int *)&tmp3, (int *)&tmp1);
        }
        v10++;
    }
    return (int)v5;
}
#endif

// 0x803C1274, size 0x8, hkpPhysicsSystem::hasContacts
extern "C" int hasContacts__16hkpPhysicsSystemFv(void *self) {
    return 0;
}
