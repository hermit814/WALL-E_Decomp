// hkIArchive.cpp
// Functions are listed in the order of the original object; the names are the original (mangled) ones.

#define HK_BODIES
#define INLINE_DTORS
#include "walle/types.h"
#include "walle/types_anon.h"
#include "walle/havok_inline.h"

extern const unsigned char pool_0000[11]; const unsigned char pool_0000[11] = { 104, 107, 73, 65, 114, 99, 104, 105, 118, 101, 0 };
// Functions and globals defined in other units, or later in this one
struct VObj_0_0_E8EA { virtual void f0(int); };
extern "C" void *__ct__20hkMemoryStreamReaderFPCviQ220hkMemoryStreamReader10MemoryType(void *, const void *, int, int);
extern "C" int __vt__10hkIArchive[];
extern "C" int allocateChunk__14hkThreadMemoryFi15HK_MEMORY_CLASS(hkThreadMemory *, int, int);
extern "C" void deallocateChunk__14hkThreadMemoryFPvi15HK_MEMORY_CLASS(hkThreadMemory *, void *, int, int);
#ifdef NON_MATCHING
struct VObj_0_4_663C { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); };
#endif

// 0x8034CAB8, size 0x98, hkIArchive::constructor
extern "C" void *__ct__10hkIArchiveFPCvi6hkBool(void *a0, const void *a1, int a2, const hkBool a3) {
    *(unsigned short *)((char *)a0 + 0x6) = 1;
    *(int *)a0 = (int)__vt__10hkIArchive;
    *(unsigned char *)((char *)a0 + 0xc) = a3.m_bool;
    void *v1 = (void *)allocateChunk__14hkThreadMemoryFi15HK_MEMORY_CLASS(hkThreadMemory__s_threadMemoryInstance, 28, 26);
    *(unsigned short *)((char *)v1 + 0x4) = 28;
    if (v1) {
        v1 = (void *)(int)__ct__20hkMemoryStreamReaderFPCviQ220hkMemoryStreamReader10MemoryType((void *)(int)v1, a1, a2, 2);
    }
    *(int *)((char *)a0 + 0x8) = (int)v1;
    return a0;
}

// 0x8034CB50, size 0xB4, hkIArchive::destructor
extern "C" void *__dt__10hkIArchiveFv(void *self, int a1) {
    if (self) {
        int t1 = *(int *)((char *)self + 0x8);
        *(int *)self = (int)__vt__10hkIArchive;
        if (t1 && *(unsigned short *)((char *)t1 + 0x4)) {
            int t2 = *(short *)((char *)t1 + 0x6) - 1;
            *(unsigned short *)((char *)t1 + 0x6) = t2;
            if (!(short)t2 && t1) {
                ((VObj_0_0_E8EA *)t1)->f0(1);
            }
        }
        if (a1 > 0) {
            deallocateChunk__14hkThreadMemoryFPvi15HK_MEMORY_CLASS(hkThreadMemory__s_threadMemoryInstance, self, *(unsigned short *)((char *)self + 0x4), 26);
        }
    }
    return self;
}

#ifdef NON_MATCHING
// 0x8034CC04, size 0x41C, hkIArchive::readArrayGeneric. Compiles, but does not match the original code.
extern "C" void readArrayGeneric__10hkIArchiveFPvii(void *a0, void *a1, int a2, int a3) {
    ((VObj_0_4_663C *)*(void **)((char *)a0 + 0x8))->f4();
    if (*(char *)((char *)a0 + 0xc)) {
        if (a2 != 2) {
            if (a2 != 4) {
                if (a2 == 8) {
                    if (a3 > 0) {
                        unsigned int t1 = (unsigned int)a3 >> 1;
                        if (t1) {
                            void *v1 = a1;
                            for (int i2 = 0; i2 < t1; i2++) {
                                unsigned char t3 = *(unsigned char *)v1;
                                *(unsigned char *)v1 = *(unsigned char *)((char *)v1 + 0x7);
                                *(unsigned char *)((char *)v1 + 0x7) = t3;
                                unsigned char t4 = *(unsigned char *)((char *)v1 + 0x1);
                                *(unsigned char *)((char *)v1 + 0x1) = *(unsigned char *)((char *)v1 + 0x6);
                                *(unsigned char *)((char *)v1 + 0x6) = t4;
                                unsigned char t5 = *(unsigned char *)((char *)v1 + 0x2);
                                *(unsigned char *)((char *)v1 + 0x2) = *(unsigned char *)((char *)v1 + 0x5);
                                *(unsigned char *)((char *)v1 + 0x5) = t5;
                                unsigned char t6 = *(unsigned char *)((char *)v1 + 0x3);
                                *(unsigned char *)((char *)v1 + 0x3) = *(unsigned char *)((char *)v1 + 0x4);
                                *(unsigned char *)((char *)v1 + 0x4) = t6;
                                unsigned char t7 = *(unsigned char *)((char *)v1 + 0x8);
                                *(unsigned char *)((char *)v1 + 0x8) = *(unsigned char *)((char *)v1 + 0xf);
                                *(unsigned char *)((char *)v1 + 0xf) = t7;
                                unsigned char t8 = *(unsigned char *)((char *)v1 + 0x9);
                                *(unsigned char *)((char *)v1 + 0x9) = *(unsigned char *)((char *)v1 + 0xe);
                                *(unsigned char *)((char *)v1 + 0xe) = t8;
                                unsigned char t9 = *(unsigned char *)((char *)v1 + 0xa);
                                *(unsigned char *)((char *)v1 + 0xa) = *(unsigned char *)((char *)v1 + 0xd);
                                *(unsigned char *)((char *)v1 + 0xd) = t9;
                                unsigned char t10 = *(unsigned char *)((char *)v1 + 0xb);
                                *(unsigned char *)((char *)v1 + 0xb) = *(unsigned char *)((char *)v1 + 0xc);
                                *(unsigned char *)((char *)v1 + 0xc) = t10;
                                v1 = ((char *)v1 + 0x10);
                            }
                            int t11 = a3 & 1;
                            if (t11) {
                                void *v2 = v1;
                                for (int i12 = 0; i12 < t11; i12++) {
                                    unsigned char t13 = *(unsigned char *)v2;
                                    *(unsigned char *)v2 = *(unsigned char *)((char *)v2 + 0x7);
                                    *(unsigned char *)((char *)v2 + 0x7) = t13;
                                    unsigned char t14 = *(unsigned char *)((char *)v2 + 0x1);
                                    *(unsigned char *)((char *)v2 + 0x1) = *(unsigned char *)((char *)v2 + 0x6);
                                    *(unsigned char *)((char *)v2 + 0x6) = t14;
                                    unsigned char t15 = *(unsigned char *)((char *)v2 + 0x2);
                                    *(unsigned char *)((char *)v2 + 0x2) = *(unsigned char *)((char *)v2 + 0x5);
                                    *(unsigned char *)((char *)v2 + 0x5) = t15;
                                    unsigned char t16 = *(unsigned char *)((char *)v2 + 0x3);
                                    *(unsigned char *)((char *)v2 + 0x3) = *(unsigned char *)((char *)v2 + 0x4);
                                    *(unsigned char *)((char *)v2 + 0x4) = t16;
                                    v2 = ((char *)v2 + 0x8);
                                }
                            }
                        } else {
                            void *v3 = a1;
                            for (int i17 = 0; i17 < a3; i17++) {
                                unsigned char t18 = *(unsigned char *)v3;
                                *(unsigned char *)v3 = *(unsigned char *)((char *)v3 + 0x7);
                                *(unsigned char *)((char *)v3 + 0x7) = t18;
                                unsigned char t19 = *(unsigned char *)((char *)v3 + 0x1);
                                *(unsigned char *)((char *)v3 + 0x1) = *(unsigned char *)((char *)v3 + 0x6);
                                *(unsigned char *)((char *)v3 + 0x6) = t19;
                                unsigned char t20 = *(unsigned char *)((char *)v3 + 0x2);
                                *(unsigned char *)((char *)v3 + 0x2) = *(unsigned char *)((char *)v3 + 0x5);
                                *(unsigned char *)((char *)v3 + 0x5) = t20;
                                unsigned char t21 = *(unsigned char *)((char *)v3 + 0x3);
                                *(unsigned char *)((char *)v3 + 0x3) = *(unsigned char *)((char *)v3 + 0x4);
                                *(unsigned char *)((char *)v3 + 0x4) = t21;
                                v3 = ((char *)v3 + 0x8);
                            }
                        }
                    }
                }
            } else {
                if (a3 > 0) {
                    int t22 = a3 - 8;
                    int v9;
                    void *v10;
                    if (a3 > 8) {
                        int v4;
                        if (a3 >= 0 && a3 <= 0x7ffffffe) {
                            v4 = 1;
                        } else {
                            v4 = 0;
                        }
                        int v7;
                        void *v8;
                        if (v4 && t22 > 0) {
                            int v5 = 0;
                            void *v6 = a1;
                            for (int i23 = 0; i23 < (unsigned int)(t22 + 7) >> 3; i23++) {
                                unsigned char t24 = *(unsigned char *)v6;
                                *(unsigned char *)v6 = *(unsigned char *)((char *)v6 + 0x3);
                                *(unsigned char *)((char *)v6 + 0x3) = t24;
                                unsigned char t25 = *(unsigned char *)((char *)v6 + 0x1);
                                *(unsigned char *)((char *)v6 + 0x1) = *(unsigned char *)((char *)v6 + 0x2);
                                *(unsigned char *)((char *)v6 + 0x2) = t25;
                                unsigned char t26 = *(unsigned char *)((char *)v6 + 0x4);
                                *(unsigned char *)((char *)v6 + 0x4) = *(unsigned char *)((char *)v6 + 0x7);
                                *(unsigned char *)((char *)v6 + 0x7) = t26;
                                unsigned char t27 = *(unsigned char *)((char *)v6 + 0x5);
                                *(unsigned char *)((char *)v6 + 0x5) = *(unsigned char *)((char *)v6 + 0x6);
                                *(unsigned char *)((char *)v6 + 0x6) = t27;
                                unsigned char t28 = *(unsigned char *)((char *)v6 + 0x8);
                                *(unsigned char *)((char *)v6 + 0x8) = *(unsigned char *)((char *)v6 + 0xb);
                                *(unsigned char *)((char *)v6 + 0xb) = t28;
                                unsigned char t29 = *(unsigned char *)((char *)v6 + 0x9);
                                *(unsigned char *)((char *)v6 + 0x9) = *(unsigned char *)((char *)v6 + 0xa);
                                *(unsigned char *)((char *)v6 + 0xa) = t29;
                                unsigned char t30 = *(unsigned char *)((char *)v6 + 0xc);
                                *(unsigned char *)((char *)v6 + 0xc) = *(unsigned char *)((char *)v6 + 0xf);
                                *(unsigned char *)((char *)v6 + 0xf) = t30;
                                unsigned char t31 = *(unsigned char *)((char *)v6 + 0xd);
                                *(unsigned char *)((char *)v6 + 0xd) = *(unsigned char *)((char *)v6 + 0xe);
                                *(unsigned char *)((char *)v6 + 0xe) = t31;
                                unsigned char t32 = *(unsigned char *)((char *)v6 + 0x10);
                                *(unsigned char *)((char *)v6 + 0x10) = *(unsigned char *)((char *)v6 + 0x13);
                                *(unsigned char *)((char *)v6 + 0x13) = t32;
                                unsigned char t33 = *(unsigned char *)((char *)v6 + 0x11);
                                *(unsigned char *)((char *)v6 + 0x11) = *(unsigned char *)((char *)v6 + 0x12);
                                *(unsigned char *)((char *)v6 + 0x12) = t33;
                                unsigned char t34 = *(unsigned char *)((char *)v6 + 0x14);
                                *(unsigned char *)((char *)v6 + 0x14) = *(unsigned char *)((char *)v6 + 0x17);
                                *(unsigned char *)((char *)v6 + 0x17) = t34;
                                unsigned char t35 = *(unsigned char *)((char *)v6 + 0x15);
                                *(unsigned char *)((char *)v6 + 0x15) = *(unsigned char *)((char *)v6 + 0x16);
                                *(unsigned char *)((char *)v6 + 0x16) = t35;
                                unsigned char t36 = *(unsigned char *)((char *)v6 + 0x18);
                                *(unsigned char *)((char *)v6 + 0x18) = *(unsigned char *)((char *)v6 + 0x1b);
                                *(unsigned char *)((char *)v6 + 0x1b) = t36;
                                unsigned char t37 = *(unsigned char *)((char *)v6 + 0x19);
                                *(unsigned char *)((char *)v6 + 0x19) = *(unsigned char *)((char *)v6 + 0x1a);
                                *(unsigned char *)((char *)v6 + 0x1a) = t37;
                                unsigned char t38 = *(unsigned char *)((char *)v6 + 0x1c);
                                *(unsigned char *)((char *)v6 + 0x1c) = *(unsigned char *)((char *)v6 + 0x1f);
                                *(unsigned char *)((char *)v6 + 0x1f) = t38;
                                unsigned char t39 = *(unsigned char *)((char *)v6 + 0x1d);
                                *(unsigned char *)((char *)v6 + 0x1d) = *(unsigned char *)((char *)v6 + 0x1e);
                                *(unsigned char *)((char *)v6 + 0x1e) = t39;
                                v5 += 8;
                                v6 = ((char *)v6 + 0x20);
                            }
                            v7 = v5;
                            v8 = v6;
                        } else {
                            v7 = 0;
                            v8 = a1;
                        }
                        v9 = v7;
                        v10 = v8;
                    } else {
                        v9 = 0;
                        v10 = a1;
                    }
                    if (v9 < a3) {
                        void *v11 = v10;
                        for (int i40 = 0; i40 < a3 - v9; i40++) {
                            unsigned char t41 = *(unsigned char *)v11;
                            *(unsigned char *)v11 = *(unsigned char *)((char *)v11 + 0x3);
                            *(unsigned char *)((char *)v11 + 0x3) = t41;
                            unsigned char t42 = *(unsigned char *)((char *)v11 + 0x1);
                            *(unsigned char *)((char *)v11 + 0x1) = *(unsigned char *)((char *)v11 + 0x2);
                            *(unsigned char *)((char *)v11 + 0x2) = t42;
                            v11 = ((char *)v11 + 0x4);
                        }
                    }
                }
            }
        } else {
            if (a3 > 0) {
                int t43 = a3 - 8;
                int v17;
                void *v18;
                if (a3 > 8) {
                    int v12;
                    if (a3 >= 0 && a3 <= 0x7ffffffe) {
                        v12 = 1;
                    } else {
                        v12 = 0;
                    }
                    void *v15;
                    int v16;
                    if (v12 && t43 > 0) {
                        void *v13 = a1;
                        int v14 = 0;
                        for (int i44 = 0; i44 < (unsigned int)(t43 + 7) >> 3; i44++) {
                            unsigned char t45 = *(unsigned char *)v13;
                            *(unsigned char *)v13 = *(unsigned char *)((char *)v13 + 0x1);
                            *(unsigned char *)((char *)v13 + 0x1) = t45;
                            unsigned char t46 = *(unsigned char *)((char *)v13 + 0x2);
                            *(unsigned char *)((char *)v13 + 0x2) = *(unsigned char *)((char *)v13 + 0x3);
                            *(unsigned char *)((char *)v13 + 0x3) = t46;
                            unsigned char t47 = *(unsigned char *)((char *)v13 + 0x4);
                            *(unsigned char *)((char *)v13 + 0x4) = *(unsigned char *)((char *)v13 + 0x5);
                            *(unsigned char *)((char *)v13 + 0x5) = t47;
                            unsigned char t48 = *(unsigned char *)((char *)v13 + 0x6);
                            *(unsigned char *)((char *)v13 + 0x6) = *(unsigned char *)((char *)v13 + 0x7);
                            *(unsigned char *)((char *)v13 + 0x7) = t48;
                            unsigned char t49 = *(unsigned char *)((char *)v13 + 0x8);
                            *(unsigned char *)((char *)v13 + 0x8) = *(unsigned char *)((char *)v13 + 0x9);
                            *(unsigned char *)((char *)v13 + 0x9) = t49;
                            unsigned char t50 = *(unsigned char *)((char *)v13 + 0xa);
                            *(unsigned char *)((char *)v13 + 0xa) = *(unsigned char *)((char *)v13 + 0xb);
                            *(unsigned char *)((char *)v13 + 0xb) = t50;
                            unsigned char t51 = *(unsigned char *)((char *)v13 + 0xc);
                            *(unsigned char *)((char *)v13 + 0xc) = *(unsigned char *)((char *)v13 + 0xd);
                            *(unsigned char *)((char *)v13 + 0xd) = t51;
                            unsigned char t52 = *(unsigned char *)((char *)v13 + 0xe);
                            *(unsigned char *)((char *)v13 + 0xe) = *(unsigned char *)((char *)v13 + 0xf);
                            *(unsigned char *)((char *)v13 + 0xf) = t52;
                            v13 = ((char *)v13 + 0x10);
                            v14 += 8;
                        }
                        v15 = v13;
                        v16 = v14;
                    } else {
                        v15 = a1;
                        v16 = 0;
                    }
                    v17 = v16;
                    v18 = v15;
                } else {
                    v17 = 0;
                    v18 = a1;
                }
                if (v17 < a3) {
                    void *v19 = v18;
                    for (int i53 = 0; i53 < a3 - v17; i53++) {
                        unsigned char t54 = *(unsigned char *)v19;
                        *(unsigned char *)v19 = *(unsigned char *)((char *)v19 + 0x1);
                        *(unsigned char *)((char *)v19 + 0x1) = t54;
                        v19 = ((char *)v19 + 0x2);
                    }
                }
            }
        }
    }
}
#endif
