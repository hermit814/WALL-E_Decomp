// GFxTagLoaders.cpp
// Functions are listed in the order of the original object. Inline and template functions are defined in
// walle/gfx_types.h; the emit_ functions only make the compiler generate them here.

#define INLINE_DTORS
#include "walle/gfx_types.h"


// Functions and globals defined in other units, or later in this one
struct VObj_8_15_79D2 { char pad[8]; virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11(); virtual void f12(); virtual void f13(); virtual void f14(); virtual void f15(char *, GFxLog *); };
extern "C" void *__ct__11GFxFontDataFv(void *);
extern "C" void *__ct__12GFxSpriteDefFP15GFxMovieDataDef(void *, void *);
extern "C" int __vt__16GFxRemoveObject2[];
extern "C" int __vt__21GFxSetBackgroundColor[];
extern "C" void *memset(void *, int, unsigned long);
#ifdef NON_MATCHING
GFxResourceHandle GFx_CreateImageFileResourceHandle(GFxLoadProcess *, GFxResourceId, const char *, const char *, unsigned short, unsigned short, unsigned short);
void GFx_InflateWrapper(GFxStream *, void *, int);
extern void (*GFx_SWF_TagLoaderTable[85])(GFxLoadProcess *, GFxTagInfo &);
void UndoAndFilterPremultiplied(GImage *);
extern "C" void *__ct__15GFxPlaceObject2Fv(void *);
extern "C" void *__ct__20GFxMorphCharacterDefFv(void *);
extern "C" void *__ct__20GFxShapeCharacterDefFUi(void *, unsigned int);
extern "C" void *__ct__21GFxButtonCharacterDefFv(void *);
extern "C" void *__ct__9GFxStringFPCc(void *, void *);
extern "C" void *__ct__Q213GFxImportData6SymbolFv(void *);
extern "C" void *__dt__Q213GFxImportData6SymbolFv(void *, int);
extern "C" int __vt__20GFxInitImportActions[];
#endif

// Emit unused functions, and inline only what is marked inline.
#pragma force_active on
#pragma auto_inline off

// 0x80582370, size 0x4, line 197
void GFx_NullLoader(GFxLoadProcess *a0, const GFxTagInfo &a1) {
}

// 0x80582380, size 0x64, line 203
void GFx_FrameLabelLoader(GFxLoadProcess *p, const GFxTagInfo &a1) {
    char *ps = ((GFxStream *)&p->ProcessInfo)->ReadString();
    ((VObj_8_15_79D2 *)p->pTimelineDef)->f15(ps, p->pStates.pObject->pLog.pObject);
    GMemory::Free(ps);
}

// 0x805823F0, size 0x1CC, line 212
void GFx_SetBackgroundColorLoader(GFxLoadProcess *p, const GFxTagInfo &a1) {
    GFxMovieDataDef *t1 = p->pDataDef;
    unsigned char *v1;
    if (t1->TagMemAllocator.BytesLeft >= 8) {
        v1 = t1->TagMemAllocator.pCurrent;
        t1->TagMemAllocator.pCurrent = v1 + 8;
        t1->TagMemAllocator.BytesLeft -= 8;
    } else {
        v1 = (unsigned char *)t1->TagMemAllocator.OverflowAlloc(8);
    }
    if (v1) {
        *(int *)v1 = (int)__vt__21GFxSetBackgroundColor;
    }
    ((GFxSetBackgroundColor *)v1)->Read(p);
    p->FrameTags[p->LoadState].push_back((GASExecuteTag *)v1);
}

#ifdef NON_MATCHING
// 0x805825C0, size 0x54, line 226. Compiles, but does not match the original code.
void GFx_JpegTablesLoader(GFxLoadProcess *p, const GFxTagInfo &a1) {
    if (a1.TagLength > 0) {
        ((GFxStream *)&p->ProcessInfo)->SyncFileStream();
        GFile *t1 = p->ProcessInfo.Stream.pInput.pObject;
        p->pJpegIn = GJPEGInput::CreateSwfJpeg2HeaderOnly(t1);
    }
}
#endif

// 0x80582620, size 0x15C, TODO: GFx_DefineBitsJpegLoader__FP14GFxLoadProcessRC10GFxTagInfo
// 0x80582780, size 0x124, TODO: GFx_DefineBitsJpeg2Loader__FP14GFxLoadProcessRC10GFxTagInfo
// 0x805828B0, size 0x124, TODO: GFx_InflateWrapper__FP9GFxStreamPvi
// 0x805829E0, size 0x514, TODO: UndoAndFilterPremultiplied__FP6GImage
// 0x80582F00, size 0x318, TODO: GFx_DefineBitsJpeg3Loader__FP14GFxLoadProcessRC10GFxTagInfo
#ifdef NON_MATCHING
// 0x80583220, size 0xE38, line 593. Compiles, but does not match the original code.
void GFx_DefineBitsLossless2Loader(GFxLoadProcess *p, const GFxTagInfo &tagInfo) {
    p->ProcessInfo.Stream.UnusedBits = 0;
    if ((int)(p->ProcessInfo.Stream.DataSize - p->ProcessInfo.Stream.Pos) < 2) {
        ((GFxStream *)&p->ProcessInfo)->PopulateBuffer(2);
    }
    unsigned int t1 = p->ProcessInfo.Stream.Pos;
    unsigned char t2 = p->ProcessInfo.Stream.Buffer[t1];
    unsigned char t3 = (&p->ProcessInfo.Stream.Buffer[t1])[1];
    p->ProcessInfo.Stream.Pos += 2;
    p->ProcessInfo.Stream.UnusedBits = 0;
    if ((int)(p->ProcessInfo.Stream.DataSize - p->ProcessInfo.Stream.Pos) < 1) {
        ((GFxStream *)&p->ProcessInfo)->PopulateBuffer1();
    }
    unsigned char t5 = p->ProcessInfo.Stream.Buffer[p->ProcessInfo.Stream.Pos++];
    p->ProcessInfo.Stream.UnusedBits = 0;
    if ((int)(p->ProcessInfo.Stream.DataSize - p->ProcessInfo.Stream.Pos) < 2) {
        ((GFxStream *)&p->ProcessInfo)->PopulateBuffer(2);
    }
    unsigned int t6 = p->ProcessInfo.Stream.Pos;
    unsigned char t7 = p->ProcessInfo.Stream.Buffer[t6];
    unsigned char t8 = (&p->ProcessInfo.Stream.Buffer[t6])[1];
    p->ProcessInfo.Stream.Pos += 2;
    p->ProcessInfo.Stream.UnusedBits = 0;
    if ((int)(p->ProcessInfo.Stream.DataSize - p->ProcessInfo.Stream.Pos) < 2) {
        ((GFxStream *)&p->ProcessInfo)->PopulateBuffer(2);
    }
    unsigned int t9 = p->ProcessInfo.Stream.Pos;
    p->ProcessInfo.Stream.Pos += 2;
    ((GFxLogBase<GFxLoadProcess> *)((char *)p + 0x10))->LogParse("  DefBitsLossless2: tagInfo.TagType = %d, id = %d, fmt = %d, w = %d, h = %d\n", tagInfo.TagType, (unsigned short)((t2 & 0xffff00ff) | ((t3 & 0xff) << 8)), t5, (unsigned short)((t7 & 0xffff00ff) | ((t8 & 0xff) << 8)), (p->ProcessInfo.Stream.Buffer[t9] & 0xffff00ff) | (((&p->ProcessInfo.Stream.Buffer[t9])[1] & 0xff) << 8));
    GImage *v2;
    if (tagInfo.TagType == 20) {
        unsigned short t10 = (unsigned short)((t7 & 0xffff00ff) | ((t8 & 0xff) << 8));
        unsigned short t11 = (unsigned short)((p->ProcessInfo.Stream.Buffer[t9] & 0xffff00ff) | (((&p->ProcessInfo.Stream.Buffer[t9])[1] & 0xff) << 8));
        GImage *t12 = GImage::CreateImage((GImageBase::ImageFormat)2, t10, t11);
        if (0) {
            ((void (*)(int, int))*(int *)((char *)*(int *)((char *)0 + 0x4) + 0x4))(0, 0);
        }
        v2 = t12;
        if (t5 == 3) {
            p->ProcessInfo.Stream.UnusedBits = 0;
            if ((int)(p->ProcessInfo.Stream.DataSize - p->ProcessInfo.Stream.Pos) < 1) {
                ((GFxStream *)&p->ProcessInfo)->PopulateBuffer1();
            }
            unsigned int t13 = p->ProcessInfo.Stream.Pos;
            p->ProcessInfo.Stream.Pos++;
            int pitch = ((unsigned short)((t7 & 0xffff00ff) | ((t8 & 0xff) << 8)) + 3) & 0xfffffffc;
            unsigned short t14 = (unsigned short)((p->ProcessInfo.Stream.Buffer[t9] & 0xffff00ff) | (((&p->ProcessInfo.Stream.Buffer[t9])[1] & 0xff) << 8));
            int t15 = ((p->ProcessInfo.Stream.Buffer[t13] + 1) << 2) - (p->ProcessInfo.Stream.Buffer[t13] + 1);
            int BufferBytes = t15 + pitch * t14;
            unsigned char *buffer = (unsigned char *)GMemory::Alloc(BufferBytes);
            GFx_InflateWrapper((GFxStream *)&p->ProcessInfo, buffer, BufferBytes);
            int j;
            int i;
            unsigned char pixel;
            int v3;
            int v5;
            int v4;
            unsigned char g;
            int v6;
            for (j = 0, v3 = 0; j < (unsigned short)((p->ProcessInfo.Stream.Buffer[t9] & 0xffff00ff) | (((&p->ProcessInfo.Stream.Buffer[t9])[1] & 0xff) << 8)); v3 += pitch, j++) {
                unsigned char *t16 = t12->pData;
                unsigned int t17 = t12->Pitch * j;
                if ((unsigned short)((t7 & 0xffff00ff) | ((t8 & 0xff) << 8)) > 0) {
                    if ((unsigned short)((t7 & 0xffff00ff) | ((t8 & 0xff) << 8)) > 8) {
                        v4 = 0;
                        if ((unsigned short)((t7 & 0xffff00ff) | ((t8 & 0xff) << 8)) >= 0 && (unsigned short)((t7 & 0xffff00ff) | ((t8 & 0xff) << 8)) <= 0x7ffffffe) {
                            v4 = 1;
                        }
                        if (v4 && (unsigned short)((t7 & 0xffff00ff) | ((t8 & 0xff) << 8)) - 8 > 0) {
                            for (pixel = 0; pixel < (int)((unsigned int)((unsigned short)((t7 & 0xffff00ff) | ((t8 & 0xff) << 8)) - 8 + 7) >> 3); pixel++) {
                                int t18 = (*(unsigned char *)((char *)&(&buffer[t15])[v3] + pixel * 8) << 2) - *(unsigned char *)((char *)&(&buffer[t15])[v3] + pixel * 8);
                                int t19 = (*(unsigned char *)((char *)&(&buffer[t15])[v3] + pixel * 8 + 0x1) << 2) - *(unsigned char *)((char *)&(&buffer[t15])[v3] + pixel * 8 + 0x1);
                                int t20 = (*(unsigned char *)((char *)&(&buffer[t15])[v3] + pixel * 8 + 0x2) << 2) - *(unsigned char *)((char *)&(&buffer[t15])[v3] + pixel * 8 + 0x2);
                                int t21 = (*(unsigned char *)((char *)&(&buffer[t15])[v3] + pixel * 8 + 0x3) << 2) - *(unsigned char *)((char *)&(&buffer[t15])[v3] + pixel * 8 + 0x3);
                                int t22 = (*(unsigned char *)((char *)&(&buffer[t15])[v3] + pixel * 8 + 0x4) << 2) - *(unsigned char *)((char *)&(&buffer[t15])[v3] + pixel * 8 + 0x4);
                                int t23 = (*(unsigned char *)((char *)&(&buffer[t15])[v3] + pixel * 8 + 0x5) << 2) - *(unsigned char *)((char *)&(&buffer[t15])[v3] + pixel * 8 + 0x5);
                                int t24 = (*(unsigned char *)((char *)&(&buffer[t15])[v3] + pixel * 8 + 0x6) << 2) - *(unsigned char *)((char *)&(&buffer[t15])[v3] + pixel * 8 + 0x6);
                                *(unsigned char *)((char *)&t16[t17] + pixel * 24) = buffer[t18];
                                *(unsigned char *)((char *)&t16[t17] + pixel * 24 + 0x3) = buffer[t19];
                                *(unsigned char *)((char *)&t16[t17] + pixel * 24 + 0x6) = buffer[t20];
                                *(unsigned char *)((char *)&t16[t17] + pixel * 24 + 0x9) = buffer[t21];
                                *(unsigned char *)((char *)&t16[t17] + pixel * 24 + 0xc) = buffer[t22];
                                *(unsigned char *)((char *)&t16[t17] + pixel * 24 + 0xf) = buffer[t23];
                                *(unsigned char *)((char *)&t16[t17] + pixel * 24 + 0x12) = buffer[t24];
                                *(unsigned char *)((char *)&t16[t17] + pixel * 24 + 0x1) = (&buffer[t18])[1];
                                *(unsigned char *)((char *)&t16[t17] + pixel * 24 + 0x4) = (&buffer[t19])[1];
                                *(unsigned char *)((char *)&t16[t17] + pixel * 24 + 0x7) = (&buffer[t20])[1];
                                *(unsigned char *)((char *)&t16[t17] + pixel * 24 + 0xa) = (&buffer[t21])[1];
                                *(unsigned char *)((char *)&t16[t17] + pixel * 24 + 0xd) = (&buffer[t22])[1];
                                *(unsigned char *)((char *)&t16[t17] + pixel * 24 + 0x10) = (&buffer[t23])[1];
                                *(unsigned char *)((char *)&t16[t17] + pixel * 24 + 0x13) = (&buffer[t24])[1];
                                *(unsigned char *)((char *)&t16[t17] + pixel * 24 + 0x2) = (&buffer[t18])[2];
                                *(unsigned char *)((char *)&t16[t17] + pixel * 24 + 0x5) = (&buffer[t19])[2];
                                *(unsigned char *)((char *)&t16[t17] + pixel * 24 + 0x8) = (&buffer[t20])[2];
                                *(unsigned char *)((char *)&t16[t17] + pixel * 24 + 0xb) = (&buffer[t21])[2];
                                *(unsigned char *)((char *)&t16[t17] + pixel * 24 + 0xe) = (&buffer[t22])[2];
                                *(unsigned char *)((char *)&t16[t17] + pixel * 24 + 0x11) = (&buffer[t23])[2];
                                *(unsigned char *)((char *)&t16[t17] + pixel * 24 + 0x14) = (&buffer[t24])[2];
                                int t25 = (*(unsigned char *)((char *)&(&buffer[t15])[v3] + pixel * 8 + 0x7) << 2) - *(unsigned char *)((char *)&(&buffer[t15])[v3] + pixel * 8 + 0x7);
                                *(unsigned char *)((char *)&t16[t17] + pixel * 24 + 0x15) = buffer[t25];
                                *(unsigned char *)((char *)&t16[t17] + pixel * 24 + 0x16) = (&buffer[t25])[1];
                                *(unsigned char *)((char *)&t16[t17] + pixel * 24 + 0x17) = (&buffer[t25])[2];
                            }
                        }
                    } else {
                        v5 = 0;
                    }
                    g = v5;
                    v6 = (v5 << 2) - v5;
                    for (i = 0; i < (unsigned short)((t7 & 0xffff00ff) | ((t8 & 0xff) << 8)) - v5; i++) {
                        int t26 = ((&(&(&buffer[t15])[v3])[v5])[i] << 2) - (&(&(&buffer[t15])[v3])[v5])[i];
                        (&t16[t17])[v6] = buffer[t26];
                        (&(&t16[t17])[v6])[1] = (&buffer[t26])[1];
                        (&(&t16[t17])[v6])[2] = (&buffer[t26])[2];
                        g++;
                        v6 += 3;
                    }
                }
            }
            GMemory::Free(buffer);
        } else if (t5 == 4) {
            int pitch_2 = (((((t7 & 0xffff00ff) | ((t8 & 0xff) << 8)) & 65535) << 1) + 3) & 0xfffffffc;
            int BufferBytes_2 = pitch_2 * (unsigned short)((p->ProcessInfo.Stream.Buffer[t9] & 0xffff00ff) | (((&p->ProcessInfo.Stream.Buffer[t9])[1] & 0xff) << 8));
            unsigned char *buffer_2 = (unsigned char *)GMemory::Alloc(BufferBytes_2);
            GFx_InflateWrapper((GFxStream *)&p->ProcessInfo, buffer_2, BufferBytes_2);
            int i_2;
            unsigned short pixel_2;
            int v7;
            int v8;
            int v10;
            int v9;
            int v11;
            unsigned char b;
            for (v7 = 0, v8 = 0; v7 < (unsigned short)((p->ProcessInfo.Stream.Buffer[t9] & 0xffff00ff) | (((&p->ProcessInfo.Stream.Buffer[t9])[1] & 0xff) << 8)); v8 += pitch_2, v7++) {
                unsigned char *t27 = t12->pData;
                unsigned int t28 = t12->Pitch * v7;
                if ((unsigned short)((t7 & 0xffff00ff) | ((t8 & 0xff) << 8)) > 0) {
                    if ((unsigned short)((t7 & 0xffff00ff) | ((t8 & 0xff) << 8)) > 8) {
                        v9 = 0;
                        if ((unsigned short)((t7 & 0xffff00ff) | ((t8 & 0xff) << 8)) >= 0 && (unsigned short)((t7 & 0xffff00ff) | ((t8 & 0xff) << 8)) <= 0x7ffffffe) {
                            v9 = 1;
                        }
                        if (v9 && (unsigned short)((t7 & 0xffff00ff) | ((t8 & 0xff) << 8)) - 8 > 0) {
                            for (pixel_2 = 0; pixel_2 < (int)((unsigned int)((unsigned short)((t7 & 0xffff00ff) | ((t8 & 0xff) << 8)) - 8 + 7) >> 3); pixel_2++) {
                                BufferBytes_2 = (*(unsigned char *)((char *)&buffer_2[v8] + pixel_2 * 16) & 0xffff00ff) | ((*(unsigned char *)((char *)&buffer_2[v8] + pixel_2 * 16 + 0x1) & 0xff) << 8);
                                *(unsigned char *)((char *)&t27[t28] + pixel_2 * 24) = (BufferBytes_2 >> 7) & 248;
                                *(unsigned char *)((char *)&t27[t28] + pixel_2 * 24 + 0x3) = (((*(unsigned char *)((char *)&buffer_2[v8] + (pixel_2 * 8 + 1) * 2) & 0xffff00ff) | ((*(unsigned char *)((char *)&buffer_2[v8] + (pixel_2 * 8 + 1) * 2 + 0x1) & 0xff) << 8)) >> 7) & 248;
                                *(unsigned char *)((char *)&t27[t28] + pixel_2 * 24 + 0x6) = (((*(unsigned char *)((char *)&buffer_2[v8] + (pixel_2 * 8 + 2) * 2) & 0xffff00ff) | ((*(unsigned char *)((char *)&buffer_2[v8] + (pixel_2 * 8 + 2) * 2 + 0x1) & 0xff) << 8)) >> 7) & 248;
                                *(unsigned char *)((char *)&t27[t28] + pixel_2 * 24 + 0x1) = (BufferBytes_2 >> 2) & 248;
                                *(unsigned char *)((char *)&t27[t28] + pixel_2 * 24 + 0x4) = (((*(unsigned char *)((char *)&buffer_2[v8] + (pixel_2 * 8 + 1) * 2) & 0xffff00ff) | ((*(unsigned char *)((char *)&buffer_2[v8] + (pixel_2 * 8 + 1) * 2 + 0x1) & 0xff) << 8)) >> 2) & 248;
                                *(unsigned char *)((char *)&t27[t28] + pixel_2 * 24 + 0x7) = (((*(unsigned char *)((char *)&buffer_2[v8] + (pixel_2 * 8 + 2) * 2) & 0xffff00ff) | ((*(unsigned char *)((char *)&buffer_2[v8] + (pixel_2 * 8 + 2) * 2 + 0x1) & 0xff) << 8)) >> 2) & 248;
                                *(unsigned char *)((char *)&t27[t28] + pixel_2 * 24 + 0x9) = (((*(unsigned char *)((char *)&buffer_2[v8] + (pixel_2 * 8 + 3) * 2) & 0xffff00ff) | ((*(unsigned char *)((char *)&buffer_2[v8] + (pixel_2 * 8 + 3) * 2 + 0x1) & 0xff) << 8)) >> 7) & 248;
                                *(unsigned char *)((char *)&t27[t28] + pixel_2 * 24 + 0xc) = (((*(unsigned char *)((char *)&buffer_2[v8] + (pixel_2 * 8 + 4) * 2) & 0xffff00ff) | ((*(unsigned char *)((char *)&buffer_2[v8] + (pixel_2 * 8 + 4) * 2 + 0x1) & 0xff) << 8)) >> 7) & 248;
                                *(unsigned char *)((char *)&t27[t28] + pixel_2 * 24 + 0xa) = (((*(unsigned char *)((char *)&buffer_2[v8] + (pixel_2 * 8 + 3) * 2) & 0xffff00ff) | ((*(unsigned char *)((char *)&buffer_2[v8] + (pixel_2 * 8 + 3) * 2 + 0x1) & 0xff) << 8)) >> 2) & 248;
                                *(unsigned char *)((char *)&t27[t28] + pixel_2 * 24 + 0xd) = (((*(unsigned char *)((char *)&buffer_2[v8] + (pixel_2 * 8 + 4) * 2) & 0xffff00ff) | ((*(unsigned char *)((char *)&buffer_2[v8] + (pixel_2 * 8 + 4) * 2 + 0x1) & 0xff) << 8)) >> 2) & 248;
                                *(unsigned char *)((char *)&t27[t28] + pixel_2 * 24 + 0x2) = (BufferBytes_2 & 31) << 3;
                                *(unsigned char *)((char *)&t27[t28] + pixel_2 * 24 + 0x5) = (((*(unsigned char *)((char *)&buffer_2[v8] + (pixel_2 * 8 + 1) * 2) & 0xffff00ff) | ((*(unsigned char *)((char *)&buffer_2[v8] + (pixel_2 * 8 + 1) * 2 + 0x1) & 0xff) << 8)) & 31) << 3;
                                BufferBytes_2 = (int)((char *)&buffer_2[v8] + (pixel_2 * 8 + 5) * 2);
                                *(unsigned char *)((char *)&t27[t28] + pixel_2 * 24 + 0xf) = (((*(unsigned char *)BufferBytes_2 & 0xffff00ff) | ((*(unsigned char *)((char *)BufferBytes_2 + 0x1) & 0xff) << 8)) >> 7) & 248;
                                *(unsigned char *)((char *)&t27[t28] + pixel_2 * 24 + 0x10) = (((*(unsigned char *)BufferBytes_2 & 0xffff00ff) | ((*(unsigned char *)((char *)BufferBytes_2 + 0x1) & 0xff) << 8)) >> 2) & 248;
                                *(unsigned char *)((char *)&t27[t28] + pixel_2 * 24 + 0x8) = (((*(unsigned char *)((char *)&buffer_2[v8] + (pixel_2 * 8 + 2) * 2) & 0xffff00ff) | ((*(unsigned char *)((char *)&buffer_2[v8] + (pixel_2 * 8 + 2) * 2 + 0x1) & 0xff) << 8)) & 31) << 3;
                                *(unsigned char *)((char *)&t27[t28] + pixel_2 * 24 + 0xb) = (((*(unsigned char *)((char *)&buffer_2[v8] + (pixel_2 * 8 + 3) * 2) & 0xffff00ff) | ((*(unsigned char *)((char *)&buffer_2[v8] + (pixel_2 * 8 + 3) * 2 + 0x1) & 0xff) << 8)) & 31) << 3;
                                *(unsigned char *)((char *)&t27[t28] + pixel_2 * 24 + 0xe) = (((*(unsigned char *)((char *)&buffer_2[v8] + (pixel_2 * 8 + 4) * 2) & 0xffff00ff) | ((*(unsigned char *)((char *)&buffer_2[v8] + (pixel_2 * 8 + 4) * 2 + 0x1) & 0xff) << 8)) & 31) << 3;
                                *(unsigned char *)((char *)&t27[t28] + pixel_2 * 24 + 0x11) = (((*(unsigned char *)BufferBytes_2 & 0xffff00ff) | ((*(unsigned char *)((char *)BufferBytes_2 + 0x1) & 0xff) << 8)) & 31) << 3;
                                BufferBytes_2 = (*(unsigned char *)((char *)&buffer_2[v8] + (pixel_2 * 8 + 6) * 2) & 0xffff00ff) | ((*(unsigned char *)((char *)&buffer_2[v8] + (pixel_2 * 8 + 6) * 2 + 0x1) & 0xff) << 8);
                                *(unsigned char *)((char *)&t27[t28] + pixel_2 * 24 + 0x12) = (BufferBytes_2 >> 7) & 248;
                                *(unsigned char *)((char *)&t27[t28] + pixel_2 * 24 + 0x15) = (((*(unsigned char *)((char *)&buffer_2[v8] + (pixel_2 * 8 + 7) * 2) & 0xffff00ff) | ((*(unsigned char *)((char *)&buffer_2[v8] + (pixel_2 * 8 + 7) * 2 + 0x1) & 0xff) << 8)) >> 7) & 248;
                                *(unsigned char *)((char *)&t27[t28] + pixel_2 * 24 + 0x13) = (BufferBytes_2 >> 2) & 248;
                                *(unsigned char *)((char *)&t27[t28] + pixel_2 * 24 + 0x16) = (((*(unsigned char *)((char *)&buffer_2[v8] + (pixel_2 * 8 + 7) * 2) & 0xffff00ff) | ((*(unsigned char *)((char *)&buffer_2[v8] + (pixel_2 * 8 + 7) * 2 + 0x1) & 0xff) << 8)) >> 2) & 248;
                                *(unsigned char *)((char *)&t27[t28] + pixel_2 * 24 + 0x14) = (BufferBytes_2 & 31) << 3;
                                *(unsigned char *)((char *)&t27[t28] + pixel_2 * 24 + 0x17) = (((*(unsigned char *)((char *)&buffer_2[v8] + (pixel_2 * 8 + 7) * 2) & 0xffff00ff) | ((*(unsigned char *)((char *)&buffer_2[v8] + (pixel_2 * 8 + 7) * 2 + 0x1) & 0xff) << 8)) & 31) << 3;
                            }
                        }
                    } else {
                        v10 = 0;
                    }
                    v11 = v10;
                    b = (v10 << 2) - v10;
                    for (i_2 = 0; i_2 < (unsigned short)((t7 & 0xffff00ff) | ((t8 & 0xff) << 8)) - v10; i_2++) {
                        (&t27[t28])[b] = (((*(unsigned char *)((char *)&buffer_2[v8] + v11 * 2) & 0xffff00ff) | ((*(unsigned char *)((char *)&buffer_2[v8] + v11 * 2 + 0x1) & 0xff) << 8)) >> 7) & 248;
                        (&(&t27[t28])[b])[1] = (((*(unsigned char *)((char *)&buffer_2[v8] + v11 * 2) & 0xffff00ff) | ((*(unsigned char *)((char *)&buffer_2[v8] + v11 * 2 + 0x1) & 0xff) << 8)) >> 2) & 248;
                        (&(&t27[t28])[b])[2] = (((*(unsigned char *)((char *)&buffer_2[v8] + v11 * 2) & 0xffff00ff) | ((*(unsigned char *)((char *)&buffer_2[v8] + v11 * 2 + 0x1) & 0xff) << 8)) & 31) << 3;
                        v11++;
                        b += 3;
                    }
                }
            }
            GMemory::Free(buffer_2);
        } else if (t5 == 5) {
            int j_2;
            int pitch_3 = (((t7 & 0xffff00ff) | ((t8 & 0xff) << 8)) & 65535) << 2;
            int BufferBytes_3 = pitch_3 * (unsigned short)((p->ProcessInfo.Stream.Buffer[t9] & 0xffff00ff) | (((&p->ProcessInfo.Stream.Buffer[t9])[1] & 0xff) << 8));
            unsigned char *buffer_3 = (unsigned char *)GMemory::Alloc(BufferBytes_3);
            GFx_InflateWrapper((GFxStream *)&p->ProcessInfo, buffer_3, BufferBytes_3);
            int j_3;
            int i_3;
            int v12;
            int v13;
            unsigned short v14;
            int v15;
            unsigned char a;
            int v16;
            unsigned char v17;
            for (v12 = 0, v13 = 0; v12 < (unsigned short)((p->ProcessInfo.Stream.Buffer[t9] & 0xffff00ff) | (((&p->ProcessInfo.Stream.Buffer[t9])[1] & 0xff) << 8)); v13 += pitch_3, v12++) {
                unsigned char *t30 = t12->pData;
                v14 = (unsigned short)((t7 & 0xffff00ff) | ((t8 & 0xff) << 8));
                unsigned int t31 = t12->Pitch * v12;
                if ((unsigned short)((t7 & 0xffff00ff) | ((t8 & 0xff) << 8)) > 0) {
                    if ((unsigned short)((t7 & 0xffff00ff) | ((t8 & 0xff) << 8)) >> 2) {
                        v15 = 0;
                        a = 0;
                        for (i_3 = 0; i_3 < (int)((unsigned short)((t7 & 0xffff00ff) | ((t8 & 0xff) << 8)) >> 2); i_3++) {
                            BufferBytes_3 = (&(&buffer_3[v13])[v15])[2];
                            unsigned char t32 = (&(&buffer_3[v13])[v15])[3];
                            (&t30[t31])[a] = (&(&buffer_3[v13])[v15])[1];
                            (&(&t30[t31])[a])[1] = BufferBytes_3;
                            BufferBytes_3 = (&(&buffer_3[v13])[v15 + 4])[2];
                            unsigned char t33 = (&(&buffer_3[v13])[v15 + 4])[3];
                            (&t30[t31])[a + 3] = (&(&buffer_3[v13])[v15 + 4])[1];
                            (&(&t30[t31])[a + 3])[1] = BufferBytes_3;
                            BufferBytes_3 = (&(&buffer_3[v13])[v15 + 4 + 4])[2];
                            unsigned char t34 = (&(&buffer_3[v13])[v15 + 4 + 4])[3];
                            (&t30[t31])[a + 3 + 3] = (&(&buffer_3[v13])[v15 + 4 + 4])[1];
                            (&(&t30[t31])[a + 3 + 3])[1] = BufferBytes_3;
                            BufferBytes_3 = (&(&buffer_3[v13])[v15 + 4 + 4 + 4])[2];
                            unsigned char t35 = (&(&buffer_3[v13])[v15 + 4 + 4 + 4])[3];
                            (&t30[t31])[a + 3 + 3 + 3] = (&(&buffer_3[v13])[v15 + 4 + 4 + 4])[1];
                            (&(&t30[t31])[a + 3 + 3 + 3])[1] = BufferBytes_3;
                            (&(&t30[t31])[a])[2] = t32;
                            (&(&t30[t31])[a + 3])[2] = t33;
                            (&(&t30[t31])[a + 3 + 3])[2] = t34;
                            (&(&t30[t31])[a + 3 + 3 + 3])[2] = t35;
                            v15 = v15 + 4 + 4 + 4 + 4;
                            a = a + 3 + 3 + 3 + 3;
                        }
                        v14 = (unsigned short)((t7 & 0xffff00ff) | ((t8 & 0xff) << 8)) & 3;
                        if (v14) {
                            v16 = v15;
                            v17 = a;
                            for (j_3 = 0; j_3 < v14; j_3++) {
                                BufferBytes_3 = (&(&buffer_3[v13])[v16])[2];
                                unsigned char t36 = (&(&buffer_3[v13])[v16])[3];
                                (&t30[t31])[v17] = (&(&buffer_3[v13])[v16])[1];
                                (&(&t30[t31])[v17])[1] = BufferBytes_3;
                                (&(&t30[t31])[v17])[2] = t36;
                                v16 += 4;
                                v17 += 3;
                            }
                        }
                    } else {
                        for (j_2 = 0; j_2 < v14; j_2++) {
                            BufferBytes_3 = *(unsigned char *)((char *)&buffer_3[v13] + j_2 * 4 + 0x2);
                            unsigned char t37 = *(unsigned char *)((char *)&buffer_3[v13] + j_2 * 4 + 0x3);
                            *(unsigned char *)((char *)&t30[t31] + j_2 * 3) = *(unsigned char *)((char *)&buffer_3[v13] + j_2 * 4 + 0x1);
                            *(unsigned char *)((char *)&t30[t31] + j_2 * 3 + 0x1) = BufferBytes_3;
                            *(unsigned char *)((char *)&t30[t31] + j_2 * 3 + 0x2) = t37;
                        }
                    }
                }
            }
            GMemory::Free(buffer_3);
        }
    } else {
        unsigned short t38 = (unsigned short)((t7 & 0xffff00ff) | ((t8 & 0xff) << 8));
        unsigned short t39 = (unsigned short)((p->ProcessInfo.Stream.Buffer[t9] & 0xffff00ff) | (((&p->ProcessInfo.Stream.Buffer[t9])[1] & 0xff) << 8));
        GImage *t40 = GImage::CreateImage((GImageBase::ImageFormat)1, t38, t39);
        if (0) {
            ((void (*)(int, int))*(int *)((char *)*(int *)((char *)0 + 0x4) + 0x4))(0, 0);
        }
        v2 = t40;
        if (t5 == 3) {
            unsigned char *ImageInRow;
            p->ProcessInfo.Stream.UnusedBits = 0;
            if ((int)(p->ProcessInfo.Stream.DataSize - p->ProcessInfo.Stream.Pos) < 1) {
                ((GFxStream *)&p->ProcessInfo)->PopulateBuffer1();
            }
            int t42 = p->ProcessInfo.Stream.Buffer[p->ProcessInfo.Stream.Pos++] + 1;
            int pitch_4 = ((unsigned short)((t7 & 0xffff00ff) | ((t8 & 0xff) << 8)) + 3) & 0xfffffffc;
            unsigned short t43 = (unsigned short)((p->ProcessInfo.Stream.Buffer[t9] & 0xffff00ff) | (((&p->ProcessInfo.Stream.Buffer[t9])[1] & 0xff) << 8));
            int BufferBytes_4 = (t42 << 2) + pitch_4 * t43;
            unsigned char *buffer_4 = (unsigned char *)GMemory::Alloc(BufferBytes_4);
            GFx_InflateWrapper((GFxStream *)&p->ProcessInfo, buffer_4, BufferBytes_4);
            int j_4;
            int i_4;
            int v18;
            unsigned short v19;
            int v20;
            int v21;
            int v22;
            int v23;
            int v24;
            int i1;
            for (ImageInRow = 0, v18 = 0; (int)ImageInRow < (int)(unsigned short)((p->ProcessInfo.Stream.Buffer[t9] & 0xffff00ff) | (((&p->ProcessInfo.Stream.Buffer[t9])[1] & 0xff) << 8)); v18 += pitch_4, ImageInRow++) {
                unsigned char *t44 = t40->pData;
                v19 = (unsigned short)((t7 & 0xffff00ff) | ((t8 & 0xff) << 8));
                unsigned int t45 = t40->Pitch * (int)ImageInRow;
                if ((unsigned short)((t7 & 0xffff00ff) | ((t8 & 0xff) << 8)) > 0) {
                    if ((unsigned short)((t7 & 0xffff00ff) | ((t8 & 0xff) << 8)) >> 2) {
                        v20 = (int)((char *)buffer_4 + t42 * 4) + v18;
                        v21 = 0;
                        for (i_4 = 0; i_4 < (int)((unsigned short)((t7 & 0xffff00ff) | ((t8 & 0xff) << 8)) >> 2); i_4++) {
                            unsigned char t46 = *(unsigned char *)v20;
                            (&t44[t45])[v21] = *(unsigned char *)((char *)buffer_4 + t46 * 4);
                            (&(&t44[t45])[v21])[1] = *(unsigned char *)((char *)buffer_4 + t46 * 4 + 0x1);
                            (&(&t44[t45])[v21])[2] = *(unsigned char *)((char *)buffer_4 + t46 * 4 + 0x2);
                            (&(&t44[t45])[v21])[3] = *(unsigned char *)((char *)buffer_4 + t46 * 4 + 0x3);
                            unsigned char t47 = *(unsigned char *)((char *)v20 + 0x1);
                            (&t44[t45])[v21 + 4] = *(unsigned char *)((char *)buffer_4 + t47 * 4);
                            (&(&t44[t45])[v21 + 4])[1] = *(unsigned char *)((char *)buffer_4 + t47 * 4 + 0x1);
                            (&(&t44[t45])[v21 + 4])[2] = *(unsigned char *)((char *)buffer_4 + t47 * 4 + 0x2);
                            (&(&t44[t45])[v21 + 4])[3] = *(unsigned char *)((char *)buffer_4 + t47 * 4 + 0x3);
                            unsigned char t48 = *(unsigned char *)((char *)v20 + 0x2);
                            (&t44[t45])[v21 + 4 + 4] = *(unsigned char *)((char *)buffer_4 + t48 * 4);
                            (&(&t44[t45])[v21 + 4 + 4])[1] = *(unsigned char *)((char *)buffer_4 + t48 * 4 + 0x1);
                            (&(&t44[t45])[v21 + 4 + 4])[2] = *(unsigned char *)((char *)buffer_4 + t48 * 4 + 0x2);
                            (&(&t44[t45])[v21 + 4 + 4])[3] = *(unsigned char *)((char *)buffer_4 + t48 * 4 + 0x3);
                            unsigned char t49 = *(unsigned char *)((char *)v20 + 0x3);
                            (&t44[t45])[v21 + 4 + 4 + 4] = *(unsigned char *)((char *)buffer_4 + t49 * 4);
                            (&(&t44[t45])[v21 + 4 + 4 + 4])[1] = *(unsigned char *)((char *)buffer_4 + t49 * 4 + 0x1);
                            (&(&t44[t45])[v21 + 4 + 4 + 4])[2] = *(unsigned char *)((char *)buffer_4 + t49 * 4 + 0x2);
                            (&(&t44[t45])[v21 + 4 + 4 + 4])[3] = *(unsigned char *)((char *)buffer_4 + t49 * 4 + 0x3);
                            v20 += 4;
                            v21 = v21 + 4 + 4 + 4 + 4;
                        }
                        v19 = (unsigned short)((t7 & 0xffff00ff) | ((t8 & 0xff) << 8)) & 3;
                        if (v19) {
                            v22 = v20;
                            v23 = v21;
                            for (j_4 = 0; j_4 < v19; j_4++) {
                                unsigned char t50 = *(unsigned char *)v22;
                                (&t44[t45])[v23] = *(unsigned char *)((char *)buffer_4 + t50 * 4);
                                (&(&t44[t45])[v23])[1] = *(unsigned char *)((char *)buffer_4 + t50 * 4 + 0x1);
                                (&(&t44[t45])[v23])[2] = *(unsigned char *)((char *)buffer_4 + t50 * 4 + 0x2);
                                (&(&t44[t45])[v23])[3] = *(unsigned char *)((char *)buffer_4 + t50 * 4 + 0x3);
                                v22++;
                                v23 += 4;
                            }
                        }
                    } else {
                        v24 = (int)((char *)buffer_4 + t42 * 4) + v18;
                        for (i1 = 0; i1 < v19; i1++) {
                            unsigned char t51 = *(unsigned char *)v24;
                            *(unsigned char *)((char *)&t44[t45] + i1 * 4) = *(unsigned char *)((char *)buffer_4 + t51 * 4);
                            *(unsigned char *)((char *)&t44[t45] + i1 * 4 + 0x1) = *(unsigned char *)((char *)buffer_4 + t51 * 4 + 0x1);
                            *(unsigned char *)((char *)&t44[t45] + i1 * 4 + 0x2) = *(unsigned char *)((char *)buffer_4 + t51 * 4 + 0x2);
                            *(unsigned char *)((char *)&t44[t45] + i1 * 4 + 0x3) = *(unsigned char *)((char *)buffer_4 + t51 * 4 + 0x3);
                            v24++;
                        }
                    }
                }
            }
            GMemory::Free(buffer_4);
        } else if (t5 == 4) {
            int pitch_5 = (((((t7 & 0xffff00ff) | ((t8 & 0xff) << 8)) & 65535) << 1) + 3) & 0xfffffffc;
            int BufferBytes_5 = pitch_5 * (unsigned short)((p->ProcessInfo.Stream.Buffer[t9] & 0xffff00ff) | (((&p->ProcessInfo.Stream.Buffer[t9])[1] & 0xff) << 8));
            unsigned char *buffer_5 = (unsigned char *)GMemory::Alloc(BufferBytes_5);
            GFx_InflateWrapper((GFxStream *)&p->ProcessInfo, buffer_5, BufferBytes_5);
            int j_5;
            int i_5;
            unsigned short pixel_3;
            int v25;
            int v26;
            unsigned short v27;
            int v28;
            int v29;
            int v30;
            int v31;
            for (v25 = 0, v26 = 0; v25 < (unsigned short)((p->ProcessInfo.Stream.Buffer[t9] & 0xffff00ff) | (((&p->ProcessInfo.Stream.Buffer[t9])[1] & 0xff) << 8)); v26 += pitch_5, v25++) {
                unsigned char *t52 = t40->pData;
                v27 = (unsigned short)((t7 & 0xffff00ff) | ((t8 & 0xff) << 8));
                unsigned int t53 = t40->Pitch * v25;
                if ((unsigned short)((t7 & 0xffff00ff) | ((t8 & 0xff) << 8)) > 0) {
                    if ((unsigned short)((t7 & 0xffff00ff) | ((t8 & 0xff) << 8)) >> 2) {
                        v28 = 0;
                        v29 = 0;
                        for (pixel_3 = 0; pixel_3 < (int)((unsigned short)((t7 & 0xffff00ff) | ((t8 & 0xff) << 8)) >> 2); pixel_3++) {
                            unsigned char t54 = (&buffer_5[v26])[v28];
                            unsigned char t55 = (&(&buffer_5[v26])[v28])[1];
                            BufferBytes_5 = (int)&(&t52[t53])[v29];
                            (&t52[t53])[v29] = 255;
                            *(unsigned char *)((char *)BufferBytes_5 + 0x1) = (((t54 & 0xffff00ff) | ((t55 & 0xff) << 8)) >> 7) & 248;
                            *(unsigned char *)((char *)BufferBytes_5 + 0x2) = (((t54 & 0xffff00ff) | ((t55 & 0xff) << 8)) >> 2) & 248;
                            (&t52[t53])[v29 + 4] = 255;
                            (&t52[t53])[v29 + 4 + 4] = 255;
                            *(unsigned char *)((char *)BufferBytes_5 + 0x3) = (((t54 & 0xffff00ff) | ((t55 & 0xff) << 8)) & 31) << 3;
                            BufferBytes_5 = (int)&(&t52[t53])[v29 + 4];
                            *(unsigned char *)((char *)BufferBytes_5 + 0x1) = ((((&buffer_5[v26])[v28 + 2] & 0xffff00ff) | (((&(&buffer_5[v26])[v28 + 2])[1] & 0xff) << 8)) >> 7) & 248;
                            (&t52[t53])[v29 + 4 + 4 + 4] = 255;
                            *(unsigned char *)((char *)BufferBytes_5 + 0x2) = ((((&buffer_5[v26])[v28 + 2] & 0xffff00ff) | (((&(&buffer_5[v26])[v28 + 2])[1] & 0xff) << 8)) >> 2) & 248;
                            *(unsigned char *)((char *)BufferBytes_5 + 0x3) = ((((&buffer_5[v26])[v28 + 2] & 0xffff00ff) | (((&(&buffer_5[v26])[v28 + 2])[1] & 0xff) << 8)) & 31) << 3;
                            BufferBytes_5 = (int)&(&t52[t53])[v29 + 4 + 4];
                            *(unsigned char *)((char *)BufferBytes_5 + 0x1) = ((((&buffer_5[v26])[v28 + 2 + 2] & 0xffff00ff) | (((&(&buffer_5[v26])[v28 + 2 + 2])[1] & 0xff) << 8)) >> 7) & 248;
                            *(unsigned char *)((char *)BufferBytes_5 + 0x2) = ((((&buffer_5[v26])[v28 + 2 + 2] & 0xffff00ff) | (((&(&buffer_5[v26])[v28 + 2 + 2])[1] & 0xff) << 8)) >> 2) & 248;
                            *(unsigned char *)((char *)BufferBytes_5 + 0x3) = ((((&buffer_5[v26])[v28 + 2 + 2] & 0xffff00ff) | (((&(&buffer_5[v26])[v28 + 2 + 2])[1] & 0xff) << 8)) & 31) << 3;
                            BufferBytes_5 = (int)&(&t52[t53])[v29 + 4 + 4 + 4];
                            *(unsigned char *)((char *)BufferBytes_5 + 0x1) = ((((&buffer_5[v26])[v28 + 2 + 2 + 2] & 0xffff00ff) | (((&(&buffer_5[v26])[v28 + 2 + 2 + 2])[1] & 0xff) << 8)) >> 7) & 248;
                            *(unsigned char *)((char *)BufferBytes_5 + 0x2) = ((((&buffer_5[v26])[v28 + 2 + 2 + 2] & 0xffff00ff) | (((&(&buffer_5[v26])[v28 + 2 + 2 + 2])[1] & 0xff) << 8)) >> 2) & 248;
                            *(unsigned char *)((char *)BufferBytes_5 + 0x3) = ((((&buffer_5[v26])[v28 + 2 + 2 + 2] & 0xffff00ff) | (((&(&buffer_5[v26])[v28 + 2 + 2 + 2])[1] & 0xff) << 8)) & 31) << 3;
                            v28 = v28 + 2 + 2 + 2 + 2;
                            v29 = v29 + 4 + 4 + 4 + 4;
                        }
                        v27 = (unsigned short)((t7 & 0xffff00ff) | ((t8 & 0xff) << 8)) & 3;
                        if (v27) {
                            v30 = v28;
                            v31 = v29;
                            for (i_5 = 0; i_5 < v27; i_5++) {
                                unsigned char t59 = (&buffer_5[v26])[v30];
                                unsigned char t60 = (&(&buffer_5[v26])[v30])[1];
                                BufferBytes_5 = (int)&(&t52[t53])[v31];
                                (&t52[t53])[v31] = 255;
                                *(unsigned char *)((char *)BufferBytes_5 + 0x1) = (((t59 & 0xffff00ff) | ((t60 & 0xff) << 8)) >> 7) & 248;
                                *(unsigned char *)((char *)BufferBytes_5 + 0x2) = (((t59 & 0xffff00ff) | ((t60 & 0xff) << 8)) >> 2) & 248;
                                *(unsigned char *)((char *)BufferBytes_5 + 0x3) = (((t59 & 0xffff00ff) | ((t60 & 0xff) << 8)) & 31) << 3;
                                v30 += 2;
                                v31 += 4;
                            }
                        }
                    } else {
                        for (j_5 = 0; j_5 < v27; j_5++) {
                            unsigned char t61 = *(unsigned char *)((char *)&buffer_5[v26] + j_5 * 2);
                            unsigned char t62 = *(unsigned char *)((char *)&buffer_5[v26] + j_5 * 2 + 0x1);
                            BufferBytes_5 = (int)((char *)&t52[t53] + j_5 * 4);
                            *(unsigned char *)((char *)&t52[t53] + j_5 * 4) = 255;
                            *(unsigned char *)((char *)BufferBytes_5 + 0x1) = (((t61 & 0xffff00ff) | ((t62 & 0xff) << 8)) >> 7) & 248;
                            *(unsigned char *)((char *)BufferBytes_5 + 0x2) = (((t61 & 0xffff00ff) | ((t62 & 0xff) << 8)) >> 2) & 248;
                            *(unsigned char *)((char *)BufferBytes_5 + 0x3) = (((t61 & 0xffff00ff) | ((t62 & 0xff) << 8)) & 31) << 3;
                        }
                    }
                }
            }
            GMemory::Free(buffer_5);
        } else if (t5 == 5) {
            GFx_InflateWrapper((GFxStream *)&p->ProcessInfo, t40->pData, (unsigned short)((t7 & 0xffff00ff) | ((t8 & 0xff) << 8)) * (unsigned short)((p->ProcessInfo.Stream.Buffer[t9] & 0xffff00ff) | (((&p->ProcessInfo.Stream.Buffer[t9])[1] & 0xff) << 8)) << 2);
            int i_6;
            unsigned char g_2;
            unsigned char b_2;
            int v32;
            unsigned short v33;
            int v34;
            int v35;
            for (v32 = 0; v32 < (unsigned short)((p->ProcessInfo.Stream.Buffer[t9] & 0xffff00ff) | (((&p->ProcessInfo.Stream.Buffer[t9])[1] & 0xff) << 8)); v32++) {
                unsigned char *t63 = t40->pData;
                v33 = (unsigned short)((t7 & 0xffff00ff) | ((t8 & 0xff) << 8));
                unsigned int t64 = t40->Pitch * v32;
                if ((unsigned short)((t7 & 0xffff00ff) | ((t8 & 0xff) << 8)) > 0) {
                    if ((unsigned short)((t7 & 0xffff00ff) | ((t8 & 0xff) << 8)) >> 2) {
                        v34 = 0;
                        for (b_2 = 0; b_2 < (int)((unsigned short)((t7 & 0xffff00ff) | ((t8 & 0xff) << 8)) >> 2); b_2++) {
                            unsigned char t65 = (&t63[t64])[v34];
                            unsigned char t66 = (&t63[t64])[v34 + 4];
                            unsigned char t67 = (&t63[t64])[v34 + 4 + 4];
                            unsigned char t68 = (&t63[t64])[v34 + 4 + 4 + 4];
                            unsigned char t69 = (&(&t63[t64])[v34])[2];
                            unsigned char t70 = (&(&t63[t64])[v34 + 4])[2];
                            unsigned char t71 = (&(&t63[t64])[v34 + 4 + 4])[2];
                            unsigned char t72 = (&(&t63[t64])[v34 + 4 + 4 + 4])[2];
                            unsigned char t73 = (&(&t63[t64])[v34])[3];
                            unsigned char t74 = (&(&t63[t64])[v34 + 4])[3];
                            unsigned char t75 = (&(&t63[t64])[v34 + 4 + 4])[3];
                            unsigned char t76 = (&(&t63[t64])[v34 + 4 + 4 + 4])[3];
                            (&t63[t64])[v34] = (&(&t63[t64])[v34])[1];
                            (&t63[t64])[v34 + 4] = (&(&t63[t64])[v34 + 4])[1];
                            (&t63[t64])[v34 + 4 + 4] = (&(&t63[t64])[v34 + 4 + 4])[1];
                            (&t63[t64])[v34 + 4 + 4 + 4] = (&(&t63[t64])[v34 + 4 + 4 + 4])[1];
                            (&(&t63[t64])[v34])[1] = t69;
                            (&(&t63[t64])[v34 + 4])[1] = t70;
                            (&(&t63[t64])[v34 + 4 + 4])[1] = t71;
                            (&(&t63[t64])[v34 + 4 + 4 + 4])[1] = t72;
                            (&(&t63[t64])[v34])[2] = t73;
                            (&(&t63[t64])[v34 + 4])[2] = t74;
                            (&(&t63[t64])[v34 + 4 + 4])[2] = t75;
                            (&(&t63[t64])[v34 + 4 + 4 + 4])[2] = t76;
                            (&(&t63[t64])[v34])[3] = t65;
                            (&(&t63[t64])[v34 + 4])[3] = t66;
                            (&(&t63[t64])[v34 + 4 + 4])[3] = t67;
                            (&(&t63[t64])[v34 + 4 + 4 + 4])[3] = t68;
                            v34 = v34 + 4 + 4 + 4 + 4;
                        }
                        v33 = (unsigned short)((t7 & 0xffff00ff) | ((t8 & 0xff) << 8)) & 3;
                        if (v33) {
                            v35 = v34;
                            for (g_2 = 0; g_2 < v33; g_2++) {
                                unsigned char t77 = (&t63[t64])[v35];
                                unsigned char t78 = (&(&t63[t64])[v35])[2];
                                unsigned char t79 = (&(&t63[t64])[v35])[3];
                                (&t63[t64])[v35] = (&(&t63[t64])[v35])[1];
                                (&(&t63[t64])[v35])[1] = t78;
                                (&(&t63[t64])[v35])[2] = t79;
                                (&(&t63[t64])[v35])[3] = t77;
                                v35 += 4;
                            }
                        }
                    } else {
                        for (i_6 = 0; i_6 < v33; i_6++) {
                            unsigned char t80 = *(unsigned char *)((char *)&t63[t64] + i_6 * 4);
                            unsigned char t81 = *(unsigned char *)((char *)&t63[t64] + i_6 * 4 + 0x2);
                            unsigned char t82 = *(unsigned char *)((char *)&t63[t64] + i_6 * 4 + 0x3);
                            *(unsigned char *)((char *)&t63[t64] + i_6 * 4) = *(unsigned char *)((char *)&t63[t64] + i_6 * 4 + 0x1);
                            *(unsigned char *)((char *)&t63[t64] + i_6 * 4 + 0x1) = t81;
                            *(unsigned char *)((char *)&t63[t64] + i_6 * 4 + 0x2) = t82;
                            *(unsigned char *)((char *)&t63[t64] + i_6 * 4 + 0x3) = t80;
                        }
                    }
                }
            }
            UndoAndFilterPremultiplied(v2);
        }
    }
    GFxResourceId tmp1;
    tmp1.Id = (unsigned short)((t2 & 0xffff00ff) | ((t3 & 0xff) << 8));
    p->AddImageResource(tmp1, v2);
    if (v2) {
        v2->pRefCountImpl->pRelease(v2, 0);
    }
}
#endif

#ifdef NON_MATCHING
// 0x80584060, size 0x12C, line 839. Compiles, but does not match the original code.
void GFx_DefineShapeLoader(GFxLoadProcess *p, const GFxTagInfo &tagInfo) {
    unsigned short t1 = p->ReadU16();
    ((GFxLogBase<GFxLoadProcess> *)((char *)p + 0x10))->LogParse("  ShapeLoader: id = %d\n", t1);
    GPtr<GFxShapeCharacterDef> v2 = *new GFxShapeCharacterDef(8178);
    ((GFxShapeCharacterDef *)v2.GetPtr())->Read(p, tagInfo.TagType, true);
    ((GFxLogBase<GFxLoadProcess> *)((char *)p + 0x10))->LogParse("  bound rect:");
    ((GFxStream *)&p->ProcessInfo)->LogParseClass(*(const GRect<float> *)((char *)v2.GetPtr() + 0x48));
    unsigned short t3 = (unsigned short)t1;
    if (!p->LoadState) {
        GFxResourceId tmp1;
        tmp1.Id = t3;
        p->pDataDef->AddResource(tmp1, (GFxResource *)v2.GetPtr());
    }
}
#endif

#ifdef NON_MATCHING
// 0x80584190, size 0x108, line 858. Compiles, but does not match the original code.
void GFx_DefineShapeMorphLoader(GFxLoadProcess *p, const GFxTagInfo &tagInfo) {
    unsigned short t1 = p->ReadU16();
    ((GFxLogBase<GFxLoadProcess> *)((char *)p + 0x10))->LogParse("  ShapeMorphLoader: id = %d\n", t1);
    GPtr<GFxMorphCharacterDef> v2 = *new GFxMorphCharacterDef();
    ((GFxMorphCharacterDef *)v2.GetPtr())->Read(p, tagInfo.TagType, true);
    unsigned short t3 = (unsigned short)t1;
    if (!p->LoadState) {
        GFxResourceId tmp1;
        tmp1.Id = t3;
        p->pDataDef->AddResource(tmp1, (GFxResource *)v2.GetPtr());
    }
}
#endif

// 0x805842A0, size 0x148, line 876
void GFx_DefineFontLoader(GFxLoadProcess *p, const GFxTagInfo &tagInfo) {
    unsigned short t1 = p->ReadU16();
    ((GFxLogBase<GFxLoadProcess> *)((char *)p + 0x10))->LogParse("  Font: id = %d\n", t1);
    GFxFontData *v3 = new GFxFontData();
    ((GFxFontData *)v3)->Read(p, tagInfo.TagType);
    GFxResourceId tmp1;
    tmp1.Id = (unsigned short)t1;
    {
        GFxResourceHandle tmp2 = p->AddFontDataResource(tmp1, (GFxFontData *)v3);
    }
    if (v3) {
        ((void (*)(void *, int))*(int *)((char *)*(int *)((char *)v3 + 0x4) + 0x4))(v3, 0);
    }
}

#ifdef NON_MATCHING
// 0x805843F0, size 0x30, line 310. Compiles, but does not match the original code.
GFxResourceHandle GFxLoadProcess::AddFontDataResource(GFxResourceId a0, GFxFontData *a1) {
    int tmp1;
    tmp1 = a0.Id;
    return GFxMovieDataDef::AddFontDataResource(*(GFxResourceId *)&this->pDataDef, (GFxFontData *)&tmp1);
}
#endif

// 0x80584420, size 0xCC, line 898
void GFx_DefineFontInfoLoader(GFxLoadProcess *p, const GFxTagInfo &tagInfo) {
    GFxResourceId loc_8;
    loc_8.Id = p->ReadU16();
    GFxFontData *t3 = p->pDataDef->GetFontData(loc_8);
    if (t3) {
        t3->ReadFontInfo((GFxStream *)&p->ProcessInfo, tagInfo.TagType);
        return;
    }
    ((GFxLogBase<GFxLoadProcess> *)((char *)p + 0x10))->LogError("GFx_DefineFontInfoLoader: can't find GFxFontResource w/ id %d\n", (unsigned short)loc_8.Id);
}

#ifdef NON_MATCHING
// 0x805844F0, size 0x22C, line 918. Compiles, but does not match the original code.
void GFx_PlaceObject2Loader(GFxLoadProcess *p, const GFxTagInfo &tagInfo) {
    GFxTagType t1 = tagInfo.TagType;
    if (t1 == 4) {
        ((GFxLogBase<GFxLoadProcess> *)((char *)p + 0x10))->LogParse("  PlaceObject\n");
    } else if (t1 == 26) {
        ((GFxLogBase<GFxLoadProcess> *)((char *)p + 0x10))->LogParse("  PlaceObject2\n");
    } else if (t1 == 70) {
        ((GFxLogBase<GFxLoadProcess> *)((char *)p + 0x10))->LogParse("  PlaceObject3\n");
    }
    GFxMovieDataDef *t2 = p->pDataDef;
    unsigned char *v1;
    if (t2->TagMemAllocator.BytesLeft >= 108) {
        unsigned char *t3 = t2->TagMemAllocator.pCurrent;
        t2->TagMemAllocator.pCurrent += 108;
        t2->TagMemAllocator.BytesLeft -= 108;
        v1 = t3;
    } else {
        void *t4 = t2->TagMemAllocator.OverflowAlloc(108);
        v1 = (unsigned char *)t4;
    }
    unsigned char *v2 = v1;
    if (v1) {
        v2 = (unsigned char *)__ct__15GFxPlaceObject2Fv(v1);
    }
    ((GFxPlaceObject2 *)v2)->Read(p, tagInfo.TagType);
    p->FrameTags[p->LoadState].push_back((GASExecuteTag *)v2);
}
#endif

// 0x80584720, size 0xF4, line 939
void GFx_SpriteLoader(GFxLoadProcess *p, const GFxTagInfo &a1) {
    unsigned int t1 = p->ReadU16();
    ((GFxLogBase<GFxLoadProcess> *)((char *)p - -16))->LogParse("  sprite\n  char id = %d\n", t1);
    GPtr<GFxSpriteDef> v3=*new GFxSpriteDef(p-> pDataDef);
    GFxResourceId tmp2;
    tmp2.Id = t1;
    ((GFxSpriteDef *)v3.GetPtr())->Read(p, tmp2);
    GFxMovieDataDef *t2 = p->pDataDef;
    *(int *)((char *)v3.GetPtr() + 0xc) = tmp2.Id = t1;
    t2->AddResource(tmp2, (GFxResource *)v3.GetPtr());
}

// 0x80584820, size 0x4, line 963
void GFx_EndLoader(GFxLoadProcess *a0, const GFxTagInfo &a1) {
}

// 0x80584830, size 0x1FC, line 971
void GFx_RemoveObject2Loader(GFxLoadProcess *p, const GFxTagInfo &tagInfo) {
    unsigned char *v1;
    if (p->pDataDef->TagMemAllocator.BytesLeft >= 12) {
        GFxDataAllocator *t1 = &p->pDataDef->TagMemAllocator;
        v1 = t1->pCurrent;
        t1->pCurrent = v1 + 12;
        t1->BytesLeft -= 12;
    } else {
        v1 = (unsigned char *)p->pDataDef->TagMemAllocator.OverflowAlloc(12);
    }
    if (v1) {
        *(int *)v1 = (int)__vt__16GFxRemoveObject2;
        *(int *)((char *)v1 + 0x8) = 0x40000;
        *(int *)((char *)v1 + 0x4) = -1;
    }
    ((GFxRemoveObject2 *)v1)->Read(p, tagInfo.TagType);
    ((GFxLogBase<GFxLoadProcess> *)((char *)p + 0x10))->LogParse("  RemoveObject2(%d)\n", *(int *)((char *)v1 + 0x4));
    p->FrameTags[p->LoadState].push_back((GASExecuteTag *)v1);
}

#ifdef NON_MATCHING
// 0x80584A30, size 0x100, line 1010. Compiles, but does not match the original code.
void GFx_ButtonCharacterLoader(GFxLoadProcess *p, const GFxTagInfo &tagInfo) {
    p->ProcessInfo.Stream.UnusedBits = 0;
    int characterId = p->ProcessInfo.Stream.DataSize - p->ProcessInfo.Stream.Pos;
    if (characterId < 2) {
        ((GFxStream *)&p->ProcessInfo)->PopulateBuffer(2);
    }
    unsigned int t1 = p->ProcessInfo.Stream.Pos;
    characterId = t1 + 2;
    p->ProcessInfo.Stream.Pos = characterId;
    ((GFxLogBase<GFxLoadProcess> *)((char *)p + 0x10))->LogParse("  button GFxCharacter loader: CharId = %d\n", (p->ProcessInfo.Stream.Buffer[t1] & 0xffff00ff) | (((&p->ProcessInfo.Stream.Buffer[t1])[1] & 0xff) << 8));
    void *t2 = GMemory::Alloc(48);
    void *v2 = t2;
    if (t2) {
        v2 = __ct__21GFxButtonCharacterDefFv(t2);
    }
    ((GFxButtonCharacterDef *)v2)->Read(p, tagInfo.TagType);
    if (!p->LoadState) {
        GFxResourceId tmp1;
        tmp1.Id = (p->ProcessInfo.Stream.Buffer[t1] & 0xffff00ff) | (((&p->ProcessInfo.Stream.Buffer[t1])[1] & 0xff) << 8);
        p->pDataDef->AddResource(tmp1, (GFxResource *)v2);
    }
    if (v2) {
        ((GFxResource *)v2)->Release();
    }
}
#endif

#ifdef NON_MATCHING
// 0x80584B30, size 0x208, line 1029. Compiles, but does not match the original code.
void GFx_ExportLoader(GFxLoadProcess *p, const GFxTagInfo &a1) {
    p->ProcessInfo.Stream.UnusedBits = 0;
    unsigned int count = p->ProcessInfo.Stream.DataSize - p->ProcessInfo.Stream.Pos;
    if ((int)count < 2) {
        ((GFxStream *)&p->ProcessInfo)->PopulateBuffer(2);
    }
    unsigned int t1 = p->ProcessInfo.Stream.Pos;
    count = t1 + 2;
    p->ProcessInfo.Stream.Pos = count;
    ((GFxLogBase<GFxLoadProcess> *)((char *)p + 0x10))->LogParse("  export: count = %d\n", (p->ProcessInfo.Stream.Buffer[t1] & 0xffff00ff) | (((&p->ProcessInfo.Stream.Buffer[t1])[1] & 0xff) << 8));
    unsigned int i = 0;
    unsigned short id;
    char *psymbolName;
    for (; i < ((p->ProcessInfo.Stream.Buffer[t1] & 0xffff00ff) | (((&p->ProcessInfo.Stream.Buffer[t1])[1] & 0xff) << 8)); i++) {
        p->ProcessInfo.Stream.UnusedBits = 0;
        id = p->ProcessInfo.Stream.DataSize - p->ProcessInfo.Stream.Pos;
        if (id < 2) {
            ((GFxStream *)&p->ProcessInfo)->PopulateBuffer(2);
        }
        unsigned int t2 = p->ProcessInfo.Stream.Pos;
        id = t2 + 2;
        unsigned char t3 = p->ProcessInfo.Stream.Buffer[t2];
        unsigned char t4 = (&p->ProcessInfo.Stream.Buffer[t2])[1];
        p->ProcessInfo.Stream.Pos = id;
        psymbolName = ((GFxStream *)&p->ProcessInfo)->ReadString();
        ((GFxLogBase<GFxLoadProcess> *)((char *)p + 0x10))->LogParse("  export: id = %d, name = %s\n", (unsigned short)((t3 & 0xffff00ff) | ((t4 & 0xff) << 8)), psymbolName);
        unsigned short t5 = (unsigned short)((t3 & 0xffff00ff) | ((t4 & 0xff) << 8));
        GFxResourceHandle hres;
        GFxResourceId tmp1;
        tmp1.Id = t5;
        if (p->pDataDef->GetResourceHandle(&hres, tmp1)) {
            GFxString tmp3(psymbolName);
            GFxResourceHandle tmp4(hres);
            GFxResourceId tmp2;
            tmp2.Id = t5;
            p->pDataDef->ExportResource(tmp3, tmp2, tmp4);
        } else {
            ((GFxLogBase<GFxLoadProcess> *)((char *)p + 0x10))->LogError("Export error: don't know how to export GFxResource '%s'\n", psymbolName);
        }
        GASValue::operator delete(psymbolName);
    }
}
#endif

#ifdef NON_MATCHING
// 0x80584D40, size 0x3D0, line 1070. Compiles, but does not match the original code.
void GFx_ImportLoader(GFxLoadProcess *p, const GFxTagInfo &tagInfo) {
    GFxMovieDataDef *t1 = p->pDataDef;
    char *psourceUrl = ((GFxStream *)&p->ProcessInfo)->ReadString();
    p->ProcessInfo.Stream.UnusedBits = 0;
    if ((int)(p->ProcessInfo.Stream.DataSize - p->ProcessInfo.Stream.Pos) < 2) {
        ((GFxStream *)&p->ProcessInfo)->PopulateBuffer(2);
    }
    unsigned int t2 = p->ProcessInfo.Stream.Pos;
    unsigned char t3 = p->ProcessInfo.Stream.Buffer[t2];
    unsigned char t4 = (&p->ProcessInfo.Stream.Buffer[t2])[1];
    p->ProcessInfo.Stream.Pos += 2;
    int count = (t3 & 0xffff00ff) | ((t4 & 0xff) << 8);
    char *v4 = (char *)"  importAssets2: SourceUrl = %s, count = %d\n";
    if (tagInfo.TagType != 71) {
        v4 = (char *)"  importAssets: SourceUrl = %s, count = %d\n";
    }
    ((GFxLogBase<GFxLoadProcess> *)((char *)p + 0x10))->LogParse(v4, psourceUrl, count);
    if (tagInfo.TagType == 71) {
        p->ProcessInfo.Stream.UnusedBits = 0;
        if ((int)(p->ProcessInfo.Stream.DataSize - p->ProcessInfo.Stream.Pos) < 2) {
            ((GFxStream *)&p->ProcessInfo)->PopulateBuffer(2);
        }
        p->ProcessInfo.Stream.Pos += 2;
    }
    void *t5 = GMemory::Alloc(20);
    if (t5) {
        unsigned int t6 = t1->GetLoadingFrame();
        __ct__9GFxStringFPCc(t5, psourceUrl);
        *(int *)((char *)t5 + 0x4) = t6;
        *(int *)((char *)t5 + 0x8) = 0;
        *(int *)((char *)t5 + 0xc) = 0;
        *(int *)((char *)t5 + 0x10) = 0;
    }
    int i = 0;
    char *psymbolName;
    for (; i < count; i++) {
        p->ProcessInfo.Stream.UnusedBits = 0;
        if ((int)(p->ProcessInfo.Stream.DataSize - p->ProcessInfo.Stream.Pos) < 2) {
            ((GFxStream *)&p->ProcessInfo)->PopulateBuffer(2);
        }
        unsigned int t7 = p->ProcessInfo.Stream.Pos;
        unsigned char t8 = p->ProcessInfo.Stream.Buffer[t7];
        unsigned char t9 = (&p->ProcessInfo.Stream.Buffer[t7])[1];
        p->ProcessInfo.Stream.Pos += 2;
        psymbolName = ((GFxStream *)&p->ProcessInfo)->ReadString();
        ((GFxLogBase<GFxLoadProcess> *)((char *)p + 0x10))->LogParse("  import: id = %d, name = %s\n", (unsigned short)((t8 & 0xffff00ff) | ((t9 & 0xff) << 8)), psymbolName);
        GFxImportData::Symbol tmp2;
        ((GFxString *)&tmp2)->operator=(psymbolName);
        tmp2.CharacterId = (unsigned short)((t8 & 0xffff00ff) | ((t9 & 0xff) << 8));
        ((std::garray_base<GFxImportData::Symbol, std::garray<GFxImportData::Symbol> > *)((char *)t5 + 0x8))->push_back(tmp2);
        __dt__Q213GFxImportData6SymbolFv(&tmp2, -1);
        GFxResourceId tmp1;
        tmp1.Id = (unsigned short)((t8 & 0xffff00ff) | ((t9 & 0xff) << 8));
        GFxResourceHandle tmp3 = t1->AddImportResource(tmp1, (GFxImportData *)t5);
        if (!tmp3.HType && (int)tmp3.BindIndex) {
            ((GFxResource *)tmp3.BindIndex)->Release();
        }
        GMemory::Free(psymbolName);
    }
    t1->AddImport((GFxImportData *)t5);
    GMemory::Free(psourceUrl);
    GFxMovieDataDef *t10 = p->pDataDef;
    unsigned char *v5;
    if (t10->TagMemAllocator.BytesLeft >= 8) {
        v5 = t10->TagMemAllocator.pCurrent;
        t10->TagMemAllocator.pCurrent = v5 + 8;
        t10->TagMemAllocator.BytesLeft -= 8;
    } else {
        v5 = (unsigned char *)t10->TagMemAllocator.OverflowAlloc(8);
    }
    if (v5) {
        *(int *)v5 = (int)__vt__20GFxInitImportActions;
        *(int *)((char *)v5 + 0x4) = 0;
    }
    *(int *)((char *)v5 + 0x4) = t1->ImportData.size() - 1;
    unsigned long t11 = p->InitActionTags.size();
    unsigned long t12 = p->InitActionTags.BufferSize;
    int t13 = t11 + 1;
    unsigned long t14 = t12 & 0x3fffffff;
    p->InitActionTags.Size = t13;
    if (!t13) {
        unsigned int t15 = t12 >> 30;
        if (t15) {
            if (!(t15 & 2) && !(t15 & 1)) {
                p->InitActionTags.BufferSize &= 0xc0000000;
                if (p->InitActionTags.Buffer) {
                    GMemory::Free(p->InitActionTags.Buffer);
                }
                p->InitActionTags.Buffer = 0;
            }
        } else {
            GASExecuteTag **t16 = p->InitActionTags.Buffer;
            unsigned long t17 = p->InitActionTags.BufferSize;
            p->InitActionTags.BufferSize &= 0xc0000000;
            if (t16) {
                GMemory::Free(t16);
            }
            p->InitActionTags.Buffer = 0;
        }
    } else if ((unsigned int)t13 > t14 || (unsigned int)t13 <= t14 >> 1) {
        unsigned int t18 = t12 >> 30;
        unsigned int t19 = p->InitActionTags.size() + (p->InitActionTags.size() >> 2);
        if (t18) {
            if (!(t18 & 2) || t19 > t14) {
                if (!(t18 & 1) || t19) {
                    p->InitActionTags.BufferSize = (p->InitActionTags.BufferSize & 0xc0000000) | t19;
                    if (!t19) {
                        if (p->InitActionTags.Buffer) {
                            GMemory::Free(p->InitActionTags.Buffer);
                        }
                        p->InitActionTags.Buffer = 0;
                    } else if (p->InitActionTags.Buffer) {
                        p->InitActionTags.Buffer = (GASExecuteTag **)GMemory::Realloc(p->InitActionTags.Buffer, t19 << 2);
                    } else {
                        unsigned int t20 = t19 << 2;
                        void *t21 = GMemory::Alloc(t20);
                        p->InitActionTags.Buffer = (GASExecuteTag **)t21;
                        memset(t21, 0, t20);
                    }
                }
            }
        } else {
            unsigned long t22 = p->InitActionTags.BufferSize;
            p->InitActionTags.BufferSize = (t22 & 0xc0000000) | t19;
            if (!t19) {
                GASExecuteTag **t23 = p->InitActionTags.Buffer;
                if (t23) {
                    GMemory::Free(t23);
                }
                p->InitActionTags.Buffer = 0;
            } else {
                GASExecuteTag **t24 = p->InitActionTags.Buffer;
                if (t24) {
                    p->InitActionTags.Buffer = (GASExecuteTag **)GMemory::Realloc(t24, t19 << 2);
                } else {
                    unsigned int t25 = t19 << 2;
                    void *t26 = GMemory::Alloc(t25);
                    p->InitActionTags.Buffer = (GASExecuteTag **)t26;
                    memset(t26, 0, t25);
                }
            }
        }
    }
    p->InitActionTags[t13 - 1] = (GASExecuteTag *)v5;
}
#endif

// 0x80585110, size 0x78
#pragma dont_inline on
void emit_1(GFxImportData::Symbol *p) { p->GFxImportData::Symbol::~Symbol(); }
#pragma dont_inline reset
void flush_1() {}

// 0x80585190, size 0x208
#pragma dont_inline on
void emit_2(std::garray_base<GFxImportData::Symbol, std::garray<GFxImportData::Symbol> > *p, const GFxImportData::Symbol &a0) { p->std::garray_base<GFxImportData::Symbol, std::garray<GFxImportData::Symbol> >::push_back(a0); }
#pragma dont_inline reset
void flush_2() {}

// 0x805853A0, size 0x30, TODO: __ct__Q213GFxImportData6SymbolFv
// 0x805853D0, size 0xF8, TODO: GFx_FileAttributesLoader__FP14GFxLoadProcessRC10GFxTagInfo
#ifdef NON_MATCHING
// 0x805854D0, size 0x114, line 1157. Compiles, but does not match the original code.
void GFx_MetadataLoader(GFxLoadProcess *p, const GFxTagInfo &a1) {
    int size = p->GetTagEndPosition() - p->Tell();
    void *t1 = GASValue::operator new(size + 1);
    unsigned char *pbuff = (unsigned char *)t1;
    if (t1) {
        if (size > 0) {
            int i;
            for (i = 0; i < size; i++) {
                *(unsigned char *)((char *)t1 + i) = p->ReadU8();
            }
        }
        p->pDataDef->SetMetadata(pbuff, size);
        int v1 = 255;
        if (size < 255) {
            v1 = size;
        }
        pbuff[v1] = 0;
        ((GFxLogBase<GFxLoadProcess> *)((char *)p + 0x10))->LogParse("  metadata: %s\n", pbuff);
        GASValue::operator delete(pbuff);
    }
}
#endif

// 0x805855F0, size 0x4, line 1177
void GFx_ExporterInfoLoader(GFxLoadProcess *a0, const GFxTagInfo &a1) {
}

// 0x80585600, size 0x208, TODO: GFx_CreateImageFileResourceHandle__FP14GFxLoadProcess13GFxResourceIdPCcPCcUsUsUs
#ifdef NON_MATCHING
// 0x80585810, size 0x1F8, line 1251. Compiles, but does not match the original code.
void GFx_DefineExternalImageLoader(GFxLoadProcess *p, const GFxTagInfo &tagInfo) {
    unsigned short t1 = p->ReadU16();
    unsigned int bitmapResourceId = t1;
    p->ProcessInfo.Stream.UnusedBits = 0;
    if ((int)(p->ProcessInfo.Stream.DataSize - (p->ProcessInfo.Stream.Pos + 2)) < 2) {
        ((GFxStream *)&p->ProcessInfo)->PopulateBuffer(2);
    }
    unsigned int t2 = p->ProcessInfo.Stream.Pos;
    p->ProcessInfo.Stream.Pos += 2;
    p->ProcessInfo.Stream.UnusedBits = 0;
    if ((int)(p->ProcessInfo.Stream.DataSize - p->ProcessInfo.Stream.Pos) < 2) {
        ((GFxStream *)&p->ProcessInfo)->PopulateBuffer(2);
    }
    unsigned int t3 = p->ProcessInfo.Stream.Pos;
    p->ProcessInfo.Stream.Pos += 2;
    p->ProcessInfo.Stream.UnusedBits = 0;
    if ((int)(p->ProcessInfo.Stream.DataSize - p->ProcessInfo.Stream.Pos) < 2) {
        ((GFxStream *)&p->ProcessInfo)->PopulateBuffer(2);
    }
    p->ProcessInfo.Stream.Pos += 2;
    char *pimageExportName = ((GFxStream *)&p->ProcessInfo)->ReadStringWithLength();
    char *pimageFileName = ((GFxStream *)&p->ProcessInfo)->ReadStringWithLength();
    ((GFxLogBase<GFxStream> *)&p->ProcessInfo)->LogParse("  DefineExternalImage: tagInfo.TagType = %d, id = 0x%X, fmt = %d, name = '%s', exp = '%s', w = %d, h = %d\n", tagInfo.TagType, bitmapResourceId, (unsigned short)t1, pimageFileName, pimageExportName, (unsigned short)t1);
    GFxResourceId tmp1;
    tmp1.Id = bitmapResourceId;
    {
        GFxResourceHandle tmp2 = GFx_CreateImageFileResourceHandle(p, tmp1, pimageFileName, pimageExportName, (unsigned short)t1, (unsigned short)t1, (unsigned short)t1);
    }
    if (pimageFileName) {
        GASValue::operator delete(pimageFileName);
    }
    if (pimageExportName) {
        GASValue::operator delete(pimageExportName);
    }
}
#endif

// 0x80585A10, size 0xDAC, TODO: GFx_FontTextureInfoLoader__FP14GFxLoadProcessRC10GFxTagInfo
#ifdef NON_MATCHING
// 0x805867C0, size 0x188, line 1447. Compiles, but does not match the original code.
void GFx_DefineExternalGradientImageLoader(GFxLoadProcess *p, const GFxTagInfo &tagInfo) {
    unsigned short t1 = p->ReadU16();
    unsigned int bitmapResourceId = t1 | 0x50000;
    p->ProcessInfo.Stream.UnusedBits = 0;
    if ((int)(p->ProcessInfo.Stream.DataSize - (p->ProcessInfo.Stream.Pos + 2)) < 2) {
        ((GFxStream *)&p->ProcessInfo)->PopulateBuffer(2);
    }
    unsigned int t2 = p->ProcessInfo.Stream.Pos;
    p->ProcessInfo.Stream.Pos += 2;
    p->ProcessInfo.Stream.UnusedBits = 0;
    if ((int)(p->ProcessInfo.Stream.DataSize - p->ProcessInfo.Stream.Pos) < 2) {
        ((GFxStream *)&p->ProcessInfo)->PopulateBuffer(2);
    }
    p->ProcessInfo.Stream.Pos += 2;
    char *pimageFileName = ((GFxStream *)&p->ProcessInfo)->ReadStringWithLength();
    ((GFxLogBase<GFxStream> *)&p->ProcessInfo)->LogParse("  DefineExternalGradientImage: tagInfo.TagType = %d, id = 0x%X, fmt = %d, name = '%s', size = %d\n", tagInfo.TagType, bitmapResourceId, (unsigned short)t1, pimageFileName, (unsigned short)t1);
    GFxResourceId tmp1;
    tmp1.Id = bitmapResourceId;
    {
        GFxResourceHandle tmp2 = GFx_CreateImageFileResourceHandle(p, tmp1, pimageFileName, "", (unsigned short)t1, (unsigned short)t1, (unsigned short)t1);
    }
    if (pimageFileName) {
        GASValue::operator delete(pimageFileName);
    }
}
#endif

// 0x80586950, size 0x14, line 1486
void GFx_DefineGradientMapLoader(GFxLoadProcess *a0, const GFxTagInfo &a1) {
    ((GFxLogBase<GFxLoadProcess> *)((char *)a0 + 0x10))->LogWarning("Deprecated tag 1004 - DefineGradientMapLoader encountered, ignored\n");
}

// 0x80586970, size 0xB0
#pragma dont_inline on
void emit_3(const GFxLogBase<GFxLoadProcess> *p, const char *a0) { p->GFxLogBase<GFxLoadProcess>::LogWarning(a0); }
#pragma dont_inline reset
void flush_3() {}
