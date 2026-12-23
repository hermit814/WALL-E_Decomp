// lyt_material.cpp
// Functions are listed in the order of the original object; the names are the original (mangled) ones.

#define INLINE_DTORS
#include "walle/types.h"

// Functions and globals defined in other units, or later in this one
struct VObj_0_3_E8EA { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(int); };
struct VObj_0_3_6D01 { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(void *); };
struct VObj_0_6_005A { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual int f6(); };
namespace nw4hbm { namespace lyt { namespace detail { int FindAnimationLink(nw4hbm::ut::LinkList<nw4hbm::lyt::AnimationLink, 0> *, nw4hbm::lyt::AnimTransform *); } } }
extern "C" int GXGetTexObjWrapS(void *);
extern "C" int GXGetTexObjWrapT(void *);
extern "C" void GXInitTexObjUserData(void *, int);
extern "C" void GXInitTexObjWrapMode(void *, int, int);
extern "C" void InitGXTexObjFromTPL__Q36nw4hbm3lyt6detailFP9_GXTexObjP10TPLPaletteUl(_GXTexObj *, void *, unsigned long);
extern "C" int Insert__Q46nw4hbm2ut6detail12LinkListImplFQ56nw4hbm2ut6detail12LinkListImpl8IteratorPQ36nw4hbm2ut12LinkListNode(void *, int, void *);
#ifdef NON_MATCHING
extern "C" void *__ct__Q36nw4hbm2ut5ColorFv(void *self);
typedef struct xE4 { char b[4]; } xE4;
typedef struct xS160_8bab { int x0; int x4; float x8; int xc; int x10; int x14; int x18; float x1c; int x20; int x24; int x28; int x2c; float x30; int x34; int x38; int x3c; int x40; float x44; int x48; int x4c; int x50; int x54; float x58; int x5c; int x60; int x64; int x68; float x6c; int x70; int x74; int x78; int x7c; float x80; int x84; int x88; int x8c; int x90; float x94; int x98; int x9c; } xS160_8bab;
typedef struct xS4_3d00 { unsigned short x0; unsigned char x2; unsigned char x3; } xS4_3d00;
typedef struct xS8_3ccd { int x0; char p4[4]; } xS8_3ccd;
struct VObj_0_1_E649 { virtual void f0(); virtual int f1(int, int, int); };
struct VObj_0_5_196B { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(int, void *); };
extern "C" int DefaultBlackColor[];
extern "C" int Erase__Q46nw4hbm2ut6detail12LinkListImplFQ56nw4hbm2ut6detail12LinkListImpl8Iterator(void *, int);
extern "C" void MEMFreeToAllocator(void *, int);
extern "C" void ReserveGXMem__Q36nw4hbm3lyt8MaterialFUcUcUcUcbUcUcbbbb(void *, unsigned char, unsigned char, unsigned char, unsigned char, bool, unsigned char, unsigned char, bool, bool, bool, bool);
extern "C" void __construct_array(void *, void *, void *, unsigned long, unsigned long);
extern "C" void __destroy_arr(void *, void *, unsigned long, unsigned long);
extern "C" void __dl__FPv(void *);
extern "C" void *__dt__Q36nw4hbm2ut5ColorFv(void *, int);
extern "C" void *__dt__Q46nw4hbm2ut6detail12LinkListImplFv(void *, int);
extern "C" int __vt__Q36nw4hbm3lyt8Material[];
extern "C" void *memset(void *, int, unsigned long);
extern "C" int mspAllocator__Q36nw4hbm3lyt6Layout[];
extern "C" char *strncpy(char *, const char *, unsigned long);
#endif

// 0x805F7AB4, size 0x118, TODO: CalcTextureMtx__26@unnamed@lyt_material_cpp@FPQ36nw4hbm4math5MTX34RCQ36nw4hbm3lyt6TexSRT
// 0x805F7BCC, size 0x204, TODO: SetIndTexMtx__26@unnamed@lyt_material_cpp@F14_GXIndTexMtxIDPA3_Cf
// 0x805F7DD0, size 0xC, nw4hbm::ut::Color::constructor
extern "C" void *__ct__Q36nw4hbm2ut5ColorFv(void *self) {
    *(int *)self = -1;
    return self;
}

#ifdef NON_MATCHING
// 0x805F7DDC, size 0x124C, nw4hbm::lyt::Material::constructor. Compiles, but does not match the original code.
extern "C" void *__ct__Q36nw4hbm3lyt8MaterialFPCQ46nw4hbm3lyt3res8MaterialRCQ36nw4hbm3lyt11ResBlockSet(void *a0, void *a1, void *a2) {
    *(int *)a0 = (int)__vt__Q36nw4hbm3lyt8Material;
    *(int *)((char *)a0 + 0x18) = 0;
    *(int *)((char *)a0 + 0x1c) = 0;
    *(void **)((char *)a0 + 0x1c) = (void *)((char *)a0 + 0x1c);
    *(int *)((char *)a0 + 0x20) = 0;
    *(void **)((char *)a0 + 0x20) = (void *)((char *)a0 + 0x1c);
    __construct_array((void *)((char *)a0 + 0x3c), (void *)__ct__Q36nw4hbm2ut5ColorFv, (void *)__dt__Q36nw4hbm2ut5ColorFv, 4, 4);
    *(unsigned short *)((char *)a0 + 0x24) = *(short *)DefaultBlackColor;
    *(unsigned short *)((char *)a0 + 0x26) = *(short *)((char *)DefaultBlackColor + 0x2);
    *(unsigned short *)((char *)a0 + 0x28) = *(short *)((char *)DefaultBlackColor + 0x4);
    *(unsigned short *)((char *)a0 + 0x2a) = *(short *)((char *)DefaultBlackColor + 0x6);
    *(unsigned short *)((char *)a0 + 0x2c) = 255;
    *(unsigned short *)((char *)a0 + 0x2e) = 255;
    *(unsigned short *)((char *)a0 + 0x30) = 255;
    *(unsigned short *)((char *)a0 + 0x32) = 255;
    *(unsigned short *)((char *)a0 + 0x34) = 255;
    *(unsigned short *)((char *)a0 + 0x36) = 255;
    *(unsigned short *)((char *)a0 + 0x38) = 255;
    *(unsigned short *)((char *)a0 + 0x3a) = 255;
    *(int *)((char *)a0 + 0x4c) &= 31;
    *(int *)((char *)a0 + 0x50) &= 31;
    *(unsigned char *)((char *)a0 + 0x54) = 0;
    *(int *)((char *)a0 + 0x58) = 0;
    strncpy(((char *)a0 + 0x4), (const char *)a1, 20);
    int v1 = 8;
    char *v2 = ((char *)a1 + (((*(int *)((char *)a1 + 0x3c) & 15) << 2) + 64));
    int t1 = ((*(int *)((char *)a1 + 0x3c) & 15) << 2) + 64 + ((*(int *)((char *)a1 + 0x3c) >> 4) & 15) * 20;
    int v3 = t1 + ((*(int *)((char *)a1 + 0x3c) >> 6) & 60);
    *(unsigned short *)((char *)a0 + 0x24) = *(short *)((char *)a1 + 0x14);
    *(unsigned short *)((char *)a0 + 0x26) = *(short *)((char *)a1 + 0x16);
    *(unsigned short *)((char *)a0 + 0x28) = *(short *)((char *)a1 + 0x18);
    *(unsigned short *)((char *)a0 + 0x2a) = *(short *)((char *)a1 + 0x1a);
    *(unsigned short *)((char *)a0 + 0x2c) = *(short *)((char *)a1 + 0x1c);
    *(unsigned short *)((char *)a0 + 0x2e) = *(short *)((char *)a1 + 0x1e);
    *(unsigned short *)((char *)a0 + 0x30) = *(short *)((char *)a1 + 0x20);
    *(unsigned short *)((char *)a0 + 0x32) = *(short *)((char *)a1 + 0x22);
    *(unsigned short *)((char *)a0 + 0x34) = *(short *)((char *)a1 + 0x24);
    *(unsigned short *)((char *)a0 + 0x36) = *(short *)((char *)a1 + 0x26);
    *(unsigned short *)((char *)a0 + 0x38) = *(short *)((char *)a1 + 0x28);
    *(unsigned short *)((char *)a0 + 0x3a) = *(short *)((char *)a1 + 0x2a);
    *(int *)((char *)a0 + 0x3c) = *(int *)((char *)a1 + 0x2c);
    *(int *)((char *)a0 + 0x40) = *(int *)((char *)a1 + 0x30);
    *(int *)((char *)a0 + 0x44) = *(int *)((char *)a1 + 0x34);
    *(int *)((char *)a0 + 0x48) = *(int *)((char *)a1 + 0x38);
    if ((unsigned int)(*(int *)((char *)a1 + 0x3c) & 15) <= 8) {
        v1 = *(int *)((char *)a1 + 0x3c) & 15;
    }
    unsigned char v4 = 10;
    if ((unsigned int)((*(int *)((char *)a1 + 0x3c) >> 4) & 15) <= 10) {
        v4 = (*(int *)((char *)a1 + 0x3c) >> 4) & 15;
    }
    int v5 = 8;
    if ((unsigned int)((*(int *)((char *)a1 + 0x3c) >> 8) & 15) <= 8) {
        v5 = (*(int *)((char *)a1 + 0x3c) >> 8) & 15;
    }
    char loc_34[76];
    loc_34[0] = (*(int *)((char *)a1 + 0x3c) >> 12) & 1;
    char loc_33[1];
    loc_33[0] = (*(int *)((char *)a1 + 0x3c) >> 23) & 1;
    unsigned char v6 = 3;
    char loc_31[2];
    loc_31[0] = ((*(int *)((char *)a1 + 0x3c) >> 25) & 1) != 0;
    loc_31[1] = (*(int *)((char *)a1 + 0x3c) >> 24) & 1;
    char loc_30[1];
    loc_30[0] = ((*(int *)((char *)a1 + 0x3c) >> 27) & 1) != 0;
    if ((unsigned int)((*(int *)((char *)a1 + 0x3c) >> 13) & 3) <= 3) {
        v6 = (*(int *)((char *)a1 + 0x3c) >> 13) & 3;
    }
    int v7 = 4;
    if ((unsigned int)((*(int *)((char *)a1 + 0x3c) >> 15) & 7) <= 4) {
        v7 = (*(int *)((char *)a1 + 0x3c) >> 15) & 7;
    }
    int v8 = 16;
    if ((unsigned int)((*(int *)((char *)a1 + 0x3c) >> 18) & 31) <= 16) {
        v8 = (*(int *)((char *)a1 + 0x3c) >> 18) & 31;
    }
    ReserveGXMem__Q36nw4hbm3lyt8MaterialFUcUcUcUcbUcUcbbbb(a0, (unsigned char)v1, v4, (unsigned char)v5, (unsigned char)v8, loc_34[0], (unsigned char)v7, v6, loc_31[0], loc_30[0], loc_33[0], loc_31[1]);
    if (*(int *)((char *)a0 + 0x58)) {
        if ((unsigned char)v1) {
            unsigned int t2 = (unsigned int)*(int *)((char *)a0 + 0x50) >> 28;
            int v10 = *(int *)((char *)a0 + 0x58) + ((*(int *)((char *)a0 + 0x50) >> 23) & 480);
            for (unsigned int v9 = t2; v9 < (unsigned char)v1; v9++) {
                memset((void *)v10, 0, 32);
                v10 += 32;
            }
            *(int *)((char *)a0 + 0x50) = (*(int *)((char *)a0 + 0x50) & 0xfffffff) | ((v1 & 0xf) << 28);
        }
        if ((unsigned char)v1) {
            void *t4 = *(void **)a2;
            int t5 = *(int *)((char *)a0 + 0x58);
            for (int v11 = 0; (unsigned char)v11 < (unsigned int)*(int *)((char *)a0 + 0x50) >> 28; v11++) {
                void *t6 = *(void **)((char *)a2 + 0xc);
                InitGXTexObjFromTPL__Q36nw4hbm3lyt6detailFP9_GXTexObjP10TPLPaletteUl((_GXTexObj *)(*(int *)((char *)a0 + 0x58) + ((v11 & 255) << 5)), (void *)((VObj_0_1_E649 *)t6)->f1(0x74696d67, (int)((char *)((char *)t4 + 0xc) + ((xS8_3ccd *)((char *)t4 + 0xc))[((xS4_3d00 *)((char *)a1 + 0x40))[v11 & 255].x0].x0), 0), 0);
                GXInitTexObjWrapMode((void *)(t5 + ((v11 & 255) << 5)), ((xS4_3d00 *)((char *)a1 + 0x40))[v11 & 255].x2, ((xS4_3d00 *)((char *)a1 + 0x40))[v11 & 255].x3);
            }
        }
        unsigned char v12 = v4;
        int v13 = *(int *)((char *)a0 + 0x58) + ((*(int *)((char *)a0 + 0x4c) >> 23) & 480);
        if (v4 > 0) {
            if (v12 >> 2) {
                int i;
                float v14;
                float v15;
                for (i = 0; i < (int)(v12 >> 2); i++) {
                    *(float *)v13 = *(float *)v2;
                    *(float *)((char *)v13 + 0x4) = *(float *)((char *)v2 + 0x4);
                    *(float *)((char *)v13 + 0x8) = *(float *)((char *)v2 + 0x8);
                    *(float *)((char *)v13 + 0xc) = *(float *)((char *)v2 + 0xc);
                    *(float *)((char *)v13 + 0x10) = *(float *)((char *)v2 + 0x10);
                    *(float *)((char *)v13 + 0x14) = *(float *)((char *)v2 + 0x14);
                    *(float *)((char *)v13 + 0x18) = *(float *)((char *)v2 + 0x18);
                    *(float *)((char *)v13 + 0x1c) = *(float *)((char *)v2 + 0x1c);
                    *(float *)((char *)v13 + 0x20) = *(float *)((char *)v2 + 0x20);
                    *(float *)((char *)v13 + 0x24) = *(float *)((char *)v2 + 0x24);
                    *(float *)((char *)v13 + 0x28) = *(float *)((char *)v2 + 0x28);
                    *(float *)((char *)v13 + 0x2c) = *(float *)((char *)v2 + 0x2c);
                    *(float *)((char *)v13 + 0x30) = *(float *)((char *)v2 + 0x30);
                    *(float *)((char *)v13 + 0x34) = *(float *)((char *)v2 + 0x34);
                    *(float *)((char *)v13 + 0x38) = *(float *)((char *)v2 + 0x38);
                    *(float *)((char *)v13 + 0x3c) = *(float *)((char *)v2 + 0x3c);
                    *(float *)((char *)v13 + 0x40) = *(float *)((char *)v2 + 0x40);
                    *(float *)((char *)v13 + 0x44) = *(float *)((char *)v2 + 0x44);
                    v14 = *(float *)((char *)v2 + 0x48);
                    v15 = *(float *)((char *)v2 + 0x4c);
                    v2 += 80;
                    *(float *)((char *)v13 + 0x48) = v14;
                    *(float *)((char *)v13 + 0x4c) = v15;
                    v13 += 80;
                }
                v12 &= 3;
                if (v12 & 3) {
                    int i1;
                    float v16;
                    float v17;
                    for (i1 = 0; i1 < v12; i1++) {
                        *(float *)v13 = *(float *)v2;
                        *(float *)((char *)v13 + 0x4) = *(float *)((char *)v2 + 0x4);
                        *(float *)((char *)v13 + 0x8) = *(float *)((char *)v2 + 0x8);
                        v16 = *(float *)((char *)v2 + 0xc);
                        v17 = *(float *)((char *)v2 + 0x10);
                        v2 += 20;
                        *(float *)((char *)v13 + 0xc) = v16;
                        *(float *)((char *)v13 + 0x10) = v17;
                        v13 += 20;
                    }
                }
            } else {
                int i2;
                float v18;
                float v19;
                for (i2 = 0; i2 < v12; i2++) {
                    *(float *)v13 = *(float *)v2;
                    *(float *)((char *)v13 + 0x4) = *(float *)((char *)v2 + 0x4);
                    *(float *)((char *)v13 + 0x8) = *(float *)((char *)v2 + 0x8);
                    v18 = *(float *)((char *)v2 + 0xc);
                    v19 = *(float *)((char *)v2 + 0x10);
                    v2 += 20;
                    *(float *)((char *)v13 + 0xc) = v18;
                    *(float *)((char *)v13 + 0x10) = v19;
                    v13 += 20;
                }
            }
        }
        int v20 = ((*(int *)((char *)a0 + 0x4c) >> 23) & 480) + (*(int *)((char *)a0 + 0x58) + ((*(int *)((char *)a0 + 0x4c) >> 24) & 15) * 20);
        if ((unsigned char)v5) {
            int t7 = *(int *)((char *)a0 + 0x50);
            if ((unsigned int)((t7 >> 20) & 15) < (unsigned char)v5) {
                unsigned int v23;
                if ((unsigned int)((unsigned char)v5 - ((t7 >> 20) & 15)) > 8 && (unsigned int)((t7 >> 20) & 15) <= (unsigned char)v5 && (unsigned int)((t7 >> 20) & 15) < (unsigned char)v5 - 8) {
                    int v21 = v20 + (((t7 >> 20) & 15) << 2);
                    int v22 = (t7 >> 20) & 15;
                    int i3;
                    for (i3 = 0; i3 < (int)((unsigned int)((unsigned char)v5 - 8 + 7 - ((t7 >> 20) & 15)) >> 3); i3++) {
                        *(unsigned char *)v21 = 1;
                        *(unsigned char *)((char *)v21 + 0x1) = 4;
                        *(unsigned char *)((char *)v21 + 0x2) = 60;
                        *(unsigned char *)((char *)v21 + 0x3) = 0;
                        *(unsigned char *)((char *)v21 + 0x4) = 1;
                        *(unsigned char *)((char *)v21 + 0x5) = 4;
                        *(unsigned char *)((char *)v21 + 0x6) = 60;
                        *(unsigned char *)((char *)v21 + 0x7) = 0;
                        *(unsigned char *)((char *)v21 + 0x8) = 1;
                        *(unsigned char *)((char *)v21 + 0x9) = 4;
                        *(unsigned char *)((char *)v21 + 0xa) = 60;
                        *(unsigned char *)((char *)v21 + 0xb) = 0;
                        *(unsigned char *)((char *)v21 + 0xc) = 1;
                        *(unsigned char *)((char *)v21 + 0xd) = 4;
                        *(unsigned char *)((char *)v21 + 0xe) = 60;
                        *(unsigned char *)((char *)v21 + 0xf) = 0;
                        *(unsigned char *)((char *)v21 + 0x10) = 1;
                        *(unsigned char *)((char *)v21 + 0x11) = 4;
                        *(unsigned char *)((char *)v21 + 0x12) = 60;
                        *(unsigned char *)((char *)v21 + 0x13) = 0;
                        *(unsigned char *)((char *)v21 + 0x14) = 1;
                        *(unsigned char *)((char *)v21 + 0x15) = 4;
                        *(unsigned char *)((char *)v21 + 0x16) = 60;
                        *(unsigned char *)((char *)v21 + 0x17) = 0;
                        *(unsigned char *)((char *)v21 + 0x18) = 1;
                        *(unsigned char *)((char *)v21 + 0x19) = 4;
                        *(unsigned char *)((char *)v21 + 0x1a) = 60;
                        *(unsigned char *)((char *)v21 + 0x1b) = 0;
                        *(unsigned char *)((char *)v21 + 0x1c) = 1;
                        *(unsigned char *)((char *)v21 + 0x1d) = 4;
                        *(unsigned char *)((char *)v21 + 0x1e) = 60;
                        *(unsigned char *)((char *)v21 + 0x1f) = 0;
                        v21 += 32;
                        v22 += 8;
                    }
                    v23 = v22;
                } else {
                    v23 = (t7 >> 20) & 15;
                }
                int v24 = v20 + (v23 << 2);
                unsigned int i4;
                for (i4 = 0; i4 < (unsigned char)v5 - v23; i4++) {
                    *(unsigned char *)v24 = 1;
                    *(unsigned char *)((char *)v24 + 0x1) = 4;
                    *(unsigned char *)((char *)v24 + 0x2) = 60;
                    *(unsigned char *)((char *)v24 + 0x3) = 0;
                    v24 += 4;
                }
            }
            *(int *)((char *)a0 + 0x50) = (*(int *)((char *)a0 + 0x50) & 0xff0fffff) | ((v5 & 0xf) << 20);
        }
        for (unsigned int v25 = 0; v25 < ((*(int *)((char *)a0 + 0x50) >> 20) & 15); v25++) {
            *(unsigned char *)v20 = *(unsigned char *)((char *)&((xE4 *)((char *)a1 + t1))[v25]);
            *(unsigned char *)((char *)v20 + 0x1) = *(unsigned char *)((char *)&((xE4 *)((char *)a1 + t1))[v25] + 0x1);
            *(unsigned char *)((char *)v20 + 0x2) = ((xS4_3d00 *)((char *)a1 + t1))[v25].x2;
            *(unsigned char *)((char *)v20 + 0x3) = ((xS4_3d00 *)((char *)a1 + t1))[v25].x3;
            v20 += 4;
        }
        if (loc_31[0]) {
            unsigned char v26 = ((unsigned char *)a1)[v3];
            char *v27 = ((char *)a1 + v3);
            v3 += 4;
            *(unsigned char *)(((*(int *)((char *)a0 + 0x4c) >> 18) & 60) + ((*(int *)((char *)a0 + 0x4c) >> 23) & 480) + (*(int *)((char *)a0 + 0x58) + ((*(int *)((char *)a0 + 0x4c) >> 24) & 15) * 20)) = v26;
            *(unsigned char *)((char *)(((*(int *)((char *)a0 + 0x4c) >> 18) & 60) + ((*(int *)((char *)a0 + 0x4c) >> 23) & 480) + (*(int *)((char *)a0 + 0x58) + ((*(int *)((char *)a0 + 0x4c) >> 24) & 15) * 20)) + 0x1) = v27[1];
            *(unsigned char *)((char *)(((*(int *)((char *)a0 + 0x4c) >> 18) & 60) + ((*(int *)((char *)a0 + 0x4c) >> 23) & 480) + (*(int *)((char *)a0 + 0x58) + ((*(int *)((char *)a0 + 0x4c) >> 24) & 15) * 20)) + 0x2) = v27[2];
            *(unsigned char *)((char *)(((*(int *)((char *)a0 + 0x4c) >> 18) & 60) + ((*(int *)((char *)a0 + 0x4c) >> 23) & 480) + (*(int *)((char *)a0 + 0x58) + ((*(int *)((char *)a0 + 0x4c) >> 24) & 15) * 20)) + 0x3) = v27[3];
        }
        if (loc_30[0]) {
            *(unsigned char *)(((*(int *)((char *)a0 + 0x4c) >> 6) & 4) + ((*(int *)((char *)a0 + 0x4c) >> 24) & 15) * 20 + (*(int *)((char *)a0 + 0x58) + (((*(int *)((char *)a0 + 0x4c) >> 18) & 60) + ((*(int *)((char *)a0 + 0x4c) >> 23) & 480)))) = ((unsigned char *)a1)[v3];
            char *v28 = ((char *)a1 + v3);
            unsigned char v29 = *(unsigned char *)((char *)a1 + v3 + 0x1);
            unsigned char v30 = *(unsigned char *)((char *)a1 + v3 + 0x2);
            v3 += 4;
            *(unsigned char *)((char *)(((*(int *)((char *)a0 + 0x4c) >> 6) & 4) + ((*(int *)((char *)a0 + 0x4c) >> 24) & 15) * 20 + (*(int *)((char *)a0 + 0x58) + (((*(int *)((char *)a0 + 0x4c) >> 18) & 60) + ((*(int *)((char *)a0 + 0x4c) >> 23) & 480)))) + 0x1) = v29;
            *(unsigned char *)((char *)(((*(int *)((char *)a0 + 0x4c) >> 6) & 4) + ((*(int *)((char *)a0 + 0x4c) >> 24) & 15) * 20 + (*(int *)((char *)a0 + 0x58) + (((*(int *)((char *)a0 + 0x4c) >> 18) & 60) + ((*(int *)((char *)a0 + 0x4c) >> 23) & 480)))) + 0x2) = v30;
            *(unsigned char *)((char *)(((*(int *)((char *)a0 + 0x4c) >> 6) & 4) + ((*(int *)((char *)a0 + 0x4c) >> 24) & 15) * 20 + (*(int *)((char *)a0 + 0x58) + (((*(int *)((char *)a0 + 0x4c) >> 18) & 60) + ((*(int *)((char *)a0 + 0x4c) >> 23) & 480)))) + 0x3) = v28[3];
        }
        if (loc_34[0]) {
            char *v31 = ((char *)a1 + v3);
            unsigned char v32 = ((unsigned char *)a1)[v3];
            v3 += 4;
            *(unsigned char *)(*(int *)((char *)a0 + 0x58) + (((*(int *)((char *)a0 + 0x4c) >> 5) & 4) + ((*(int *)((char *)a0 + 0x4c) >> 6) & 4)) + (((*(int *)((char *)a0 + 0x4c) >> 24) & 15) * 20 + (((*(int *)((char *)a0 + 0x4c) >> 18) & 60) + ((*(int *)((char *)a0 + 0x4c) >> 23) & 480)))) = v32;
            *(unsigned char *)((char *)(*(int *)((char *)a0 + 0x58) + (((*(int *)((char *)a0 + 0x4c) >> 5) & 4) + ((*(int *)((char *)a0 + 0x4c) >> 6) & 4)) + (((*(int *)((char *)a0 + 0x4c) >> 24) & 15) * 20 + (((*(int *)((char *)a0 + 0x4c) >> 18) & 60) + ((*(int *)((char *)a0 + 0x4c) >> 23) & 480)))) + 0x1) = v31[1];
            *(unsigned char *)((char *)(*(int *)((char *)a0 + 0x58) + (((*(int *)((char *)a0 + 0x4c) >> 5) & 4) + ((*(int *)((char *)a0 + 0x4c) >> 6) & 4)) + (((*(int *)((char *)a0 + 0x4c) >> 24) & 15) * 20 + (((*(int *)((char *)a0 + 0x4c) >> 18) & 60) + ((*(int *)((char *)a0 + 0x4c) >> 23) & 480)))) + 0x2) = v31[2];
            *(unsigned char *)((char *)(*(int *)((char *)a0 + 0x58) + (((*(int *)((char *)a0 + 0x4c) >> 5) & 4) + ((*(int *)((char *)a0 + 0x4c) >> 6) & 4)) + (((*(int *)((char *)a0 + 0x4c) >> 24) & 15) * 20 + (((*(int *)((char *)a0 + 0x4c) >> 18) & 60) + ((*(int *)((char *)a0 + 0x4c) >> 23) & 480)))) + 0x3) = v31[3];
        }
        if (v6 && v6 > 0) {
            int v35;
            if (v6 > 8) {
                int v33 = 0;
                if (v6 >= 0 && v6 <= 0x7ffffffe) {
                    v33 = 1;
                }
                if (v33 && v6 - 8 > 0) {
                    int v34 = ((*(int *)((char *)a0 + 0x4c) >> 12) & 4) + ((*(int *)((char *)a0 + 0x4c) >> 5) & 4) + (((*(int *)((char *)a0 + 0x4c) >> 4) & 4) + ((*(int *)((char *)a0 + 0x4c) >> 6) & 4)) + (((*(int *)((char *)a0 + 0x4c) >> 24) & 15) * 20 + (((*(int *)((char *)a0 + 0x4c) >> 18) & 60) + ((*(int *)((char *)a0 + 0x4c) >> 23) & 480))) + (*(int *)((char *)a0 + 0x58) + (((*(int *)((char *)a0 + 0x4c) >> 13) & 28) + ((*(int *)((char *)a0 + 0x4c) >> 3) & 4)));
                    int i5;
                    for (i5 = 0; i5 < (int)((unsigned int)(v6 - 8 + 7) >> 3); i5++) {
                        *(int *)v34 = ((xS160_8bab *)((char *)a1 + v3))[i5].x0;
                        *(int *)((char *)v34 + 0x4) = ((xS160_8bab *)((char *)a1 + v3))[i5].x4;
                        *(float *)((char *)v34 + 0x8) = ((xS160_8bab *)((char *)a1 + v3))[i5].x8;
                        *(int *)((char *)v34 + 0xc) = ((xS160_8bab *)((char *)a1 + v3))[i5].xc;
                        *(int *)((char *)v34 + 0x10) = ((xS160_8bab *)((char *)a1 + v3))[i5].x10;
                        *(int *)((char *)v34 + 0x14) = ((xS160_8bab *)((char *)a1 + v3))[i5].x14;
                        *(int *)((char *)v34 + 0x18) = ((xS160_8bab *)((char *)a1 + v3))[i5].x18;
                        *(float *)((char *)v34 + 0x1c) = ((xS160_8bab *)((char *)a1 + v3))[i5].x1c;
                        *(int *)((char *)v34 + 0x20) = ((xS160_8bab *)((char *)a1 + v3))[i5].x20;
                        *(int *)((char *)v34 + 0x24) = ((xS160_8bab *)((char *)a1 + v3))[i5].x24;
                        *(int *)((char *)v34 + 0x28) = ((xS160_8bab *)((char *)a1 + v3))[i5].x28;
                        *(int *)((char *)v34 + 0x2c) = ((xS160_8bab *)((char *)a1 + v3))[i5].x2c;
                        *(float *)((char *)v34 + 0x30) = ((xS160_8bab *)((char *)a1 + v3))[i5].x30;
                        *(int *)((char *)v34 + 0x34) = ((xS160_8bab *)((char *)a1 + v3))[i5].x34;
                        *(int *)((char *)v34 + 0x38) = ((xS160_8bab *)((char *)a1 + v3))[i5].x38;
                        *(int *)((char *)v34 + 0x3c) = ((xS160_8bab *)((char *)a1 + v3))[i5].x3c;
                        *(int *)((char *)v34 + 0x40) = ((xS160_8bab *)((char *)a1 + v3))[i5].x40;
                        *(float *)((char *)v34 + 0x44) = ((xS160_8bab *)((char *)a1 + v3))[i5].x44;
                        *(int *)((char *)v34 + 0x48) = ((xS160_8bab *)((char *)a1 + v3))[i5].x48;
                        *(int *)((char *)v34 + 0x4c) = ((xS160_8bab *)((char *)a1 + v3))[i5].x4c;
                        *(int *)((char *)v34 + 0x50) = ((xS160_8bab *)((char *)a1 + v3))[i5].x50;
                        *(int *)((char *)v34 + 0x54) = ((xS160_8bab *)((char *)a1 + v3))[i5].x54;
                        *(float *)((char *)v34 + 0x58) = ((xS160_8bab *)((char *)a1 + v3))[i5].x58;
                        *(int *)((char *)v34 + 0x5c) = ((xS160_8bab *)((char *)a1 + v3))[i5].x5c;
                        *(int *)((char *)v34 + 0x60) = ((xS160_8bab *)((char *)a1 + v3))[i5].x60;
                        *(int *)((char *)v34 + 0x64) = ((xS160_8bab *)((char *)a1 + v3))[i5].x64;
                        *(int *)((char *)v34 + 0x68) = ((xS160_8bab *)((char *)a1 + v3))[i5].x68;
                        *(float *)((char *)v34 + 0x6c) = ((xS160_8bab *)((char *)a1 + v3))[i5].x6c;
                        *(int *)((char *)v34 + 0x70) = ((xS160_8bab *)((char *)a1 + v3))[i5].x70;
                        *(int *)((char *)v34 + 0x74) = ((xS160_8bab *)((char *)a1 + v3))[i5].x74;
                        *(int *)((char *)v34 + 0x78) = ((xS160_8bab *)((char *)a1 + v3))[i5].x78;
                        *(int *)((char *)v34 + 0x7c) = ((xS160_8bab *)((char *)a1 + v3))[i5].x7c;
                        *(float *)((char *)v34 + 0x80) = ((xS160_8bab *)((char *)a1 + v3))[i5].x80;
                        *(int *)((char *)v34 + 0x84) = ((xS160_8bab *)((char *)a1 + v3))[i5].x84;
                        *(int *)((char *)v34 + 0x88) = ((xS160_8bab *)((char *)a1 + v3))[i5].x88;
                        *(int *)((char *)v34 + 0x8c) = ((xS160_8bab *)((char *)a1 + v3))[i5].x8c;
                        *(int *)((char *)v34 + 0x90) = ((xS160_8bab *)((char *)a1 + v3))[i5].x90;
                        *(float *)((char *)v34 + 0x94) = ((xS160_8bab *)((char *)a1 + v3))[i5].x94;
                        *(int *)((char *)v34 + 0x98) = ((xS160_8bab *)((char *)a1 + v3))[i5].x98;
                        *(int *)((char *)v34 + 0x9c) = ((xS160_8bab *)((char *)a1 + v3))[i5].x9c;
                        v34 += 160;
                    }
                }
            } else {
                v35 = 0;
            }
            int v36 = (int)((char *)a1 + v3) + (v35 * 20);
            int v37 = ((*(int *)((char *)a0 + 0x4c) >> 12) & 4) + ((*(int *)((char *)a0 + 0x4c) >> 5) & 4) + (((*(int *)((char *)a0 + 0x4c) >> 4) & 4) + ((*(int *)((char *)a0 + 0x4c) >> 6) & 4)) + (((*(int *)((char *)a0 + 0x4c) >> 24) & 15) * 20 + (((*(int *)((char *)a0 + 0x4c) >> 18) & 60) + ((*(int *)((char *)a0 + 0x4c) >> 23) & 480))) + (*(int *)((char *)a0 + 0x58) + (((*(int *)((char *)a0 + 0x4c) >> 13) & 28) + ((*(int *)((char *)a0 + 0x4c) >> 3) & 4))) + v35 * 20;
            int i6;
            int v38;
            int v39;
            for (i6 = 0; i6 < v6 - v35; i6++) {
                *(int *)v37 = *(int *)v36;
                *(int *)((char *)v37 + 0x4) = *(int *)((char *)v36 + 0x4);
                *(float *)((char *)v37 + 0x8) = *(float *)((char *)v36 + 0x8);
                v38 = *(int *)((char *)v36 + 0xc);
                v39 = *(int *)((char *)v36 + 0x10);
                v36 += 20;
                *(int *)((char *)v37 + 0xc) = v38;
                *(int *)((char *)v37 + 0x10) = v39;
                v37 += 20;
            }
        }
        if ((unsigned char)v7) {
            if ((unsigned char)v7) {
                int t8 = *(int *)((char *)a0 + 0x50);
                if ((unsigned int)((t8 >> 15) & 7) < (unsigned char)v7) {
                    unsigned int v42;
                    if ((unsigned int)((unsigned char)v7 - ((t8 >> 15) & 7)) > 8 && (unsigned int)((t8 >> 15) & 7) <= (unsigned char)v7) {
                        int v40 = ((*(int *)((char *)a0 + 0x4c) >> 3) & 4) + (((*(int *)((char *)a0 + 0x4c) >> 12) & 4) + ((*(int *)((char *)a0 + 0x4c) >> 5) & 4) + (((*(int *)((char *)a0 + 0x4c) >> 4) & 4) + ((*(int *)((char *)a0 + 0x4c) >> 6) & 4))) + (*(int *)((char *)a0 + 0x58) + (((*(int *)((char *)a0 + 0x4c) >> 24) & 15) * 20 + (((*(int *)((char *)a0 + 0x4c) >> 18) & 60) + ((*(int *)((char *)a0 + 0x4c) >> 23) & 480)))) + (((t8 >> 15) & 7) << 2);
                        int v41 = (t8 >> 15) & 7;
                        unsigned int i7;
                        for (i7 = 0; i7 < (unsigned int)((unsigned char)v7 - 8 + 7 - ((t8 >> 15) & 7)) >> 3; i7++) {
                            *(unsigned char *)v40 = 0;
                            *(unsigned char *)((char *)v40 + 0x1) = 0;
                            *(unsigned char *)((char *)v40 + 0x2) = 0;
                            *(unsigned char *)((char *)v40 + 0x3) = 0;
                            *(unsigned char *)((char *)v40 + 0x4) = 0;
                            *(unsigned char *)((char *)v40 + 0x5) = 0;
                            *(unsigned char *)((char *)v40 + 0x6) = 0;
                            *(unsigned char *)((char *)v40 + 0x7) = 0;
                            *(unsigned char *)((char *)v40 + 0x8) = 0;
                            *(unsigned char *)((char *)v40 + 0x9) = 0;
                            *(unsigned char *)((char *)v40 + 0xa) = 0;
                            *(unsigned char *)((char *)v40 + 0xb) = 0;
                            *(unsigned char *)((char *)v40 + 0xc) = 0;
                            *(unsigned char *)((char *)v40 + 0xd) = 0;
                            *(unsigned char *)((char *)v40 + 0xe) = 0;
                            *(unsigned char *)((char *)v40 + 0xf) = 0;
                            *(unsigned char *)((char *)v40 + 0x10) = 0;
                            *(unsigned char *)((char *)v40 + 0x11) = 0;
                            *(unsigned char *)((char *)v40 + 0x12) = 0;
                            *(unsigned char *)((char *)v40 + 0x13) = 0;
                            *(unsigned char *)((char *)v40 + 0x14) = 0;
                            *(unsigned char *)((char *)v40 + 0x15) = 0;
                            *(unsigned char *)((char *)v40 + 0x16) = 0;
                            *(unsigned char *)((char *)v40 + 0x17) = 0;
                            *(unsigned char *)((char *)v40 + 0x18) = 0;
                            *(unsigned char *)((char *)v40 + 0x19) = 0;
                            *(unsigned char *)((char *)v40 + 0x1a) = 0;
                            *(unsigned char *)((char *)v40 + 0x1b) = 0;
                            *(unsigned char *)((char *)v40 + 0x1c) = 0;
                            *(unsigned char *)((char *)v40 + 0x1d) = 0;
                            *(unsigned char *)((char *)v40 + 0x1e) = 0;
                            *(unsigned char *)((char *)v40 + 0x1f) = 0;
                            v40 += 32;
                            v41 += 8;
                        }
                        v42 = v41;
                    } else {
                        v42 = (t8 >> 15) & 7;
                    }
                    int v43 = ((*(int *)((char *)a0 + 0x4c) >> 3) & 4) + (((*(int *)((char *)a0 + 0x4c) >> 12) & 4) + ((*(int *)((char *)a0 + 0x4c) >> 5) & 4) + (((*(int *)((char *)a0 + 0x4c) >> 4) & 4) + ((*(int *)((char *)a0 + 0x4c) >> 6) & 4))) + (*(int *)((char *)a0 + 0x58) + (((*(int *)((char *)a0 + 0x4c) >> 24) & 15) * 20 + (((*(int *)((char *)a0 + 0x4c) >> 18) & 60) + ((*(int *)((char *)a0 + 0x4c) >> 23) & 480)))) + (v42 << 2);
                    unsigned int i8;
                    for (i8 = 0; i8 < (unsigned char)v7 - v42; i8++) {
                        *(unsigned char *)v43 = 0;
                        *(unsigned char *)((char *)v43 + 0x1) = 0;
                        *(unsigned char *)((char *)v43 + 0x2) = 0;
                        *(unsigned char *)((char *)v43 + 0x3) = 0;
                        v43 += 4;
                    }
                }
                *(int *)((char *)a0 + 0x50) = (*(int *)((char *)a0 + 0x50) & 0xfffc7fff) | ((v7 & 0x7) << 15);
            }
            if ((unsigned char)v7 > 0) {
                int v44 = (int)((char *)a1 + (v3 + ((*(int *)((char *)a1 + 0x3c) >> 13) & 3) * 20)) + (0 << 2);
                int v45 = ((*(int *)((char *)a0 + 0x4c) >> 3) & 4) + (((*(int *)((char *)a0 + 0x4c) >> 12) & 4) + ((*(int *)((char *)a0 + 0x4c) >> 5) & 4) + (((*(int *)((char *)a0 + 0x4c) >> 4) & 4) + ((*(int *)((char *)a0 + 0x4c) >> 6) & 4))) + (*(int *)((char *)a0 + 0x58) + (((*(int *)((char *)a0 + 0x4c) >> 24) & 15) * 20 + (((*(int *)((char *)a0 + 0x4c) >> 18) & 60) + ((*(int *)((char *)a0 + 0x4c) >> 23) & 480)))) + (0 << 2);
                int i9;
                unsigned char v46;
                unsigned char v47;
                for (i9 = 0; i9 < (unsigned char)v7; i9++) {
                    *(unsigned char *)v45 = *(unsigned char *)v44;
                    *(unsigned char *)((char *)v45 + 0x1) = *(unsigned char *)((char *)v44 + 0x1);
                    v46 = *(unsigned char *)((char *)v44 + 0x2);
                    v47 = *(unsigned char *)((char *)v44 + 0x3);
                    v44 += 4;
                    *(unsigned char *)((char *)v45 + 0x2) = v46;
                    *(unsigned char *)((char *)v45 + 0x3) = v47;
                    v45 += 4;
                }
            }
        }
        if ((unsigned char)v8) {
            if ((unsigned char)v8) {
                if ((unsigned int)((*(int *)((char *)a0 + 0x50) >> 9) & 31) < (unsigned char)v8) {
                    char loc_24[12];
                    loc_24[0] = 255;
                    int v48 = (unsigned char)v8 - ((*(int *)((char *)a0 + 0x50) >> 9) & 31);
                    int v49 = ((*(int *)((char *)a0 + 0x4c) >> 13) & 28) + (((*(int *)((char *)a0 + 0x4c) >> 3) & 4) + (((*(int *)((char *)a0 + 0x4c) >> 4) & 4) + (((*(int *)((char *)a0 + 0x4c) >> 5) & 4) + ((*(int *)((char *)a0 + 0x4c) >> 12) & 4)))) + (*(int *)((char *)a0 + 0x58) + (((*(int *)((char *)a0 + 0x4c) >> 23) & 480) + ((*(int *)((char *)a0 + 0x4c) >> 18) & 60) + ((((*(int *)((char *)a0 + 0x4c) >> 18) & 3) + ((*(int *)((char *)a0 + 0x4c) >> 24) & 15)) * 20 + ((*(int *)((char *)a0 + 0x4c) >> 6) & 4)))) + (((*(int *)((char *)a0 + 0x50) >> 9) & 31) << 4);
                    loc_24[1] = 175;
                    loc_24[2] = 0;
                    loc_24[3] = 97;
                    loc_24[4] = 119;
                    char loc_1c[8];
                    *(int *)loc_1c = *(int *)loc_24;
                    loc_24[5] = 87;
                    loc_24[6] = 0;
                    loc_24[7] = 129;
                    loc_1c[4] = 255;
                    char loc_18[4];
                    *(int *)loc_18 = *(int *)((char *)loc_24 + 0x4);
                    loc_1c[5] = 4;
                    loc_1c[6] = 255;
                    loc_1c[7] = 0;
                    loc_24[8] = 0;
                    loc_24[9] = 0;
                    loc_24[10] = 0;
                    loc_24[11] = 0;
                    if ((unsigned int)((*(int *)((char *)a0 + 0x50) >> 9) & 31) < (unsigned char)v8) {
                        if ((unsigned int)v48 >> 1) {
                            int i10;
                            for (i10 = 0; i10 < (int)((unsigned int)v48 >> 1); i10++) {
                                *(unsigned char *)v49 = 255;
                                *(unsigned char *)((char *)v49 + 0x1) = 4;
                                *(unsigned char *)((char *)v49 + 0x2) = 255;
                                *(unsigned char *)((char *)v49 + 0x3) = 0;
                                *(unsigned char *)((char *)v49 + 0x4) = loc_1c[0];
                                *(unsigned char *)((char *)v49 + 0x5) = loc_1c[1];
                                *(unsigned char *)((char *)v49 + 0x6) = loc_1c[2];
                                *(unsigned char *)((char *)v49 + 0x7) = loc_1c[3];
                                *(unsigned char *)((char *)v49 + 0x8) = loc_18[0];
                                *(unsigned char *)((char *)v49 + 0x9) = loc_18[1];
                                *(unsigned char *)((char *)v49 + 0xa) = loc_18[2];
                                *(unsigned char *)((char *)v49 + 0xb) = loc_18[3];
                                *(unsigned char *)((char *)v49 + 0xc) = 0;
                                *(unsigned char *)((char *)v49 + 0xd) = 0;
                                *(unsigned char *)((char *)v49 + 0xe) = 0;
                                *(unsigned char *)((char *)v49 + 0xf) = 0;
                                *(unsigned char *)((char *)v49 + 0x10) = 255;
                                *(unsigned char *)((char *)v49 + 0x11) = 4;
                                *(unsigned char *)((char *)v49 + 0x12) = 255;
                                *(unsigned char *)((char *)v49 + 0x13) = 0;
                                *(unsigned char *)((char *)v49 + 0x14) = loc_1c[0];
                                *(unsigned char *)((char *)v49 + 0x15) = loc_1c[1];
                                *(unsigned char *)((char *)v49 + 0x16) = loc_1c[2];
                                *(unsigned char *)((char *)v49 + 0x17) = loc_1c[3];
                                *(unsigned char *)((char *)v49 + 0x18) = loc_18[0];
                                *(unsigned char *)((char *)v49 + 0x19) = loc_18[1];
                                *(unsigned char *)((char *)v49 + 0x1a) = loc_18[2];
                                *(unsigned char *)((char *)v49 + 0x1b) = loc_18[3];
                                *(unsigned char *)((char *)v49 + 0x1c) = 0;
                                *(unsigned char *)((char *)v49 + 0x1d) = 0;
                                *(unsigned char *)((char *)v49 + 0x1e) = 0;
                                *(unsigned char *)((char *)v49 + 0x1f) = 0;
                                v49 += 32;
                            }
                            v48 &= 1;
                            if (v48 & 1) {
                                int i11;
                                for (i11 = 0; i11 < v48; i11++) {
                                    *(unsigned char *)v49 = 255;
                                    *(unsigned char *)((char *)v49 + 0x1) = 4;
                                    *(unsigned char *)((char *)v49 + 0x2) = 255;
                                    *(unsigned char *)((char *)v49 + 0x3) = 0;
                                    *(unsigned char *)((char *)v49 + 0x4) = loc_1c[0];
                                    *(unsigned char *)((char *)v49 + 0x5) = loc_1c[1];
                                    *(unsigned char *)((char *)v49 + 0x6) = loc_1c[2];
                                    *(unsigned char *)((char *)v49 + 0x7) = loc_1c[3];
                                    *(unsigned char *)((char *)v49 + 0x8) = loc_18[0];
                                    *(unsigned char *)((char *)v49 + 0x9) = loc_18[1];
                                    *(unsigned char *)((char *)v49 + 0xa) = loc_18[2];
                                    *(unsigned char *)((char *)v49 + 0xb) = loc_18[3];
                                    *(unsigned char *)((char *)v49 + 0xc) = 0;
                                    *(unsigned char *)((char *)v49 + 0xd) = 0;
                                    *(unsigned char *)((char *)v49 + 0xe) = 0;
                                    *(unsigned char *)((char *)v49 + 0xf) = 0;
                                    v49 += 16;
                                }
                            }
                        } else {
                            int i12;
                            for (i12 = 0; i12 < v48; i12++) {
                                *(unsigned char *)v49 = 255;
                                *(unsigned char *)((char *)v49 + 0x1) = 4;
                                *(unsigned char *)((char *)v49 + 0x2) = 255;
                                *(unsigned char *)((char *)v49 + 0x3) = 0;
                                *(unsigned char *)((char *)v49 + 0x4) = loc_1c[0];
                                *(unsigned char *)((char *)v49 + 0x5) = loc_1c[1];
                                *(unsigned char *)((char *)v49 + 0x6) = loc_1c[2];
                                *(unsigned char *)((char *)v49 + 0x7) = loc_1c[3];
                                *(unsigned char *)((char *)v49 + 0x8) = loc_18[0];
                                *(unsigned char *)((char *)v49 + 0x9) = loc_18[1];
                                *(unsigned char *)((char *)v49 + 0xa) = loc_18[2];
                                *(unsigned char *)((char *)v49 + 0xb) = loc_18[3];
                                *(unsigned char *)((char *)v49 + 0xc) = 0;
                                *(unsigned char *)((char *)v49 + 0xd) = 0;
                                *(unsigned char *)((char *)v49 + 0xe) = 0;
                                *(unsigned char *)((char *)v49 + 0xf) = 0;
                                v49 += 16;
                            }
                        }
                    }
                }
                *(int *)((char *)a0 + 0x50) = (*(int *)((char *)a0 + 0x50) & 0xffffc1ff) | ((v8 & 0x1f) << 9);
            }
            unsigned char v50 = (unsigned char)v8;
            char *v51 = ((char *)a1 + (v3 + ((*(int *)((char *)a1 + 0x3c) >> 13) & 3) * 20 + ((*(int *)((char *)a1 + 0x3c) >> 13) & 28)));
            int v52 = ((*(int *)((char *)a0 + 0x4c) >> 13) & 28) + (((*(int *)((char *)a0 + 0x4c) >> 3) & 4) + (((*(int *)((char *)a0 + 0x4c) >> 4) & 4) + (((*(int *)((char *)a0 + 0x4c) >> 5) & 4) + ((*(int *)((char *)a0 + 0x4c) >> 12) & 4)))) + (*(int *)((char *)a0 + 0x58) + (((*(int *)((char *)a0 + 0x4c) >> 23) & 480) + ((*(int *)((char *)a0 + 0x4c) >> 18) & 60) + ((((*(int *)((char *)a0 + 0x4c) >> 18) & 3) + ((*(int *)((char *)a0 + 0x4c) >> 24) & 15)) * 20 + ((*(int *)((char *)a0 + 0x4c) >> 6) & 4))));
            if ((unsigned char)v8 > 0) {
                if (v50 >> 1) {
                    int i13;
                    char v53;
                    char v54;
                    for (i13 = 0; i13 < (int)(v50 >> 1); i13++) {
                        *(unsigned char *)v52 = *v51;
                        *(unsigned char *)((char *)v52 + 0x1) = v51[1];
                        *(unsigned char *)((char *)v52 + 0x2) = v51[2];
                        *(unsigned char *)((char *)v52 + 0x3) = v51[3];
                        *(unsigned char *)((char *)v52 + 0x4) = v51[4];
                        *(unsigned char *)((char *)v52 + 0x5) = v51[5];
                        *(unsigned char *)((char *)v52 + 0x6) = v51[6];
                        *(unsigned char *)((char *)v52 + 0x7) = v51[7];
                        *(unsigned char *)((char *)v52 + 0x8) = v51[8];
                        *(unsigned char *)((char *)v52 + 0x9) = v51[9];
                        *(unsigned char *)((char *)v52 + 0xa) = v51[10];
                        *(unsigned char *)((char *)v52 + 0xb) = v51[11];
                        *(unsigned char *)((char *)v52 + 0xc) = v51[12];
                        *(unsigned char *)((char *)v52 + 0xd) = v51[13];
                        *(unsigned char *)((char *)v52 + 0xe) = v51[14];
                        *(unsigned char *)((char *)v52 + 0xf) = v51[15];
                        *(unsigned char *)((char *)v52 + 0x10) = v51[16];
                        *(unsigned char *)((char *)v52 + 0x11) = v51[17];
                        *(unsigned char *)((char *)v52 + 0x12) = v51[18];
                        *(unsigned char *)((char *)v52 + 0x13) = v51[19];
                        *(unsigned char *)((char *)v52 + 0x14) = v51[20];
                        *(unsigned char *)((char *)v52 + 0x15) = v51[21];
                        *(unsigned char *)((char *)v52 + 0x16) = v51[22];
                        *(unsigned char *)((char *)v52 + 0x17) = v51[23];
                        *(unsigned char *)((char *)v52 + 0x18) = v51[24];
                        *(unsigned char *)((char *)v52 + 0x19) = v51[25];
                        *(unsigned char *)((char *)v52 + 0x1a) = v51[26];
                        *(unsigned char *)((char *)v52 + 0x1b) = v51[27];
                        *(unsigned char *)((char *)v52 + 0x1c) = v51[28];
                        *(unsigned char *)((char *)v52 + 0x1d) = v51[29];
                        v53 = v51[30];
                        v54 = v51[31];
                        v51 += 32;
                        *(unsigned char *)((char *)v52 + 0x1e) = v53;
                        *(unsigned char *)((char *)v52 + 0x1f) = v54;
                        v52 += 32;
                    }
                    v50 &= 1;
                    if (v50 & 1) {
                        int i14;
                        char v55;
                        char v56;
                        for (i14 = 0; i14 < v50; i14++) {
                            *(unsigned char *)v52 = *v51;
                            *(unsigned char *)((char *)v52 + 0x1) = v51[1];
                            *(unsigned char *)((char *)v52 + 0x2) = v51[2];
                            *(unsigned char *)((char *)v52 + 0x3) = v51[3];
                            *(unsigned char *)((char *)v52 + 0x4) = v51[4];
                            *(unsigned char *)((char *)v52 + 0x5) = v51[5];
                            *(unsigned char *)((char *)v52 + 0x6) = v51[6];
                            *(unsigned char *)((char *)v52 + 0x7) = v51[7];
                            *(unsigned char *)((char *)v52 + 0x8) = v51[8];
                            *(unsigned char *)((char *)v52 + 0x9) = v51[9];
                            *(unsigned char *)((char *)v52 + 0xa) = v51[10];
                            *(unsigned char *)((char *)v52 + 0xb) = v51[11];
                            *(unsigned char *)((char *)v52 + 0xc) = v51[12];
                            *(unsigned char *)((char *)v52 + 0xd) = v51[13];
                            v55 = v51[14];
                            v56 = v51[15];
                            v51 += 16;
                            *(unsigned char *)((char *)v52 + 0xe) = v55;
                            *(unsigned char *)((char *)v52 + 0xf) = v56;
                            v52 += 16;
                        }
                    }
                } else {
                    int i15;
                    char v57;
                    char v58;
                    for (i15 = 0; i15 < v50; i15++) {
                        *(unsigned char *)v52 = *v51;
                        *(unsigned char *)((char *)v52 + 0x1) = v51[1];
                        *(unsigned char *)((char *)v52 + 0x2) = v51[2];
                        *(unsigned char *)((char *)v52 + 0x3) = v51[3];
                        *(unsigned char *)((char *)v52 + 0x4) = v51[4];
                        *(unsigned char *)((char *)v52 + 0x5) = v51[5];
                        *(unsigned char *)((char *)v52 + 0x6) = v51[6];
                        *(unsigned char *)((char *)v52 + 0x7) = v51[7];
                        *(unsigned char *)((char *)v52 + 0x8) = v51[8];
                        *(unsigned char *)((char *)v52 + 0x9) = v51[9];
                        *(unsigned char *)((char *)v52 + 0xa) = v51[10];
                        *(unsigned char *)((char *)v52 + 0xb) = v51[11];
                        *(unsigned char *)((char *)v52 + 0xc) = v51[12];
                        *(unsigned char *)((char *)v52 + 0xd) = v51[13];
                        v57 = v51[14];
                        v58 = v51[15];
                        v51 += 16;
                        *(unsigned char *)((char *)v52 + 0xe) = v57;
                        *(unsigned char *)((char *)v52 + 0xf) = v58;
                        v52 += 16;
                    }
                }
            }
        }
        int v59 = v3 + ((*(int *)((char *)a1 + 0x3c) >> 13) & 3) * 20 + ((*(int *)((char *)a1 + 0x3c) >> 13) & 28) + ((*(int *)((char *)a1 + 0x3c) >> 14) & 496);
        if (loc_33[0]) {
            *(unsigned char *)(*(int *)((char *)a0 + 0x58) + (((*(int *)((char *)a0 + 0x4c) >> 6) & 4) + (((*(int *)((char *)a0 + 0x4c) >> 12) & 4) + ((*(int *)((char *)a0 + 0x4c) >> 5) & 4))) + (((*(int *)((char *)a0 + 0x4c) >> 24) & 15) * 20 + (((*(int *)((char *)a0 + 0x4c) >> 18) & 60) + ((*(int *)((char *)a0 + 0x4c) >> 23) & 480)))) = ((unsigned char *)a1)[v59];
            unsigned char v60 = *(unsigned char *)((char *)a1 + v59 + 0x3);
            unsigned char v61 = *(unsigned char *)((char *)a1 + v59 + 0x2);
            unsigned char v62 = *(unsigned char *)((char *)a1 + v59 + 0x1);
            v59 += 4;
            *(unsigned char *)((char *)(*(int *)((char *)a0 + 0x58) + (((*(int *)((char *)a0 + 0x4c) >> 6) & 4) + (((*(int *)((char *)a0 + 0x4c) >> 12) & 4) + ((*(int *)((char *)a0 + 0x4c) >> 5) & 4))) + (((*(int *)((char *)a0 + 0x4c) >> 24) & 15) * 20 + (((*(int *)((char *)a0 + 0x4c) >> 18) & 60) + ((*(int *)((char *)a0 + 0x4c) >> 23) & 480)))) + 0x1) = v62;
            *(unsigned char *)((char *)(*(int *)((char *)a0 + 0x58) + (((*(int *)((char *)a0 + 0x4c) >> 6) & 4) + (((*(int *)((char *)a0 + 0x4c) >> 12) & 4) + ((*(int *)((char *)a0 + 0x4c) >> 5) & 4))) + (((*(int *)((char *)a0 + 0x4c) >> 24) & 15) * 20 + (((*(int *)((char *)a0 + 0x4c) >> 18) & 60) + ((*(int *)((char *)a0 + 0x4c) >> 23) & 480)))) + 0x2) = v61;
            *(unsigned char *)((char *)(*(int *)((char *)a0 + 0x58) + (((*(int *)((char *)a0 + 0x4c) >> 6) & 4) + (((*(int *)((char *)a0 + 0x4c) >> 12) & 4) + ((*(int *)((char *)a0 + 0x4c) >> 5) & 4))) + (((*(int *)((char *)a0 + 0x4c) >> 24) & 15) * 20 + (((*(int *)((char *)a0 + 0x4c) >> 18) & 60) + ((*(int *)((char *)a0 + 0x4c) >> 23) & 480)))) + 0x3) = v60;
        }
        if (loc_31[1]) {
            *(unsigned char *)(*(int *)((char *)a0 + 0x58) + (((*(int *)((char *)a0 + 0x4c) >> 12) & 4) + ((*(int *)((char *)a0 + 0x4c) >> 5) & 4) + (((*(int *)((char *)a0 + 0x4c) >> 4) & 4) + ((*(int *)((char *)a0 + 0x4c) >> 6) & 4))) + (((*(int *)((char *)a0 + 0x4c) >> 24) & 15) * 20 + (((*(int *)((char *)a0 + 0x4c) >> 18) & 60) + ((*(int *)((char *)a0 + 0x4c) >> 23) & 480)))) = ((unsigned char *)a1)[v59];
            *(unsigned char *)((char *)(*(int *)((char *)a0 + 0x58) + (((*(int *)((char *)a0 + 0x4c) >> 12) & 4) + ((*(int *)((char *)a0 + 0x4c) >> 5) & 4) + (((*(int *)((char *)a0 + 0x4c) >> 4) & 4) + ((*(int *)((char *)a0 + 0x4c) >> 6) & 4))) + (((*(int *)((char *)a0 + 0x4c) >> 24) & 15) * 20 + (((*(int *)((char *)a0 + 0x4c) >> 18) & 60) + ((*(int *)((char *)a0 + 0x4c) >> 23) & 480)))) + 0x1) = *(unsigned char *)((char *)a1 + v59 + 0x1);
            *(unsigned char *)((char *)(*(int *)((char *)a0 + 0x58) + (((*(int *)((char *)a0 + 0x4c) >> 12) & 4) + ((*(int *)((char *)a0 + 0x4c) >> 5) & 4) + (((*(int *)((char *)a0 + 0x4c) >> 4) & 4) + ((*(int *)((char *)a0 + 0x4c) >> 6) & 4))) + (((*(int *)((char *)a0 + 0x4c) >> 24) & 15) * 20 + (((*(int *)((char *)a0 + 0x4c) >> 18) & 60) + ((*(int *)((char *)a0 + 0x4c) >> 23) & 480)))) + 0x2) = *(unsigned char *)((char *)a1 + v59 + 0x2);
            *(unsigned char *)((char *)(*(int *)((char *)a0 + 0x58) + (((*(int *)((char *)a0 + 0x4c) >> 12) & 4) + ((*(int *)((char *)a0 + 0x4c) >> 5) & 4) + (((*(int *)((char *)a0 + 0x4c) >> 4) & 4) + ((*(int *)((char *)a0 + 0x4c) >> 6) & 4))) + (((*(int *)((char *)a0 + 0x4c) >> 24) & 15) * 20 + (((*(int *)((char *)a0 + 0x4c) >> 18) & 60) + ((*(int *)((char *)a0 + 0x4c) >> 23) & 480)))) + 0x3) = *(unsigned char *)((char *)a1 + v59 + 0x3);
        }
    }
    return a0;
}
#endif

#ifdef NON_MATCHING
// 0x805F9028, size 0xB0, nw4hbm::lyt::Material::destructor. Compiles, but does not match the original code.
extern "C" void *__dt__Q36nw4hbm3lyt8MaterialFv(void *self, int a1) {
    if (self) {
        *(int *)self = (int)__vt__Q36nw4hbm3lyt8Material;
        ((void (*)(void *))__vt__Q36nw4hbm3lyt8Material[6])(self);
        if (*(int *)((char *)self + 0x58)) {
            MEMFreeToAllocator(mspAllocator__Q36nw4hbm3lyt6Layout[0], *(int *)((char *)self + 0x58));
            *(int *)((char *)self + 0x58) = 0;
        }
        __destroy_arr(((char *)self + 0x3c), __dt__Q36nw4hbm2ut5ColorFv, 4, 4);
        if (((char *)self + 0x18)) {
            __dt__Q46nw4hbm2ut6detail12LinkListImplFv(((char *)self + 0x18), 0);
        }
        if (a1 > 0) {
            __dl__FPv(self);
        }
    }
    return self;
}
#endif

// 0x805F90D8, size 0x778, TODO: ReserveGXMem__Q36nw4hbm3lyt8MaterialFUcUcUcUcbUcUcbbbb
// 0x805F9850, size 0x14, nw4hbm::lyt::Material::GetTexSRTAry
extern "C" int GetTexSRTAry__Q36nw4hbm3lyt8MaterialFv(void *self) {
    return *(int *)((char *)self + 0x58) + ((*(int *)((char *)self + 0x4c) >> 23) & 480);
}

#ifdef NON_MATCHING
// 0x805F9864, size 0x20, nw4hbm::lyt::Material::GetTexCoordGenAry. Compiles, but does not match the original code.
extern "C" int GetTexCoordGenAry__Q36nw4hbm3lyt8MaterialFv(void *self) {
    return ((*(int *)((char *)self + 0x4c) >> 23) & 480) + (*(int *)((char *)self + 0x58) + ((*(int *)((char *)self + 0x4c) >> 24) & 15) * 20);
}
#endif

#ifdef NON_MATCHING
// 0x805F9884, size 0x58, nw4hbm::lyt::Material::GetIndTexSRTAry. Compiles, but does not match the original code.
extern "C" int GetIndTexSRTAry__Q36nw4hbm3lyt8MaterialFv(void *self) {
    return ((*(int *)((char *)self + 0x4c) >> 12) & 4) + ((*(int *)((char *)self + 0x4c) >> 5) & 4) + (((*(int *)((char *)self + 0x4c) >> 4) & 4) + ((*(int *)((char *)self + 0x4c) >> 6) & 4)) + (((*(int *)((char *)self + 0x4c) >> 24) & 15) * 20 + (((*(int *)((char *)self + 0x4c) >> 18) & 60) + ((*(int *)((char *)self + 0x4c) >> 23) & 480))) + (*(int *)((char *)self + 0x58) + (((*(int *)((char *)self + 0x4c) >> 13) & 28) + ((*(int *)((char *)self + 0x4c) >> 3) & 4)));
}
#endif

#ifdef NON_MATCHING
// 0x805F98DC, size 0x90, nw4hbm::lyt::Material::SetTextureNum. Compiles, but does not match the original code.
extern "C" void SetTextureNum__Q36nw4hbm3lyt8MaterialFUc(void *a0, unsigned char a1) {
    if (a1) {
        unsigned int t1 = (unsigned int)*(int *)((char *)a0 + 0x50) >> 28;
        int t2 = *(int *)((char *)a0 + 0x58) + ((*(int *)((char *)a0 + 0x50) >> 23) & 480);
        unsigned int v1 = t1;
        int v2 = t2;
        while (v1 < a1) {
            memset((void *)v2, 0, 32);
            v1++;
            v2 += 32;
        }
        *(int *)((char *)a0 + 0x50) = __rlwimi(*(int *)((char *)a0 + 0x50), a1, 28, 0, 3);
    }
}
#endif

#ifdef NON_MATCHING
// 0x805F996C, size 0x154, nw4hbm::lyt::Material::SetTexCoordGenNum. Compiles, but does not match the original code.
extern "C" void SetTexCoordGenNum__Q36nw4hbm3lyt8MaterialFUc(void *a0, unsigned char a1) {
    if (!a1) {
        return;
    }
    int t1 = (*(int *)((char *)a0 + 0x50) >> 20) & 15;
    int t2 = ((*(int *)((char *)a0 + 0x4c) >> 23) & 480) + (*(int *)((char *)a0 + 0x58) + ((*(int *)((char *)a0 + 0x4c) >> 24) & 15) * 20);
    if ((unsigned int)t1 < a1) {
        int t3 = a1 - 8;
        unsigned int v3;
        if ((unsigned int)(a1 - t1) > 8 && (unsigned int)t1 <= a1 && (unsigned int)t1 < t3) {
            int v1 = t2 + (t1 << 2);
            int v2 = t1;
            int i;
            for (i = 0; i < (int)((unsigned int)(t3 + 7 - t1) >> 3); i++) {
                *(unsigned char *)v1 = 1;
                *(unsigned char *)((char *)v1 + 0x1) = 4;
                *(unsigned char *)((char *)v1 + 0x2) = 60;
                *(unsigned char *)((char *)v1 + 0x3) = 0;
                *(unsigned char *)((char *)v1 + 0x4) = 1;
                *(unsigned char *)((char *)v1 + 0x5) = 4;
                *(unsigned char *)((char *)v1 + 0x6) = 60;
                *(unsigned char *)((char *)v1 + 0x7) = 0;
                *(unsigned char *)((char *)v1 + 0x8) = 1;
                *(unsigned char *)((char *)v1 + 0x9) = 4;
                *(unsigned char *)((char *)v1 + 0xa) = 60;
                *(unsigned char *)((char *)v1 + 0xb) = 0;
                *(unsigned char *)((char *)v1 + 0xc) = 1;
                *(unsigned char *)((char *)v1 + 0xd) = 4;
                *(unsigned char *)((char *)v1 + 0xe) = 60;
                *(unsigned char *)((char *)v1 + 0xf) = 0;
                *(unsigned char *)((char *)v1 + 0x10) = 1;
                *(unsigned char *)((char *)v1 + 0x11) = 4;
                *(unsigned char *)((char *)v1 + 0x12) = 60;
                *(unsigned char *)((char *)v1 + 0x13) = 0;
                *(unsigned char *)((char *)v1 + 0x14) = 1;
                *(unsigned char *)((char *)v1 + 0x15) = 4;
                *(unsigned char *)((char *)v1 + 0x16) = 60;
                *(unsigned char *)((char *)v1 + 0x17) = 0;
                *(unsigned char *)((char *)v1 + 0x18) = 1;
                *(unsigned char *)((char *)v1 + 0x19) = 4;
                *(unsigned char *)((char *)v1 + 0x1a) = 60;
                *(unsigned char *)((char *)v1 + 0x1b) = 0;
                *(unsigned char *)((char *)v1 + 0x1c) = 1;
                *(unsigned char *)((char *)v1 + 0x1d) = 4;
                *(unsigned char *)((char *)v1 + 0x1e) = 60;
                *(unsigned char *)((char *)v1 + 0x1f) = 0;
                v1 += 32;
                v2 += 8;
            }
            v3 = v2;
        } else {
            v3 = t1;
        }
        int v4 = t2 + (v3 << 2);
        unsigned int i1;
        for (i1 = 0; i1 < a1 - v3; i1++) {
            *(unsigned char *)v4 = 1;
            *(unsigned char *)((char *)v4 + 0x1) = 4;
            *(unsigned char *)((char *)v4 + 0x2) = 60;
            *(unsigned char *)((char *)v4 + 0x3) = 0;
            v4 += 4;
        }
    }
    *(int *)((char *)a0 + 0x50) = __rlwimi(*(int *)((char *)a0 + 0x50), a1, 20, 8, 11);
}
#endif

// 0x805F9AC0, size 0x84, nw4hbm::lyt::Material::SetTextureNoWrap
extern "C" void SetTextureNoWrap__Q36nw4hbm3lyt8MaterialFUcP10TPLPalette(void *a0, unsigned char a1, void *a2) {
    int t1 = *(int *)((char *)a0 + 0x58) + ((a1 & 255) << 5);
    int t2 = GXGetTexObjWrapS((void *)t1);
    int t3 = GXGetTexObjWrapT((void *)t1);
    InitGXTexObjFromTPL__Q36nw4hbm3lyt6detailFP9_GXTexObjP10TPLPaletteUl((_GXTexObj *)t1, a2, 0);
    GXInitTexObjWrapMode((void *)t1, t2, t3);
}

// 0x805F9B44, size 0x54, nw4hbm::lyt::Material::SetTexture
extern "C" void SetTexture__Q36nw4hbm3lyt8MaterialFUcRC9_GXTexObj(void *a0, unsigned char a1, const _GXTexObj *a2) {
    int t1 = *(int *)((char *)a0 + 0x58) + ((a1 & 255) << 5);
    *(int *)t1 = a2->dummy[0];
    *(int *)((char *)t1 + 0x4) = a2->dummy[1];
    *(int *)((char *)t1 + 0x8) = a2->dummy[2];
    *(int *)((char *)t1 + 0xc) = a2->dummy[3];
    *(int *)((char *)t1 + 0x10) = a2->dummy[4];
    *(int *)((char *)t1 + 0x14) = a2->dummy[5];
    *(int *)((char *)t1 + 0x18) = a2->dummy[6];
    *(int *)((char *)t1 + 0x1c) = a2->dummy[7];
    GXInitTexObjUserData((void *)t1, 0);
}

#ifdef NON_MATCHING
// 0x805F9B98, size 0x1DC, nw4hbm::lyt::Material::SetColorElement. Compiles, but does not match the original code.
extern "C" void SetColorElement__Q36nw4hbm3lyt8MaterialFUls(void *a0, unsigned long a1, short a2) {
    switch ((int)a1) {
    case 0:
    case 1:
    case 2:
    case 3: {
        if ((unsigned int)((*(int *)((char *)a0 + 0x50) >> 7) & 1) < 1) {
            return;
        }
        int t1 = a2 & ~(a2 >> 31);
        int t2 = ((*(int *)((char *)a0 + 0x4c) >> 6) & 4) + ((*(int *)((char *)a0 + 0x4c) >> 24) & 15) * 20 + (*(int *)((char *)a0 + 0x58) + (((*(int *)((char *)a0 + 0x4c) >> 18) & 60) + ((*(int *)((char *)a0 + 0x4c) >> 23) & 480)));
        unsigned char v1;
        if ((short)t1 <= 255) {
            v1 = t1;
        } else {
            v1 = 255;
        }
        switch ((int)(a1 & 3)) {
        case 0:
            *(unsigned char *)t2 = v1;
            return;
        case 1:
            *(unsigned char *)((char *)t2 + 0x1) = v1;
            return;
        case 2:
            *(unsigned char *)((char *)t2 + 0x2) = v1;
            return;
        case 3:
            *(unsigned char *)((char *)t2 + 0x3) = v1;
            return;
        default:
            return;
        }
        break;
    }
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
        switch ((a1 - 4) & 3) {
        case 0:
            *(unsigned short *)((char *)a0 + ((unsigned int)(a1 - 4) >> 2) * 8 + 0x24) = a2;
            return;
        case 1:
            *(unsigned short *)((char *)a0 + ((unsigned int)(a1 - 4) >> 2) * 8 + 0x26) = a2;
            return;
        case 2:
            *(unsigned short *)((char *)a0 + ((unsigned int)(a1 - 4) >> 2) * 8 + 0x28) = a2;
            return;
        case 3:
            *(unsigned short *)((char *)a0 + ((unsigned int)(a1 - 4) >> 2) * 8 + 0x2a) = a2;
            return;
        default:
            return;
        }
        break;
    case 16:
    case 17:
    case 18:
    case 19:
    case 20:
    case 21:
    case 22:
    case 23:
    case 24:
    case 25:
    case 26:
    case 27:
    case 28:
    case 29:
    case 30:
    case 31: {
        int t3 = a2 & ~(a2 >> 31);
        unsigned int t4 = (unsigned int)(a1 - 16) >> 2;
        unsigned char v2;
        if ((short)t3 <= 255) {
            v2 = t3;
        } else {
            v2 = 255;
        }
        switch ((a1 - 16) & 3) {
        case 0:
            *(unsigned char *)((char *)a0 + t4 * 4 + 0x3c) = v2;
            return;
        case 1:
            *(unsigned char *)((char *)a0 + t4 * 4 + 0x3d) = v2;
            return;
        case 2:
            *(unsigned char *)((char *)a0 + t4 * 4 + 0x3e) = v2;
            return;
        case 3:
            *(unsigned char *)((char *)a0 + t4 * 4 + 0x3f) = v2;
            return;
        default:
            return;
        }
        break;
    }
    default:
        return;
    }
}
#endif

// 0x805F9D74, size 0xEB4, TODO: SetupGX__Q36nw4hbm3lyt8MaterialFbUc
// 0x805FAC28, size 0x1C, nw4hbm::lyt::Material::BindAnimation
extern "C" void BindAnimation__Q36nw4hbm3lyt8MaterialFPQ36nw4hbm3lyt13AnimTransform(void *self, void *a1) {
    ((VObj_0_3_6D01 *)a1)->f3(self);
}

#ifdef NON_MATCHING
// 0x805FAC44, size 0x80, nw4hbm::lyt::Material::UnbindAnimation. Compiles, but does not match the original code.
extern "C" void UnbindAnimation__Q36nw4hbm3lyt8MaterialFPQ36nw4hbm3lyt13AnimTransform(void *a0, void *a1) {
    void *t1 = *(void **)((char *)a0 + 0x1c);
    void *v2 = t1;
    while (v2 != (void *)((char *)a0 + 0x1c)) {
        void *t2 = *(void **)v2;
        if (!a1 || (unsigned int)*(int *)((char *)v2 + 0x8) == (unsigned int)a1) {
            int tmp1;
            tmp1 = (int)v2;
            Erase__Q46nw4hbm2ut6detail12LinkListImplFQ56nw4hbm2ut6detail12LinkListImpl8Iterator((void *)((char *)a0 + 0x18), (int)&tmp1);
            *(int *)((char *)v2 + 0x8) = 0;
            *(unsigned short *)((char *)v2 + 0xc) = 0;
        }
        v2 = t2;
    }
}
#endif

// 0x805FACC4, size 0x14, nw4hbm::lyt::Material::UnbindAllAnimation
extern "C" void UnbindAllAnimation__Q36nw4hbm3lyt8MaterialFv(void *self) {
    ((VObj_0_3_E8EA *)self)->f3(0);
}

#ifdef NON_MATCHING
// 0x805FACD8, size 0x78, nw4hbm::lyt::Material::Animate. Compiles, but does not match the original code.
extern "C" void Animate__Q36nw4hbm3lyt8MaterialFv(void *self) {
    void *t1 = *(void **)((char *)self + 0x1c);
    void *v1 = t1;
    while (v1 != ((char *)self + 0x1c)) {
        if (!*(unsigned char *)((char *)v1 + 0xe)) {
            ((VObj_0_5_196B *)*(void **)((char *)v1 + 0x8))->f5(*(unsigned short *)((char *)v1 + 0xc), self);
        }
        v1 = *(void **)v1;
    }
}
#endif

// 0x805FAD50, size 0x34, nw4hbm::lyt::Material::AddAnimationLink
extern "C" void AddAnimationLink__Q36nw4hbm3lyt8MaterialFPQ36nw4hbm3lyt13AnimationLink(void *a0, void *a1) {
    int tmp1;
    tmp1 = (int)((char *)a0 + 0x1c);
    Insert__Q46nw4hbm2ut6detail12LinkListImplFQ56nw4hbm2ut6detail12LinkListImpl8IteratorPQ36nw4hbm2ut12LinkListNode((void *)((char *)a0 + 0x18), (int)&tmp1, a1);
}

// 0x805FAD84, size 0x8, nw4hbm::lyt::Material::FindAnimationLink
extern "C" int FindAnimationLink__Q36nw4hbm3lyt8MaterialFPQ36nw4hbm3lyt13AnimTransform(void *self, void *a1) {
    return nw4hbm::lyt::detail::FindAnimationLink((nw4hbm::ut::LinkList<nw4hbm::lyt::AnimationLink, 0> *)((char *)self + 0x18), (nw4hbm::lyt::AnimTransform *)a1);
}

// 0x805FAD8C, size 0x4C, nw4hbm::lyt::Material::SetAnimationEnable
extern "C" void SetAnimationEnable__Q36nw4hbm3lyt8MaterialFPQ36nw4hbm3lyt13AnimTransformb(void *a0, void *a1, bool a2) {
    int t1 = ((VObj_0_6_005A *)a0)->f6();
    if (t1) {
        *(bool *)((char *)t1 + 0xe) = a2 == 0;
    }
}

// 0x805FADD8, size 0x110, TODO: GetTextureSize__Q36nw4hbm3lyt6detailFPQ36nw4hbm3lyt8MaterialUc
