// lyt_picture.cpp
// Functions are listed in the order of the original object; the names are the original (mangled) ones.

#define INLINE_DTORS
#include "walle/types.h"
#include "walle/types_anon.h"

// Functions and globals defined in other units, or later in this one
struct VObj_0_0_E8EA { virtual void f0(int); };
struct VObj_0_24_8F17 { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11(); virtual void f12(); virtual void f13(); virtual void f14(); virtual void f15(); virtual void f16(); virtual void f17(); virtual void f18(); virtual void f19(); virtual void f20(); virtual void f21(); virtual void f22(); virtual void f23(); virtual void f24(_GXTexObj *); };
extern "C" void Free__Q46nw4hbm3lyt6detail11TexCoordAryFv(void *);
extern "C" void InitGXTexObjFromTPL__Q36nw4hbm3lyt6detailFP9_GXTexObjP10TPLPaletteUl(_GXTexObj *, void *, unsigned long);
extern "C" void MEMFreeToAllocator(void *, int);
extern "C" void __destroy_arr(void *, void *, unsigned long, unsigned long);
extern "C" void __dl__FPv(void *);
extern "C" void *__dt__Q36nw4hbm2ut5ColorFv(void *, int);
extern "C" void *__dt__Q36nw4hbm3lyt4PaneFv(void *, int);
extern "C" int __vt__Q36nw4hbm3lyt7Picture[];
extern "C" int mspAllocator__Q36nw4hbm3lyt6Layout[];
extern "C" int typeInfo__Q36nw4hbm3lyt7Picture[];
#ifdef NON_MATCHING
extern "C" int GetTexCoordGenAry__Q36nw4hbm3lyt8MaterialFv(void *);
extern "C" float GetTextureSize__Q36nw4hbm3lyt6detailFPQ36nw4hbm3lyt8MaterialUc(void *, void *, unsigned char);
extern "C" void SetSize__Q46nw4hbm3lyt6detail11TexCoordAryFUc(void *, unsigned char);
extern "C" void SetTexCoordGenNum__Q36nw4hbm3lyt8MaterialFUc(void *, unsigned char);
extern "C" void SetTextureNum__Q36nw4hbm3lyt8MaterialFUc(void *, unsigned char);
extern "C" void SetTexture__Q36nw4hbm3lyt8MaterialFUcRC9_GXTexObj(void *, unsigned char, const _GXTexObj *);
#endif

// 0x805FBE5C, size 0x128, TODO: __ct__Q36nw4hbm3lyt7PictureFPCQ46nw4hbm3lyt3res7PictureRCQ36nw4hbm3lyt11ResBlockSet
// 0x805FBF84, size 0xD0, nw4hbm::lyt::Picture::destructor
extern "C" void *__dt__Q36nw4hbm3lyt7PictureFv(void *a0, int a1) {
    if (a0) {
        *(int *)a0 = (int)__vt__Q36nw4hbm3lyt7Picture;
        if (*(void **)((char *)a0 + 0x28) && !*(unsigned char *)((char *)*(void **)((char *)a0 + 0x28) + 0x54)) {
            ((VObj_0_0_E8EA *)*(void **)((char *)a0 + 0x28))->f0(-1);
            MEMFreeToAllocator((void *)mspAllocator__Q36nw4hbm3lyt6Layout[0], *(int *)((char *)a0 + 0x28));
            *(int *)((char *)a0 + 0x28) = 0;
        }
        Free__Q46nw4hbm3lyt6detail11TexCoordAryFv((void *)((char *)a0 + 0xe4));
        __destroy_arr((void *)((char *)a0 + 0xd4), (void *)__dt__Q36nw4hbm2ut5ColorFv, 4, 4);
        __dt__Q36nw4hbm3lyt4PaneFv(a0, 0);
        if (a1 > 0) {
            __dl__FPv(a0);
        }
    }
    return a0;
}

// 0x805FC054, size 0x4C, nw4hbm::lyt::Picture::Append
extern "C" void Append__Q36nw4hbm3lyt7PictureFP10TPLPalette(void *self, void *a1) {
    _GXTexObj tmp1;
    InitGXTexObjFromTPL__Q36nw4hbm3lyt6detailFP9_GXTexObjP10TPLPaletteUl(&tmp1, a1, 0);
    ((VObj_0_24_8F17 *)self)->f24(&tmp1);
}

#ifdef NON_MATCHING
// 0x805FC0A0, size 0x170, nw4hbm::lyt::Picture::Append. Compiles, but does not match the original code.
extern "C" void Append__Q36nw4hbm3lyt7PictureFRC9_GXTexObj(void *a0, const _GXTexObj *a1) {
    int tmp1[4];
    unsigned int t1 = (unsigned int)*(int *)((char *)*(void **)((char *)a0 + 0x28) + 0x50) >> 28;
    if (t1 >= (unsigned int)*(int *)((char *)*(void **)((char *)a0 + 0x28) + 0x4c) >> 28 || t1 >= ((*(int *)((char *)*(void **)((char *)a0 + 0x28) + 0x4c) >> 20) & 15)) {
        return;
    }
    SetTextureNum__Q36nw4hbm3lyt8MaterialFUc(*(void **)((char *)a0 + 0x28), (unsigned char)(t1 + 1));
    SetTexture__Q36nw4hbm3lyt8MaterialFUcRC9_GXTexObj((void *)*(int *)((char *)a0 + 0x28), t1, a1);
    SetTexCoordGenNum__Q36nw4hbm3lyt8MaterialFUc(*(void **)((char *)a0 + 0x28), (unsigned int)*(int *)((char *)*(void **)((char *)a0 + 0x28) + 0x50) >> 28);
    int v2 = 0;
    char loc_b[5];
    loc_b[0] = v2;
    int t2 = *(int *)((char *)a0 + 0x28);
    char loc_8[3];
    loc_8[0] = 1;
    loc_8[1] = 4;
    loc_8[2] = 60;
    *(int *)((char *)loc_b + 0x1) = *(int *)loc_8;
    int t3 = GetTexCoordGenAry__Q36nw4hbm3lyt8MaterialFv((void *)t2);
    *(unsigned char *)(t3 + ((t1 & 255) << 2)) = loc_b[1];
    *(unsigned char *)((char *)(t3 + ((t1 & 255) << 2)) + 0x1) = loc_b[2];
    *(unsigned char *)((char *)(t3 + ((t1 & 255) << 2)) + 0x2) = loc_b[3];
    *(unsigned char *)((char *)(t3 + ((t1 & 255) << 2)) + 0x3) = loc_b[4];
    SetSize__Q46nw4hbm3lyt6detail11TexCoordAryFUc((void *)((char *)a0 + 0xe4), (unsigned int)*(int *)((char *)*(void **)((char *)a0 + 0x28) + 0x50) >> 28);
    *(float *)((char *)tmp1 + 0x8) = 0.0f;
    *(float *)((char *)tmp1 + 0xc) = 0.0f;
    if (*(float *)((char *)a0 + 0x4c) == 0.0f && *(float *)((char *)a0 + 0x50) == 0.0f) {
        v2 = 1;
    }
    if (v2 && (unsigned int)*(int *)((char *)*(void **)((char *)a0 + 0x28) + 0x50) >> 28 == 1) {
        GetTextureSize__Q36nw4hbm3lyt6detailFPQ36nw4hbm3lyt8MaterialUc(tmp1, *(void **)((char *)a0 + 0x28), 0);
        *(float *)((char *)a0 + 0x4c) = *(float *)tmp1;
        *(float *)((char *)a0 + 0x50) = *(float *)((char *)tmp1 + 0x4);
    }
}
#endif

#ifdef NON_MATCHING
// 0x805FC210, size 0x2C, nw4hbm::lyt::Picture::GetVtxColor. Compiles, but does not match the original code.
extern "C" void GetVtxColor__Q36nw4hbm3lyt7PictureCFUl(void *a0, unsigned long a1) {
    int v1;
    unsigned char t1 = *(unsigned char *)((char *)(a1 + (v1 << 2)) + 0xd5);
    unsigned char t2 = *(unsigned char *)((char *)(a1 + (v1 << 2)) + 0xd6);
    unsigned char t3 = *(unsigned char *)((char *)(a1 + (v1 << 2)) + 0xd7);
    *(unsigned char *)a0 = *(unsigned char *)((char *)(a1 + (v1 << 2)) + 0xd4);
    *(unsigned char *)((char *)a0 + 0x1) = t1;
    *(unsigned char *)((char *)a0 + 0x2) = t2;
    *(unsigned char *)((char *)a0 + 0x3) = t3;
}
#endif

#ifdef NON_MATCHING
// 0x805FC23C, size 0x2C, nw4hbm::lyt::Picture::SetVtxColor. Compiles, but does not match the original code.
extern "C" int SetVtxColor__Q36nw4hbm3lyt7PictureFUlQ36nw4hbm2ut5Color(void *self, unsigned long a1, int a2) {
    unsigned char t1 = *(unsigned char *)((char *)a2 + 0x1);
    *(unsigned char *)((char *)self + a1 * 4 + 0xd4) = *(unsigned char *)a2;
    unsigned char t2 = *(unsigned char *)((char *)a2 + 0x2);
    *(unsigned char *)((char *)self + a1 * 4 + 0xd5) = t1;
    unsigned char t3 = *(unsigned char *)((char *)a2 + 0x3);
    *(unsigned char *)((char *)self + a1 * 4 + 0xd6) = t2;
    *(unsigned char *)((char *)self + a1 * 4 + 0xd7) = t3;
    return t2;
}
#endif

#ifdef NON_MATCHING
// 0x805FC268, size 0x18, nw4hbm::lyt::Picture::GetVtxColorElement. Compiles, but does not match the original code.
extern "C" int GetVtxColorElement__Q36nw4hbm3lyt7PictureCFUl(void *self, unsigned long a1) {
    return *(unsigned char *)((char *)(((char *)self + (a1 & 0xfffffffc)) + (a1 & 3)) + 0xd4);
}
#endif

#ifdef NON_MATCHING
// 0x805FC280, size 0x18, nw4hbm::lyt::Picture::SetVtxColorElement. Compiles, but does not match the original code.
extern "C" void SetVtxColorElement__Q36nw4hbm3lyt7PictureFUlUc(void *self, unsigned long a1, unsigned char a2) {
    *(unsigned char *)((char *)(((char *)self + (a1 & 0xfffffffc)) + (a1 & 3)) + 0xd4) = a2;
}
#endif

// 0x805FC298, size 0xDC, TODO: DrawSelf__Q36nw4hbm3lyt7PictureFRCQ36nw4hbm3lyt8DrawInfo
// 0x805FC374, size 0xC, nw4hbm::lyt::Picture::GetRuntimeTypeInfo
extern "C" int GetRuntimeTypeInfo__Q36nw4hbm3lyt7PictureCFv(void *self) {
    return (int)typeInfo__Q36nw4hbm3lyt7Picture;
}

// 0x805FC380, size 0x14, TODO: __sinit_\lyt_picture_cpp
